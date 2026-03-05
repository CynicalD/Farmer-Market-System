/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 5.15.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QLabel>
#include <QtWidgets/QListWidget>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStackedWidget>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QTabWidget>
#include <QtWidgets/QTextEdit>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QStackedWidget *stackedWidget;
    QWidget *SignInPage;
    QPushButton *SignInButton;
    QTextEdit *UsernameTextEdit;
    QLabel *label;
    QWidget *VendorStatusDashBoard;
    QLabel *label_5;
    QLabel *businessNameLabel;
    QLabel *BusinessInfo;
    QLabel *ownerNameLabel;
    QLabel *emailLabel;
    QLabel *phoneLabel;
    QLabel *mailingAdressLabel;
    QLabel *label_6;
    QLabel *label_7;
    QLabel *label_8;
    QLabel *label_9;
    QLabel *vendorNextAlertLabel;
    QLabel *stallBookingAlert;
    QLabel *stallCancelAlertLabel;
    QListWidget *activeBooking;
    QListWidget *activeWaitlist;
    QTabWidget *tabWidget;
    QWidget *BusinessLicenceTab;
    QLabel *LicenseNumberLabel;
    QLabel *ExpirationDateLabel;
    QWidget *InsureanceTab;
    QLabel *PolicyNumberLabel;
    QLabel *ExpirationDateLabel_2;
    QWidget *FoodHandlerTab;
    QLabel *ExpirationDateLabel_3;
    QLabel *ExpirationDateLabel_4;
    QWidget *BrowseMarketDates;
    QLabel *label_2;
    QListWidget *MarketDatesListWidget;
    QPushButton *bookStallButton;
    QWidget *CancelStallBookings;
    QLabel *bookedStallList;
    QListWidget *stallList_2;
    QPushButton *cancelBookedStallButton;
    QWidget *CancelWaitlist;
    QPushButton *CanelWaitlistButton;
    QListWidget *waitlistList;
    QLabel *label_10;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName(QString::fromUtf8("MainWindow"));
        MainWindow->resize(800, 600);
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName(QString::fromUtf8("centralwidget"));
        stackedWidget = new QStackedWidget(centralwidget);
        stackedWidget->setObjectName(QString::fromUtf8("stackedWidget"));
        stackedWidget->setGeometry(QRect(-10, 0, 801, 521));
        SignInPage = new QWidget();
        SignInPage->setObjectName(QString::fromUtf8("SignInPage"));
        SignInButton = new QPushButton(SignInPage);
        SignInButton->setObjectName(QString::fromUtf8("SignInButton"));
        SignInButton->setGeometry(QRect(340, 270, 83, 25));
        UsernameTextEdit = new QTextEdit(SignInPage);
        UsernameTextEdit->setObjectName(QString::fromUtf8("UsernameTextEdit"));
        UsernameTextEdit->setGeometry(QRect(270, 219, 221, 31));
        label = new QLabel(SignInPage);
        label->setObjectName(QString::fromUtf8("label"));
        label->setGeometry(QRect(250, 60, 261, 91));
        stackedWidget->addWidget(SignInPage);
        VendorStatusDashBoard = new QWidget();
        VendorStatusDashBoard->setObjectName(QString::fromUtf8("VendorStatusDashBoard"));
        label_5 = new QLabel(VendorStatusDashBoard);
        label_5->setObjectName(QString::fromUtf8("label_5"));
        label_5->setGeometry(QRect(200, -10, 371, 131));
        businessNameLabel = new QLabel(VendorStatusDashBoard);
        businessNameLabel->setObjectName(QString::fromUtf8("businessNameLabel"));
        businessNameLabel->setGeometry(QRect(50, 110, 331, 17));
        BusinessInfo = new QLabel(VendorStatusDashBoard);
        BusinessInfo->setObjectName(QString::fromUtf8("BusinessInfo"));
        BusinessInfo->setGeometry(QRect(50, 90, 111, 17));
        ownerNameLabel = new QLabel(VendorStatusDashBoard);
        ownerNameLabel->setObjectName(QString::fromUtf8("ownerNameLabel"));
        ownerNameLabel->setGeometry(QRect(50, 130, 331, 17));
        emailLabel = new QLabel(VendorStatusDashBoard);
        emailLabel->setObjectName(QString::fromUtf8("emailLabel"));
        emailLabel->setGeometry(QRect(50, 150, 331, 17));
        phoneLabel = new QLabel(VendorStatusDashBoard);
        phoneLabel->setObjectName(QString::fromUtf8("phoneLabel"));
        phoneLabel->setGeometry(QRect(50, 170, 331, 17));
        mailingAdressLabel = new QLabel(VendorStatusDashBoard);
        mailingAdressLabel->setObjectName(QString::fromUtf8("mailingAdressLabel"));
        mailingAdressLabel->setGeometry(QRect(50, 190, 331, 17));
        label_6 = new QLabel(VendorStatusDashBoard);
        label_6->setObjectName(QString::fromUtf8("label_6"));
        label_6->setGeometry(QRect(280, 90, 231, 17));
        label_7 = new QLabel(VendorStatusDashBoard);
        label_7->setObjectName(QString::fromUtf8("label_7"));
        label_7->setGeometry(QRect(560, 90, 131, 17));
        label_8 = new QLabel(VendorStatusDashBoard);
        label_8->setObjectName(QString::fromUtf8("label_8"));
        label_8->setGeometry(QRect(560, 150, 62, 17));
        label_9 = new QLabel(VendorStatusDashBoard);
        label_9->setObjectName(QString::fromUtf8("label_9"));
        label_9->setGeometry(QRect(550, 270, 131, 17));
        vendorNextAlertLabel = new QLabel(VendorStatusDashBoard);
        vendorNextAlertLabel->setObjectName(QString::fromUtf8("vendorNextAlertLabel"));
        vendorNextAlertLabel->setGeometry(QRect(40, 390, 731, 17));
        stallBookingAlert = new QLabel(VendorStatusDashBoard);
        stallBookingAlert->setObjectName(QString::fromUtf8("stallBookingAlert"));
        stallBookingAlert->setGeometry(QRect(40, 410, 731, 17));
        stallCancelAlertLabel = new QLabel(VendorStatusDashBoard);
        stallCancelAlertLabel->setObjectName(QString::fromUtf8("stallCancelAlertLabel"));
        stallCancelAlertLabel->setGeometry(QRect(30, 430, 731, 17));
        activeBooking = new QListWidget(VendorStatusDashBoard);
        activeBooking->setObjectName(QString::fromUtf8("activeBooking"));
        activeBooking->setGeometry(QRect(540, 110, 251, 161));
        activeWaitlist = new QListWidget(VendorStatusDashBoard);
        activeWaitlist->setObjectName(QString::fromUtf8("activeWaitlist"));
        activeWaitlist->setGeometry(QRect(540, 290, 251, 161));
        tabWidget = new QTabWidget(VendorStatusDashBoard);
        tabWidget->setObjectName(QString::fromUtf8("tabWidget"));
        tabWidget->setGeometry(QRect(160, 110, 371, 161));
        BusinessLicenceTab = new QWidget();
        BusinessLicenceTab->setObjectName(QString::fromUtf8("BusinessLicenceTab"));
        LicenseNumberLabel = new QLabel(BusinessLicenceTab);
        LicenseNumberLabel->setObjectName(QString::fromUtf8("LicenseNumberLabel"));
        LicenseNumberLabel->setGeometry(QRect(10, 10, 271, 17));
        ExpirationDateLabel = new QLabel(BusinessLicenceTab);
        ExpirationDateLabel->setObjectName(QString::fromUtf8("ExpirationDateLabel"));
        ExpirationDateLabel->setGeometry(QRect(10, 30, 271, 17));
        tabWidget->addTab(BusinessLicenceTab, QString());
        InsureanceTab = new QWidget();
        InsureanceTab->setObjectName(QString::fromUtf8("InsureanceTab"));
        PolicyNumberLabel = new QLabel(InsureanceTab);
        PolicyNumberLabel->setObjectName(QString::fromUtf8("PolicyNumberLabel"));
        PolicyNumberLabel->setGeometry(QRect(10, 10, 271, 17));
        ExpirationDateLabel_2 = new QLabel(InsureanceTab);
        ExpirationDateLabel_2->setObjectName(QString::fromUtf8("ExpirationDateLabel_2"));
        ExpirationDateLabel_2->setGeometry(QRect(10, 30, 271, 17));
        tabWidget->addTab(InsureanceTab, QString());
        FoodHandlerTab = new QWidget();
        FoodHandlerTab->setObjectName(QString::fromUtf8("FoodHandlerTab"));
        ExpirationDateLabel_3 = new QLabel(FoodHandlerTab);
        ExpirationDateLabel_3->setObjectName(QString::fromUtf8("ExpirationDateLabel_3"));
        ExpirationDateLabel_3->setGeometry(QRect(10, 30, 271, 17));
        ExpirationDateLabel_4 = new QLabel(FoodHandlerTab);
        ExpirationDateLabel_4->setObjectName(QString::fromUtf8("ExpirationDateLabel_4"));
        ExpirationDateLabel_4->setGeometry(QRect(10, 10, 271, 17));
        tabWidget->addTab(FoodHandlerTab, QString());
        stackedWidget->addWidget(VendorStatusDashBoard);
        BrowseMarketDates = new QWidget();
        BrowseMarketDates->setObjectName(QString::fromUtf8("BrowseMarketDates"));
        label_2 = new QLabel(BrowseMarketDates);
        label_2->setObjectName(QString::fromUtf8("label_2"));
        label_2->setGeometry(QRect(200, 10, 371, 131));
        MarketDatesListWidget = new QListWidget(BrowseMarketDates);
        new QListWidgetItem(MarketDatesListWidget);
        MarketDatesListWidget->setObjectName(QString::fromUtf8("MarketDatesListWidget"));
        MarketDatesListWidget->setGeometry(QRect(230, 150, 331, 192));
        bookStallButton = new QPushButton(BrowseMarketDates);
        bookStallButton->setObjectName(QString::fromUtf8("bookStallButton"));
        bookStallButton->setGeometry(QRect(230, 350, 331, 31));
        stackedWidget->addWidget(BrowseMarketDates);
        CancelStallBookings = new QWidget();
        CancelStallBookings->setObjectName(QString::fromUtf8("CancelStallBookings"));
        bookedStallList = new QLabel(CancelStallBookings);
        bookedStallList->setObjectName(QString::fromUtf8("bookedStallList"));
        bookedStallList->setGeometry(QRect(220, 0, 371, 131));
        stallList_2 = new QListWidget(CancelStallBookings);
        stallList_2->setObjectName(QString::fromUtf8("stallList_2"));
        stallList_2->setGeometry(QRect(290, 110, 251, 211));
        cancelBookedStallButton = new QPushButton(CancelStallBookings);
        cancelBookedStallButton->setObjectName(QString::fromUtf8("cancelBookedStallButton"));
        cancelBookedStallButton->setGeometry(QRect(290, 330, 251, 25));
        stackedWidget->addWidget(CancelStallBookings);
        CancelWaitlist = new QWidget();
        CancelWaitlist->setObjectName(QString::fromUtf8("CancelWaitlist"));
        CanelWaitlistButton = new QPushButton(CancelWaitlist);
        CanelWaitlistButton->setObjectName(QString::fromUtf8("CanelWaitlistButton"));
        CanelWaitlistButton->setGeometry(QRect(280, 340, 251, 25));
        waitlistList = new QListWidget(CancelWaitlist);
        waitlistList->setObjectName(QString::fromUtf8("waitlistList"));
        waitlistList->setGeometry(QRect(280, 120, 251, 211));
        label_10 = new QLabel(CancelWaitlist);
        label_10->setObjectName(QString::fromUtf8("label_10"));
        label_10->setGeometry(QRect(210, 10, 371, 131));
        stackedWidget->addWidget(CancelWaitlist);
        MainWindow->setCentralWidget(centralwidget);
        menubar = new QMenuBar(MainWindow);
        menubar->setObjectName(QString::fromUtf8("menubar"));
        menubar->setGeometry(QRect(0, 0, 800, 22));
        MainWindow->setMenuBar(menubar);
        statusbar = new QStatusBar(MainWindow);
        statusbar->setObjectName(QString::fromUtf8("statusbar"));
        MainWindow->setStatusBar(statusbar);

        retranslateUi(MainWindow);

        stackedWidget->setCurrentIndex(1);
        tabWidget->setCurrentIndex(0);


        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "MainWindow", nullptr));
        SignInButton->setText(QCoreApplication::translate("MainWindow", "Sign In", nullptr));
        UsernameTextEdit->setHtml(QCoreApplication::translate("MainWindow", "<!DOCTYPE HTML PUBLIC \"-//W3C//DTD HTML 4.0//EN\" \"http://www.w3.org/TR/REC-html40/strict.dtd\">\n"
"<html><head><meta name=\"qrichtext\" content=\"1\" /><style type=\"text/css\">\n"
"p, li { white-space: pre-wrap; }\n"
"</style></head><body style=\" font-family:'Sans'; font-size:10pt; font-weight:400; font-style:normal;\">\n"
"<p align=\"center\" style=\" margin-top:0px; margin-bottom:0px; margin-left:0px; margin-right:0px; -qt-block-indent:0; text-indent:0px;\">Username</p>\n"
"<p align=\"center\" style=\"-qt-paragraph-type:empty; margin-top:0px; margin-bottom:0px; margin-left:0px; margin-right:0px; -qt-block-indent:0; text-indent:0px;\"><br /></p></body></html>", nullptr));
        label->setText(QCoreApplication::translate("MainWindow", "<html><head/><body><p align=\"center\"><span style=\" font-size:26pt;\">Hinton Market</span></p></body></html>", nullptr));
        label_5->setText(QCoreApplication::translate("MainWindow", "<html><head/><body><p align=\"center\"><span style=\" font-size:20pt;\">Vendor Status Dashboard</span></p></body></html>", nullptr));
        businessNameLabel->setText(QCoreApplication::translate("MainWindow", "BusinessName", nullptr));
        BusinessInfo->setText(QCoreApplication::translate("MainWindow", "Business Info:", nullptr));
        ownerNameLabel->setText(QCoreApplication::translate("MainWindow", "OwnerName", nullptr));
        emailLabel->setText(QCoreApplication::translate("MainWindow", "Email", nullptr));
        phoneLabel->setText(QCoreApplication::translate("MainWindow", "Phone", nullptr));
        mailingAdressLabel->setText(QCoreApplication::translate("MainWindow", "Mailing Address", nullptr));
        label_6->setText(QCoreApplication::translate("MainWindow", "Compliance Documentation Status:", nullptr));
        label_7->setText(QCoreApplication::translate("MainWindow", "Active Booking:", nullptr));
        label_8->setText(QString());
        label_9->setText(QCoreApplication::translate("MainWindow", "Waitlist:", nullptr));
        vendorNextAlertLabel->setText(QCoreApplication::translate("MainWindow", "<html><head/><body><p align=\"center\"><span style=\" font-size:12pt;\">Vendor Next In line Alert</span></p></body></html>", nullptr));
        stallBookingAlert->setText(QCoreApplication::translate("MainWindow", "<html><head/><body><p align=\"center\"><span style=\" font-size:12pt;\">Confirm Stall Booking Alert</span></p></body></html>", nullptr));
        stallCancelAlertLabel->setText(QCoreApplication::translate("MainWindow", "<html><head/><body><p align=\"center\"><span style=\" font-size:12pt;\">Confirm Stall Cancellation Alert</span></p></body></html>", nullptr));
#if QT_CONFIG(tooltip)
        tabWidget->setToolTip(QCoreApplication::translate("MainWindow", "<html><head/><body><p><br/></p></body></html>", nullptr));
#endif // QT_CONFIG(tooltip)
        LicenseNumberLabel->setText(QCoreApplication::translate("MainWindow", "Licencse Number", nullptr));
        ExpirationDateLabel->setText(QCoreApplication::translate("MainWindow", "Expiration Date", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(BusinessLicenceTab), QCoreApplication::translate("MainWindow", "Business Licence", nullptr));
        PolicyNumberLabel->setText(QCoreApplication::translate("MainWindow", "Policy Number", nullptr));
        ExpirationDateLabel_2->setText(QCoreApplication::translate("MainWindow", "Expiration Date", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(InsureanceTab), QCoreApplication::translate("MainWindow", " Insurance", nullptr));
        ExpirationDateLabel_3->setText(QCoreApplication::translate("MainWindow", "Expiration Date", nullptr));
        ExpirationDateLabel_4->setText(QCoreApplication::translate("MainWindow", "Certification Number", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(FoodHandlerTab), QCoreApplication::translate("MainWindow", " Food Handler", nullptr));
        label_2->setText(QCoreApplication::translate("MainWindow", "<html><head/><body><p align=\"center\"><span style=\" font-size:20pt;\">Browse Market Dates</span></p></body></html>", nullptr));

        const bool __sortingEnabled = MarketDatesListWidget->isSortingEnabled();
        MarketDatesListWidget->setSortingEnabled(false);
        QListWidgetItem *___qlistwidgetitem = MarketDatesListWidget->item(0);
        ___qlistwidgetitem->setText(QCoreApplication::translate("MainWindow", "Example Item", nullptr));
        MarketDatesListWidget->setSortingEnabled(__sortingEnabled);

        bookStallButton->setText(QCoreApplication::translate("MainWindow", "Book Stall", nullptr));
        bookedStallList->setText(QCoreApplication::translate("MainWindow", "<html><head/><body><p align=\"center\"><span style=\" font-size:20pt;\">Cancel Booked Stalls</span></p></body></html>", nullptr));
        cancelBookedStallButton->setText(QCoreApplication::translate("MainWindow", "Cancel Booking", nullptr));
        CanelWaitlistButton->setText(QCoreApplication::translate("MainWindow", "Cancel Booking", nullptr));
        label_10->setText(QCoreApplication::translate("MainWindow", "<html><head/><body><p align=\"center\"><span style=\" font-size:20pt;\">Cancel Waitlisted Stalls</span></p></body></html>", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
