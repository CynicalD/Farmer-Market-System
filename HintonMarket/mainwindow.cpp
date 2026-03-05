#include "mainwindow.h"
#include "ui_mainwindow.h"
#include <QDebug>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
    , currentVendor(nullptr)
{
    ui->setupUi(this);

    ui->stackedWidget->setCurrentWidget(ui->SignInPage);

    // Testing vendor
    // currentVendor = new Vendor("alice", "Alice Bakery", FOOD);

    // 3 dummy users (only vendors)
    users.push_back(new Vendor(
        "alice",
        "Alice Bakery",
        "Alice Johnson",
        "alice@email.com",
        "613-111-1111",
        "123 Main St",
        FOOD,
        "LIC-1001", "2026-09-30",
        "INS-2001", "TD Insurance", "2026-09-30",
        "FOOD-3001", "2026-09-30"
    ));

    users.push_back(new Vendor(
        "bob",
        "Bob Foods",
        "Bob Smith",
        "bob@email.com",
        "613-222-2222",
        "456 Oak Ave",
        FOOD,
        "LIC-1002", "2026-09-30",
        "INS-2002", "Scotiabank", "2026-09-30",
        "FOOD-3002", "2026-09-30"
    ));

    users.push_back(new Vendor(
        "eve",
        "Eve Art Studio",
        "Eve Brown",
        "eve@email.com",
        "613-555-5555",
        "789 Pine Rd",
        ARTISAN,
        "LIC-2001", "2026-09-30",
        "INS-3001", "TD Insurance", "2026-09-30",
        "", ""   // No food cert
    ));

    currentVendor = nullptr;


    // Add market dates to UI list (dont know if this works)
    ui->MarketDatesListWidget->addItem("2026-05-10");
    ui->MarketDatesListWidget->addItem("2026-05-17");
    ui->MarketDatesListWidget->addItem("2026-05-24");
    ui->MarketDatesListWidget->addItem("2026-05-31");

    connect(ui->bookStallButton, &QPushButton::clicked, this, &MainWindow::handleBook);
    connect(ui->SignInButton, &QPushButton::clicked, this, &MainWindow::handleSignIn);
}

void MainWindow::handleBook()
{
    qDebug() << "BOOK CLICKED";

    if (!currentVendor) {
        qDebug() << "No current vendor";
        return;
    }

    QListWidgetItem* item = ui->MarketDatesListWidget->currentItem();
    if (!item) {
        qDebug() << "No item selected";
        return;
    }

    QString selectedDate = item->text();
    qDebug() << "Selected date:" << selectedDate;

    bool success = schedule.book(currentVendor, selectedDate.toStdString());
    qDebug() << "Booking success:" << success;

    if (success) {
        ui->stallBookingAlert->setText("Booking Confirmed");

        ui->activeBooking->clear();
        ui->activeBooking->addItem(selectedDate);

        ui->stackedWidget->setCurrentWidget(ui->VendorStatusDashBoard);
    } else {
        ui->stallBookingAlert->setText("Added to Waitlist or Already Booked");
    }
}

void MainWindow::handleSignIn()
{
    QString input = ui->UsernameTextEdit->toPlainText().trimmed();

    for (Vendor* v : users) {
        if (v->getUsername() == input.toStdString() || v->getOwnerName() == input.toStdString()) {
            currentVendor = v;

            ui->vendorNameLabel->setText(QString::fromStdString("Vendor name: \n" + currentVendor->getUsername()));
            ui->businessNameLabel->setText(QString::fromStdString("Business name: \n" + currentVendor->getBusinessName()));
            ui->emailLabel->setText(QString::fromStdString("Email: \n" + currentVendor->getEmail()));
            ui->phoneLabel->setText(QString::fromStdString("Phone: \n" + currentVendor->getPhone()));
            ui->mailingAddressLabel->setText(QString::fromStdString("MailingAddress: \n" + currentVendor->getAddress()));

            //qDebug() << "Business License Number: " << currentVendor->getBusinessLicenseExpiry().c_str();

            ui->LicenseExpirationDateLabel->setText(QString::fromStdString("Expiration Date: " + currentVendor->getBusinessLicenseExpiry()));
            ui->LicenseNumberLabel->setText(QString::fromStdString("License Number: " + currentVendor->getBusinessLicenseNumber()));
            ui->InsuranceExpirationDateLabel->setText(QString::fromStdString("Expiration Date: " + currentVendor->getInsuranceExpiry()));
            ui->InsuranceProviderLabel->setText(QString::fromStdString("Provider: " + currentVendor->getInsuranceProvider()));
            ui->PolicyNumberLabel->setText(QString::fromStdString("Policy Number: " + currentVendor->getInsurancePolicyNumber()));
            ui->FoodHandlerCertification->setText(QString::fromStdString("Certification Number: " + currentVendor->getFoodHandlerCertNumber()));
            ui->FoodHandlerExpirationDate->setText(QString::fromStdString("Expiration Date: " + currentVendor->getFoodHandlerExpiry()));

            ui->UsernameTextEdit->clear();
            ui->stackedWidget->setCurrentWidget(ui->VendorStatusDashBoard);
            return;
        }
    }

    qDebug() << "User not found";
    ui->signInStatusLabel->setText("User not found");
}

MainWindow::~MainWindow()
{
    delete ui;
}

