#include "mainwindow.h"
#include "ui_mainwindow.h"
#include <QDebug>
#include "marketoperator.h"
#include "systemadministrator.h"
#include <QMessageBox>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
    , currentVendor(nullptr)
    , currentUser(nullptr)
{
    ui->setupUi(this);

    ui->stackedWidget->setCurrentWidget(ui->SignInPage);

    // 5 dummy users (3 vendors, 1 operator, 1 admin. * Bob2 is duplicate of Bob for test)
    //Food vendors
    users.push_back(new Vendor(
        "Alice",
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
        "Bob",
        "Bob Food",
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
        "John",
        "John's HotDog Stand",
        "John Smith",
        "John@email.com",
        "6132-333-3333",
        "4562 Oak Ave",
        FOOD,
        "LIC-10022", "2026-09-30",
        "INS-20022", "Scotiabank", "2026-09-30",
        "FOOD-30022", "2026-09-30"
    ));

    users.push_back(new Vendor(
        "Darell",
        "Darrel Combs' Treats",
        "Darrel Combs",
        "Darell@email.com",
        "613-555-5555",
        "45623 Oak Ave",
        ARTISAN,
        "LIC-10022", "2026-09-30",
        "INS-20022", "Scotiabank", "2026-09-30",
        "FOOD-30022", "2026-09-30"
    ));

    //Artisan vendors
    users.push_back(new Vendor(
        "Eve",
        "Eve Art Studio",
        "Eve Brown",
        "eve@email.com",
        "613-666-6666",
        "789 Pine Rd",
        ARTISAN,
        "LIC-2001", "2026-09-30",
        "INS-3001", "TD Insurance", "2026-09-30", 
        "", ""   // No food cert
    ));

     users.push_back(new Vendor(
        "Moses",
        "Moses Ship Showcase",
        "Moses Crete",
        "moses@email.com",
        "613-666-6666",
        "789 Pine Rd",
        ARTISAN,
        "LIC-2001", "2026-09-30",
        "INS-3001", "TD Insurance", "2026-09-30", 
        "", ""   // No food cert
    ));
     users.push_back(new Vendor(
        "Mathew",
        "Mathew's Gallery ",
        "Mathew Mcconaughey",
        "math@email.com",
        "613-777-7777",
        "789 Pine Rd",
        ARTISAN,
        "LIC-2001", "2026-09-30",
        "INS-3001", "TD Insurance", "2026-09-30", 
        "", ""   // No food cert
    ));
     users.push_back(new Vendor(
        "Micheal",
        "Micheal's Pots ",
        "Micheal Santa",
        "micheal@email.com",
        "613-888-8888",
        "789 Pine Rd",
        ARTISAN,
        "LIC-2001", "2026-09-30",
        "INS-3001", "TD Insurance", "2026-09-30", 
        "", ""   // No food cert
    ));

    currentUser = nullptr;

    // Operator
    users.push_back(new MarketOperator(
        "Timmy",
        "Timy Turner"
    ));

    // Admin
    users.push_back(new SystemAdministrator(
        "Sarah",
        "Sarah Patel"
    ));
    
    //Welcome page and user
    connect(ui->SignInButton, &QPushButton::clicked, this, &MainWindow::handleSignIn);
    connect(ui->LogoutButton, &QPushButton::clicked, this, &MainWindow::handleLogOut);
    connect(ui->SignOutOkButton, &QPushButton::clicked, this, &MainWindow::handleSignOutOk);
    connect(ui->AdminButton, &QPushButton::clicked, this, &MainWindow::handleSignOutOk);
    connect(ui->OperatorButton, &QPushButton::clicked, this, &MainWindow::handleSignOutOk);
    connect(ui->BrowseMarketSchedule, &QPushButton::clicked,
            this, &MainWindow::handleMarketScheduleNavigate);
    connect(ui->VendorDashboardButton, &QPushButton::clicked,
            this, &MainWindow::handleVendorDashboardNavigate);


    //Buttons
    connect(ui->bookStallButton_1, &QPushButton::clicked, this, [this]() {
        handleBook(ui->marketDate1->title());
    });

    connect(ui->bookStallButton_2, &QPushButton::clicked, this, [this]() {
        handleBook(ui->marketDate2->title());
    });

    connect(ui->bookStallButton_3, &QPushButton::clicked, this, [this]() {
        handleBook(ui->marketDate3->title());
    });

    connect(ui->bookStallButton_4, &QPushButton::clicked, this, [this]() {
        handleBook(ui->marketDate4->title());
    });
}

void MainWindow::handleBook(const QString& date)
{
    if (!currentVendor) {
        qDebug() << "No current vendor";
        return;
    }


    std::string dateStr = date.toStdString();

    // Book the stall
    BookingStatusResult status = schedule.book(currentVendor, dateStr);

    if (status == SUCCESS) {
        ui->stallBookingAlert->setText("Booking Confirmed for "  + date);
        QMessageBox::information(this, "Booking Confirmed",
                                 "Your stall has been successfully booked for " + date);

    } else if (status == WAITLIST) {
        ui->stallBookingAlert->setText("Addded to waitlist for " + date);
        QMessageBox::information(this, "Waid to waitlist Added",
                                 "You have been added to the waitlist for " + date);
    } else if (status == FAILURE_ALREADY_BOOKED) {
        QMessageBox::critical(this, "ERROR: Already Booked",
                                 "You have already booked / are in the waitlist for " + date);
    } else if (status == FAILURE_ALREADY_IN_WAITLIST) {
        if (schedule.getDate(dateStr)->hasCapacity(currentVendor->getType())){
            QMessageBox::critical(this, "ERROR: Already in waitlist",
                                     "You are not first in the waitlist");
        }
        else{
            QMessageBox::critical(this, "ERROR: Already in waitlist",
                                     "You can only be in the waitlist once");
        }
    } else if (status == FAILURE_UNKNOWN) {
        QMessageBox::critical(this, "ERROR: UNKOWN",
                                 "UNKNOWN ERROR");
    }
    UpdateVendorBookingsUI();
    UpdateMarketScheduleUI();
    UpdateVendorWaitlistUI();
}

void MainWindow::handleSignIn()
{
    QString input = ui->UsernameTextEdit->toPlainText().trimmed();

    for (User* u : users) {
        if (u->getUsername() == input.toStdString() || u->getName() == input.toStdString()) {
            currentUser = u;

            if (u->getUserType() == VENDOR) {
                 currentVendor = dynamic_cast<Vendor*>(u); //set currVendor as user "vendor" type
                 //we need to reintroduce the currentVendor's active bookings here when they sign out and sign back in 
                //i can iterate through the dates usign getDates, then pass that date to isAlreadyBooked for thsi currentVendor


                 switch (currentVendor->getType()) {
                         case FOOD:
                             ui->vendorTypeLabel->setText(QString::fromStdString("Vendor Type:\nFOOD"));
                             break;
                         case ARTISAN:
                             ui->vendorTypeLabel->setText(QString::fromStdString("Vendor Type:\nARTISAN"));
                             break;
                         default:
                             ui->vendorTypeLabel->setText(QString::fromStdString("Vendor Type:\nUNKNOWN"));
                             break;
                     }

                 ui->vendorNameLabel->setText(QString::fromStdString("Vendor Name: \n" + currentVendor->getName()));
                 ui->businessNameLabel->setText(QString::fromStdString("Business Name: \n" + currentVendor->getBusinessName()));
                 ui->emailLabel->setText(QString::fromStdString("Email: \n" + currentVendor->getEmail()));
                 ui->phoneLabel->setText(QString::fromStdString("Phone: \n" + currentVendor->getPhone()));
                 ui->mailingAddressLabel->setText(QString::fromStdString("Mailing Address: \n" + currentVendor->getAddress()));

                 //qDebug() << "Business License Number: " << currentVendor->getBusinessLicenseExpiry().c_str();

                 ui->LicenseExpirationDateLabel->setText(QString::fromStdString("Expiration Date: " + currentVendor->getBusinessLicenseExpiry()));
                 ui->LicenseNumberLabel->setText(QString::fromStdString("License Number: " + currentVendor->getBusinessLicenseNumber()));
                 ui->InsuranceExpirationDateLabel->setText(QString::fromStdString("Expiration Date: " + currentVendor->getInsuranceExpiry()));
                 ui->InsuranceProviderLabel->setText(QString::fromStdString("Provider: " + currentVendor->getInsuranceProvider()));
                 ui->PolicyNumberLabel->setText(QString::fromStdString("Policy Number: " + currentVendor->getInsurancePolicyNumber()));
                 ui->FoodHandlerCertification->setText(QString::fromStdString("Certification Number: " + currentVendor->getFoodHandlerCertNumber()));
                 ui->FoodHandlerExpirationDate->setText(QString::fromStdString("Expiration Date: " + currentVendor->getFoodHandlerExpiry()));

                if (currentVendor->isCompliant(LASTSUNDAY)){
                    ui->ComplianceDocumentationStatusLabel->setText("Compliance Document Status: COMPLETE");
                } else{
                    ui->ComplianceDocumentationStatusLabel->setText("Compliance Document Status: INCOMPLETE");
                }

                 ui->UsernameTextEdit->clear();

                 ui->stallBookingAlert->setText("");
                 ui->stallBookingAlert->setStyleSheet("color: red;");

                 ui->stallCancelAlertLabel->setText("");
                 ui->stallCancelAlertLabel->setStyleSheet("color: red;");

                 ui->waitlistCancelAlertLabel->setText("");
                 ui->waitlistCancelAlertLabel->setStyleSheet("color: red;");

                 bool reservationFound = false;
                 for (const MarketDate& d : schedule.getDates()) {
                     if (d.getReservedVendor(currentVendor->getType()) == currentVendor) {
                         QString message = "A stall is now available for " + QString::fromStdString(d.getDate());
                         ui->vendorNextAlertLabel->setText(message);
                         reservationFound = true;
                         break;
                     }
                 }

                 if (!reservationFound) {
                     ui->vendorNextAlertLabel->setText("");
                 }

                 ui->vendorNextAlertLabel->setStyleSheet("color: red;");

                 ui->stackedWidget->setCurrentWidget(ui->VendorStatusDashBoard);


                 UpdateVendorBookingsUI();
                 UpdateVendorWaitlistUI();
            }
            else if (u->getUserType() == OPERATOR) {
                 ui->UsernameTextEdit->clear();
                 ui->stackedWidget->setCurrentWidget(ui->MarketOperatorPage);
            }
            else if (u->getUserType() == ADMIN) {
                 ui->UsernameTextEdit->clear();
                 ui->stackedWidget->setCurrentWidget(ui->SystemAdministratorPage);
            }

            return;
        }
    }

    qDebug() << "User not found";
    ui->signInStatusLabel->setText("User not found");
}

void MainWindow::handleLogOut(){

    ui->vendorTypeLabel->setText(QString::fromStdString("Vendor Type: \n"));
    ui->vendorNameLabel->setText(QString::fromStdString("Vendor Name: \n"));
    ui->businessNameLabel->setText(QString::fromStdString("Business Name: \n"));
    ui->emailLabel->setText(QString::fromStdString("Email: \n"));
    ui->phoneLabel->setText(QString::fromStdString("Phone: \n"));
    ui->mailingAddressLabel->setText(QString::fromStdString("Mailing Address: \n"));
    ui->LicenseExpirationDateLabel->setText(QString::fromStdString("Expiration Date: "));
    ui->LicenseNumberLabel->setText(QString::fromStdString("License Number: "));
    ui->InsuranceExpirationDateLabel->setText(QString::fromStdString("Expiration Date: "));
    ui->InsuranceProviderLabel->setText(QString::fromStdString("Provider: "));
    ui->PolicyNumberLabel->setText(QString::fromStdString("Policy Number: "));
    ui->FoodHandlerCertification->setText(QString::fromStdString("Certification Number: "));
    ui->FoodHandlerExpirationDate->setText(QString::fromStdString("Expiration Date: "));
    ui->ComplianceDocumentationStatusLabel->setText(QString::fromStdString("Compliance Documentation Status: INCOMPLETE"));

    currentVendor = nullptr;
    currentUser = nullptr;

    //I ssues not clearing the added elements in HandleBook:
    ui->activeBookings->clear();
    ui->activeWaitlist->clear();
    //ui->waitlistList->clear();
    ui->stackedWidget->setCurrentWidget(ui->SignOutPage);
}

void MainWindow::handleSignOutOk(){
    ui->stackedWidget->setCurrentWidget(ui->SignInPage);
}

void MainWindow::UpdateMarketScheduleUI() {
    const auto& dates = schedule.getDates();

    QLabel* artisanLabels[4] = {
        ui->ArtisanSpots1,
        ui->ArtisanSpots2,
        ui->ArtisanSpots3,
        ui->ArtisanSpots4
    };

    QLabel* foodLabels[4] = {
        ui->FoodSpots1,
        ui->FoodSpots2,
        ui->FoodSpots3,
        ui->FoodSpots4
    };

    QGroupBox* MarketDateTitle[4] = {
        ui->marketDate1,
        ui->marketDate2,
        ui->marketDate3,
        ui->marketDate4
    };

    QPushButton* BookStallButtons[4] = {
        ui->bookStallButton_1,
        ui->bookStallButton_2,
        ui->bookStallButton_3,
        ui->bookStallButton_4
    };

    for (int i = 0; i < 4; ++i) {

        MarketDateTitle[i]->setTitle(QString::fromStdString(dates[i].getDate()));

        int artisanCap = dates[i].getCapacity(ARTISAN);
        int foodCap = dates[i].getCapacity(FOOD);

        QString artisanText = QString("Artisan Spots Available: %1").arg(artisanCap);
        QString foodText = QString("Food Spots Available: %1").arg(foodCap);

        // check if spot is reserved
        if (dates[i].getReservedVendor(ARTISAN) != nullptr) {
            artisanText += " (Waitlist Priority)";
        }

        if (dates[i].getReservedVendor(FOOD) != nullptr) {
            foodText += " (Waitlist Priority)";
        }

        artisanLabels[i]->setText(artisanText);
        foodLabels[i]->setText(foodText);

        if (dates[i].getCapacity(currentVendor->getType()) > 0) {
                BookStallButtons[i]->setText("Book Stall");
            } else {
                BookStallButtons[i]->setText("Join Waiting List");
            }
    }
}

void MainWindow::UpdateVendorWaitlistUI()
{
    ui->activeWaitlist->clear();

    for (const MarketDate &date : schedule.getDates()) {

        int spot = date.getSpotInQueue(currentVendor);

        // vendor not in queue
        if (spot == -1)
            continue;

        QString dateText = QString::fromStdString(date.getDate());
        QString displayText = dateText + " - Spot " + QString::number(spot);

        QListWidgetItem *item = new QListWidgetItem(ui->activeWaitlist);
        QPushButton *cancelWaitlist = new QPushButton(displayText);

        connect(cancelWaitlist, &QPushButton::clicked, this, [this, date] () {
            QString message = "Cancel waitlist for " + QString::fromStdString(date.getDate()) + "?";

            QMessageBox::StandardButton reply;

            reply = QMessageBox::question(this, "Cancel Waitlist", message, QMessageBox::Yes | QMessageBox::No);

            if (reply == QMessageBox::Yes) {

                currentVendor->cancelWaitList(date.getDate());
                schedule.getDate(date.getDate())->removeFromWaitlist(currentVendor);
                ui->waitlistCancelAlertLabel->setText("Waitlist Cancelled for " + QString::fromStdString(date.getDate()));

                // refresh UI after cancellation
                UpdateVendorWaitlistUI();
            }
        });

        ui->activeWaitlist->setItemWidget(item, cancelWaitlist);
    }
}

//This now treats the active bookigns as a push button not text, so vendor can press
void MainWindow::UpdateVendorBookingsUI()
{
    ui->activeBookings->clear();
    for (const auto& date : currentVendor->getBookedDates()) {
        QListWidgetItem *item = new QListWidgetItem(ui->activeBookings);
        QPushButton *cancelBooking = new QPushButton(QString::fromStdString(date));

        connect(cancelBooking, &QPushButton::clicked, this, [this, date] () {

            QMessageBox::StandardButton reply;

            QString message = "Are you sure you want to cancel your booking for " + QString::fromStdString(date) + "?";

            reply = QMessageBox::question(this, "Cancel Booking", message, QMessageBox::Yes | QMessageBox::No);

            if (reply == QMessageBox::Yes) {

                currentVendor->cancelBooking(date);
                schedule.getDate(date)->cancelVendor(currentVendor);
                ui->stallCancelAlertLabel->setText("Booking Cancelled for " + QString::fromStdString(date));

                // refresh UI after cancellation
                UpdateVendorBookingsUI();
             }
        });

        ui->activeBookings->setItemWidget(item, cancelBooking);
    }
}

void MainWindow::handleMarketScheduleNavigate()
{
    UpdateMarketScheduleUI();
    ui->stackedWidget->setCurrentWidget(ui->BrowseMarketDates);

}

void MainWindow::handleVendorDashboardNavigate()
{
    ui->stackedWidget->setCurrentWidget(ui->VendorStatusDashBoard);

}


MainWindow::~MainWindow()
{
    delete ui;
}

