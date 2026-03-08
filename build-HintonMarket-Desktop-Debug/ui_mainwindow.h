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
#include <QtWidgets/QGroupBox>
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
    QLabel *LoginStatusLabel;
    QLabel *signInStatusLabel;
    QLabel *label_3;
    QWidget *VendorStatusDashBoard;
    QLabel *label_5;
    QLabel *businessNameLabel;
    QLabel *vendorNameLabel;
    QLabel *emailLabel;
    QLabel *phoneLabel;
    QLabel *mailingAddressLabel;
    QLabel *ComplianceDocumentationStatusLabel;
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
    QLabel *LicenseExpirationDateLabel;
    QWidget *InsureanceTab;
    QLabel *PolicyNumberLabel;
    QLabel *InsuranceExpirationDateLabel;
    QLabel *InsuranceProviderLabel;
    QWidget *FoodHandlerTab;
    QLabel *FoodHandlerExpirationDate;
    QLabel *FoodHandlerCertification;
    QLabel *label;
    QPushButton *LogoutButton;
    QLabel *vendorTypeLabel;
    QPushButton *BrowseMarketSchedule;
    QWidget *BrowseMarketDates;
    QLabel *label_2;
    QPushButton *bookStallButton_1;
    QPushButton *bookStallButton_2;
    QPushButton *bookStallButton_3;
    QPushButton *bookStallButton_4;
    QGroupBox *marketDate1;
    QLabel *ArtisanSpots1;
    QLabel *FoodSpots1;
    QGroupBox *marketDate2;
    QLabel *ArtisanSpots2;
    QLabel *FoodSpots2;
    QGroupBox *marketDate3;
    QLabel *ArtisanSpots3;
    QLabel *FoodSpots3;
    QGroupBox *marketDate4;
    QLabel *ArtisanSpots4;
    QLabel *FoodSpots4;
    QPushButton *VendorDashboardButton;
    QWidget *CancelStallBookings;
    QLabel *bookedStallList;
    QListWidget *stallList_2;
    QPushButton *cancelBookedStallButton;
    QWidget *SignOutPage;
    QPushButton *SignOutOkButton;
    QLabel *label_4;
    QWidget *CancelWaitlist;
    QPushButton *CanelWaitlistButton;
    QListWidget *waitlistList;
    QLabel *label_10;
    QWidget *MarketOperatorPage;
    QLabel *label_6;
    QLabel *label_11;
    QPushButton *OperatorButton;
    QWidget *SystemAdministratorPage;
    QLabel *label_12;
    QLabel *label_13;
    QPushButton *AdminButton;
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
        LoginStatusLabel = new QLabel(SignInPage);
        LoginStatusLabel->setObjectName(QString::fromUtf8("LoginStatusLabel"));
        LoginStatusLabel->setGeometry(QRect(250, 60, 261, 91));
        signInStatusLabel = new QLabel(SignInPage);
        signInStatusLabel->setObjectName(QString::fromUtf8("signInStatusLabel"));
        signInStatusLabel->setGeometry(QRect(270, 200, 191, 17));
        label_3 = new QLabel(SignInPage);
        label_3->setObjectName(QString::fromUtf8("label_3"));
        label_3->setGeometry(QRect(270, 180, 161, 17));
        stackedWidget->addWidget(SignInPage);
        VendorStatusDashBoard = new QWidget();
        VendorStatusDashBoard->setObjectName(QString::fromUtf8("VendorStatusDashBoard"));
        label_5 = new QLabel(VendorStatusDashBoard);
        label_5->setObjectName(QString::fromUtf8("label_5"));
        label_5->setGeometry(QRect(200, -10, 371, 131));
        businessNameLabel = new QLabel(VendorStatusDashBoard);
        businessNameLabel->setObjectName(QString::fromUtf8("businessNameLabel"));
        businessNameLabel->setGeometry(QRect(40, 150, 111, 41));
        businessNameLabel->setAlignment(Qt::AlignLeading|Qt::AlignLeft|Qt::AlignTop);
        vendorNameLabel = new QLabel(VendorStatusDashBoard);
        vendorNameLabel->setObjectName(QString::fromUtf8("vendorNameLabel"));
        vendorNameLabel->setGeometry(QRect(40, 190, 111, 41));
        vendorNameLabel->setAlignment(Qt::AlignLeading|Qt::AlignLeft|Qt::AlignTop);
        emailLabel = new QLabel(VendorStatusDashBoard);
        emailLabel->setObjectName(QString::fromUtf8("emailLabel"));
        emailLabel->setGeometry(QRect(40, 230, 111, 41));
        emailLabel->setAlignment(Qt::AlignLeading|Qt::AlignLeft|Qt::AlignTop);
        phoneLabel = new QLabel(VendorStatusDashBoard);
        phoneLabel->setObjectName(QString::fromUtf8("phoneLabel"));
        phoneLabel->setGeometry(QRect(40, 270, 101, 41));
        phoneLabel->setAlignment(Qt::AlignLeading|Qt::AlignLeft|Qt::AlignTop);
        mailingAddressLabel = new QLabel(VendorStatusDashBoard);
        mailingAddressLabel->setObjectName(QString::fromUtf8("mailingAddressLabel"));
        mailingAddressLabel->setGeometry(QRect(40, 310, 101, 41));
        mailingAddressLabel->setAlignment(Qt::AlignLeading|Qt::AlignLeft|Qt::AlignTop);
        ComplianceDocumentationStatusLabel = new QLabel(VendorStatusDashBoard);
        ComplianceDocumentationStatusLabel->setObjectName(QString::fromUtf8("ComplianceDocumentationStatusLabel"));
        ComplianceDocumentationStatusLabel->setGeometry(QRect(170, 90, 351, 20));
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
        LicenseExpirationDateLabel = new QLabel(BusinessLicenceTab);
        LicenseExpirationDateLabel->setObjectName(QString::fromUtf8("LicenseExpirationDateLabel"));
        LicenseExpirationDateLabel->setGeometry(QRect(10, 30, 271, 17));
        tabWidget->addTab(BusinessLicenceTab, QString());
        InsureanceTab = new QWidget();
        InsureanceTab->setObjectName(QString::fromUtf8("InsureanceTab"));
        PolicyNumberLabel = new QLabel(InsureanceTab);
        PolicyNumberLabel->setObjectName(QString::fromUtf8("PolicyNumberLabel"));
        PolicyNumberLabel->setGeometry(QRect(10, 10, 351, 17));
        InsuranceExpirationDateLabel = new QLabel(InsureanceTab);
        InsuranceExpirationDateLabel->setObjectName(QString::fromUtf8("InsuranceExpirationDateLabel"));
        InsuranceExpirationDateLabel->setGeometry(QRect(10, 50, 351, 17));
        InsuranceProviderLabel = new QLabel(InsureanceTab);
        InsuranceProviderLabel->setObjectName(QString::fromUtf8("InsuranceProviderLabel"));
        InsuranceProviderLabel->setGeometry(QRect(10, 30, 351, 17));
        tabWidget->addTab(InsureanceTab, QString());
        FoodHandlerTab = new QWidget();
        FoodHandlerTab->setObjectName(QString::fromUtf8("FoodHandlerTab"));
        FoodHandlerExpirationDate = new QLabel(FoodHandlerTab);
        FoodHandlerExpirationDate->setObjectName(QString::fromUtf8("FoodHandlerExpirationDate"));
        FoodHandlerExpirationDate->setGeometry(QRect(10, 30, 271, 17));
        FoodHandlerCertification = new QLabel(FoodHandlerTab);
        FoodHandlerCertification->setObjectName(QString::fromUtf8("FoodHandlerCertification"));
        FoodHandlerCertification->setGeometry(QRect(10, 10, 271, 17));
        tabWidget->addTab(FoodHandlerTab, QString());
        label = new QLabel(VendorStatusDashBoard);
        label->setObjectName(QString::fromUtf8("label"));
        label->setGeometry(QRect(40, 90, 101, 16));
        label->setAlignment(Qt::AlignLeading|Qt::AlignLeft|Qt::AlignTop);
        LogoutButton = new QPushButton(VendorStatusDashBoard);
        LogoutButton->setObjectName(QString::fromUtf8("LogoutButton"));
        LogoutButton->setGeometry(QRect(730, 50, 61, 25));
        QPalette palette;
        QBrush brush(QColor(0, 0, 0, 255));
        brush.setStyle(Qt::SolidPattern);
        palette.setBrush(QPalette::Active, QPalette::WindowText, brush);
        QBrush brush1(QColor(239, 239, 239, 255));
        brush1.setStyle(Qt::SolidPattern);
        palette.setBrush(QPalette::Active, QPalette::Button, brush1);
        QBrush brush2(QColor(255, 255, 255, 255));
        brush2.setStyle(Qt::SolidPattern);
        palette.setBrush(QPalette::Active, QPalette::Light, brush2);
        QBrush brush3(QColor(247, 247, 247, 255));
        brush3.setStyle(Qt::SolidPattern);
        palette.setBrush(QPalette::Active, QPalette::Midlight, brush3);
        QBrush brush4(QColor(119, 119, 119, 255));
        brush4.setStyle(Qt::SolidPattern);
        palette.setBrush(QPalette::Active, QPalette::Dark, brush4);
        QBrush brush5(QColor(159, 159, 159, 255));
        brush5.setStyle(Qt::SolidPattern);
        palette.setBrush(QPalette::Active, QPalette::Mid, brush5);
        palette.setBrush(QPalette::Active, QPalette::Text, brush);
        palette.setBrush(QPalette::Active, QPalette::BrightText, brush2);
        palette.setBrush(QPalette::Active, QPalette::ButtonText, brush);
        palette.setBrush(QPalette::Active, QPalette::Base, brush2);
        palette.setBrush(QPalette::Active, QPalette::Window, brush1);
        palette.setBrush(QPalette::Active, QPalette::Shadow, brush);
        palette.setBrush(QPalette::Active, QPalette::AlternateBase, brush3);
        QBrush brush6(QColor(255, 255, 220, 255));
        brush6.setStyle(Qt::SolidPattern);
        palette.setBrush(QPalette::Active, QPalette::ToolTipBase, brush6);
        palette.setBrush(QPalette::Active, QPalette::ToolTipText, brush);
        QBrush brush7(QColor(0, 0, 0, 128));
        brush7.setStyle(Qt::SolidPattern);
#if QT_VERSION >= QT_VERSION_CHECK(5, 12, 0)
        palette.setBrush(QPalette::Active, QPalette::PlaceholderText, brush7);
#endif
        palette.setBrush(QPalette::Inactive, QPalette::WindowText, brush);
        palette.setBrush(QPalette::Inactive, QPalette::Button, brush1);
        palette.setBrush(QPalette::Inactive, QPalette::Light, brush2);
        palette.setBrush(QPalette::Inactive, QPalette::Midlight, brush3);
        palette.setBrush(QPalette::Inactive, QPalette::Dark, brush4);
        palette.setBrush(QPalette::Inactive, QPalette::Mid, brush5);
        palette.setBrush(QPalette::Inactive, QPalette::Text, brush);
        palette.setBrush(QPalette::Inactive, QPalette::BrightText, brush2);
        palette.setBrush(QPalette::Inactive, QPalette::ButtonText, brush);
        palette.setBrush(QPalette::Inactive, QPalette::Base, brush2);
        palette.setBrush(QPalette::Inactive, QPalette::Window, brush1);
        palette.setBrush(QPalette::Inactive, QPalette::Shadow, brush);
        palette.setBrush(QPalette::Inactive, QPalette::AlternateBase, brush3);
        palette.setBrush(QPalette::Inactive, QPalette::ToolTipBase, brush6);
        palette.setBrush(QPalette::Inactive, QPalette::ToolTipText, brush);
#if QT_VERSION >= QT_VERSION_CHECK(5, 12, 0)
        palette.setBrush(QPalette::Inactive, QPalette::PlaceholderText, brush7);
#endif
        palette.setBrush(QPalette::Disabled, QPalette::WindowText, brush4);
        palette.setBrush(QPalette::Disabled, QPalette::Button, brush1);
        palette.setBrush(QPalette::Disabled, QPalette::Light, brush2);
        palette.setBrush(QPalette::Disabled, QPalette::Midlight, brush3);
        palette.setBrush(QPalette::Disabled, QPalette::Dark, brush4);
        palette.setBrush(QPalette::Disabled, QPalette::Mid, brush5);
        palette.setBrush(QPalette::Disabled, QPalette::Text, brush4);
        palette.setBrush(QPalette::Disabled, QPalette::BrightText, brush2);
        palette.setBrush(QPalette::Disabled, QPalette::ButtonText, brush4);
        palette.setBrush(QPalette::Disabled, QPalette::Base, brush1);
        palette.setBrush(QPalette::Disabled, QPalette::Window, brush1);
        palette.setBrush(QPalette::Disabled, QPalette::Shadow, brush);
        palette.setBrush(QPalette::Disabled, QPalette::AlternateBase, brush1);
        palette.setBrush(QPalette::Disabled, QPalette::ToolTipBase, brush6);
        palette.setBrush(QPalette::Disabled, QPalette::ToolTipText, brush);
#if QT_VERSION >= QT_VERSION_CHECK(5, 12, 0)
        palette.setBrush(QPalette::Disabled, QPalette::PlaceholderText, brush7);
#endif
        LogoutButton->setPalette(palette);
        vendorTypeLabel = new QLabel(VendorStatusDashBoard);
        vendorTypeLabel->setObjectName(QString::fromUtf8("vendorTypeLabel"));
        vendorTypeLabel->setGeometry(QRect(40, 110, 101, 31));
        vendorTypeLabel->setAlignment(Qt::AlignLeading|Qt::AlignLeft|Qt::AlignTop);
        BrowseMarketSchedule = new QPushButton(VendorStatusDashBoard);
        BrowseMarketSchedule->setObjectName(QString::fromUtf8("BrowseMarketSchedule"));
        BrowseMarketSchedule->setGeometry(QRect(600, 50, 121, 25));
        stackedWidget->addWidget(VendorStatusDashBoard);
        BrowseMarketDates = new QWidget();
        BrowseMarketDates->setObjectName(QString::fromUtf8("BrowseMarketDates"));
        label_2 = new QLabel(BrowseMarketDates);
        label_2->setObjectName(QString::fromUtf8("label_2"));
        label_2->setGeometry(QRect(230, 0, 371, 131));
        bookStallButton_1 = new QPushButton(BrowseMarketDates);
        bookStallButton_1->setObjectName(QString::fromUtf8("bookStallButton_1"));
        bookStallButton_1->setGeometry(QRect(20, 260, 361, 31));
        bookStallButton_1->setCheckable(false);
        bookStallButton_2 = new QPushButton(BrowseMarketDates);
        bookStallButton_2->setObjectName(QString::fromUtf8("bookStallButton_2"));
        bookStallButton_2->setGeometry(QRect(410, 260, 361, 31));
        bookStallButton_2->setCheckable(false);
        bookStallButton_3 = new QPushButton(BrowseMarketDates);
        bookStallButton_3->setObjectName(QString::fromUtf8("bookStallButton_3"));
        bookStallButton_3->setGeometry(QRect(20, 480, 361, 31));
        bookStallButton_3->setCheckable(false);
        bookStallButton_4 = new QPushButton(BrowseMarketDates);
        bookStallButton_4->setObjectName(QString::fromUtf8("bookStallButton_4"));
        bookStallButton_4->setGeometry(QRect(410, 480, 361, 31));
        bookStallButton_4->setCheckable(false);
        marketDate1 = new QGroupBox(BrowseMarketDates);
        marketDate1->setObjectName(QString::fromUtf8("marketDate1"));
        marketDate1->setGeometry(QRect(20, 120, 361, 141));
        marketDate1->setAlignment(Qt::AlignCenter);
        ArtisanSpots1 = new QLabel(marketDate1);
        ArtisanSpots1->setObjectName(QString::fromUtf8("ArtisanSpots1"));
        ArtisanSpots1->setGeometry(QRect(10, 30, 301, 17));
        FoodSpots1 = new QLabel(marketDate1);
        FoodSpots1->setObjectName(QString::fromUtf8("FoodSpots1"));
        FoodSpots1->setGeometry(QRect(10, 50, 301, 17));
        marketDate2 = new QGroupBox(BrowseMarketDates);
        marketDate2->setObjectName(QString::fromUtf8("marketDate2"));
        marketDate2->setGeometry(QRect(410, 120, 361, 141));
        marketDate2->setAlignment(Qt::AlignCenter);
        ArtisanSpots2 = new QLabel(marketDate2);
        ArtisanSpots2->setObjectName(QString::fromUtf8("ArtisanSpots2"));
        ArtisanSpots2->setGeometry(QRect(10, 30, 301, 17));
        FoodSpots2 = new QLabel(marketDate2);
        FoodSpots2->setObjectName(QString::fromUtf8("FoodSpots2"));
        FoodSpots2->setGeometry(QRect(10, 50, 301, 17));
        marketDate3 = new QGroupBox(BrowseMarketDates);
        marketDate3->setObjectName(QString::fromUtf8("marketDate3"));
        marketDate3->setGeometry(QRect(20, 340, 361, 141));
        marketDate3->setAlignment(Qt::AlignCenter);
        ArtisanSpots3 = new QLabel(marketDate3);
        ArtisanSpots3->setObjectName(QString::fromUtf8("ArtisanSpots3"));
        ArtisanSpots3->setGeometry(QRect(0, 30, 301, 17));
        FoodSpots3 = new QLabel(marketDate3);
        FoodSpots3->setObjectName(QString::fromUtf8("FoodSpots3"));
        FoodSpots3->setGeometry(QRect(0, 50, 301, 17));
        marketDate4 = new QGroupBox(BrowseMarketDates);
        marketDate4->setObjectName(QString::fromUtf8("marketDate4"));
        marketDate4->setGeometry(QRect(410, 340, 361, 141));
        marketDate4->setAlignment(Qt::AlignCenter);
        ArtisanSpots4 = new QLabel(marketDate4);
        ArtisanSpots4->setObjectName(QString::fromUtf8("ArtisanSpots4"));
        ArtisanSpots4->setGeometry(QRect(10, 30, 301, 17));
        FoodSpots4 = new QLabel(marketDate4);
        FoodSpots4->setObjectName(QString::fromUtf8("FoodSpots4"));
        FoodSpots4->setGeometry(QRect(10, 50, 301, 17));
        VendorDashboardButton = new QPushButton(BrowseMarketDates);
        VendorDashboardButton->setObjectName(QString::fromUtf8("VendorDashboardButton"));
        VendorDashboardButton->setGeometry(QRect(640, 20, 141, 25));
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
        SignOutPage = new QWidget();
        SignOutPage->setObjectName(QString::fromUtf8("SignOutPage"));
        SignOutOkButton = new QPushButton(SignOutPage);
        SignOutOkButton->setObjectName(QString::fromUtf8("SignOutOkButton"));
        SignOutOkButton->setGeometry(QRect(360, 170, 83, 25));
        label_4 = new QLabel(SignOutPage);
        label_4->setObjectName(QString::fromUtf8("label_4"));
        label_4->setGeometry(QRect(290, 90, 231, 71));
        stackedWidget->addWidget(SignOutPage);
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
        MarketOperatorPage = new QWidget();
        MarketOperatorPage->setObjectName(QString::fromUtf8("MarketOperatorPage"));
        label_6 = new QLabel(MarketOperatorPage);
        label_6->setObjectName(QString::fromUtf8("label_6"));
        label_6->setGeometry(QRect(310, 150, 181, 51));
        label_11 = new QLabel(MarketOperatorPage);
        label_11->setObjectName(QString::fromUtf8("label_11"));
        label_11->setGeometry(QRect(220, 90, 351, 41));
        label_11->setTextFormat(Qt::RichText);
        OperatorButton = new QPushButton(MarketOperatorPage);
        OperatorButton->setObjectName(QString::fromUtf8("OperatorButton"));
        OperatorButton->setGeometry(QRect(340, 220, 83, 25));
        stackedWidget->addWidget(MarketOperatorPage);
        SystemAdministratorPage = new QWidget();
        SystemAdministratorPage->setObjectName(QString::fromUtf8("SystemAdministratorPage"));
        label_12 = new QLabel(SystemAdministratorPage);
        label_12->setObjectName(QString::fromUtf8("label_12"));
        label_12->setGeometry(QRect(200, 80, 401, 51));
        label_13 = new QLabel(SystemAdministratorPage);
        label_13->setObjectName(QString::fromUtf8("label_13"));
        label_13->setGeometry(QRect(310, 170, 161, 17));
        AdminButton = new QPushButton(SystemAdministratorPage);
        AdminButton->setObjectName(QString::fromUtf8("AdminButton"));
        AdminButton->setGeometry(QRect(340, 220, 83, 25));
        stackedWidget->addWidget(SystemAdministratorPage);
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
        tabWidget->setCurrentIndex(1);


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
"<p align=\"center\" style=\"-qt-paragraph-type:empty; margin-top:0px; margin-bottom:0px; margin-left:0px; margin-right:0px; -qt-block-indent:0; text-indent:0px;\"><br /></p></body></html>", nullptr));
        LoginStatusLabel->setText(QCoreApplication::translate("MainWindow", "<html><head/><body><p align=\"center\"><span style=\" font-size:26pt;\">Hinton Market</span></p></body></html>", nullptr));
        signInStatusLabel->setText(QString());
        label_3->setText(QCoreApplication::translate("MainWindow", "Enter Name/Username", nullptr));
        label_5->setText(QCoreApplication::translate("MainWindow", "<html><head/><body><p align=\"center\"><span style=\" font-size:20pt;\">Vendor Status Dashboard</span></p></body></html>", nullptr));
        businessNameLabel->setText(QCoreApplication::translate("MainWindow", "Business Name: ", nullptr));
        vendorNameLabel->setText(QCoreApplication::translate("MainWindow", "Vendor Name:", nullptr));
        emailLabel->setText(QCoreApplication::translate("MainWindow", "Email", nullptr));
        phoneLabel->setText(QCoreApplication::translate("MainWindow", "Phone", nullptr));
        mailingAddressLabel->setText(QCoreApplication::translate("MainWindow", "Mailing Address", nullptr));
        ComplianceDocumentationStatusLabel->setText(QCoreApplication::translate("MainWindow", "Compliance Documentation Status:", nullptr));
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
        LicenseExpirationDateLabel->setText(QCoreApplication::translate("MainWindow", "Expiration Date", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(BusinessLicenceTab), QCoreApplication::translate("MainWindow", "Business Licence", nullptr));
        PolicyNumberLabel->setText(QCoreApplication::translate("MainWindow", "Policy Number:", nullptr));
        InsuranceExpirationDateLabel->setText(QCoreApplication::translate("MainWindow", "Expiration Date:", nullptr));
        InsuranceProviderLabel->setText(QCoreApplication::translate("MainWindow", "Insurance Provider:", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(InsureanceTab), QCoreApplication::translate("MainWindow", " Insurance", nullptr));
        FoodHandlerExpirationDate->setText(QCoreApplication::translate("MainWindow", "Expiration Date", nullptr));
        FoodHandlerCertification->setText(QCoreApplication::translate("MainWindow", "Certification Number", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(FoodHandlerTab), QCoreApplication::translate("MainWindow", " Food Handler", nullptr));
        label->setText(QCoreApplication::translate("MainWindow", "BUSINESS INFO", nullptr));
        LogoutButton->setText(QCoreApplication::translate("MainWindow", "Log out", nullptr));
        vendorTypeLabel->setText(QCoreApplication::translate("MainWindow", "Vendor Type: ", nullptr));
        BrowseMarketSchedule->setText(QCoreApplication::translate("MainWindow", "Market Schedule", nullptr));
        label_2->setText(QCoreApplication::translate("MainWindow", "<html><head/><body><p align=\"center\"><span style=\" font-size:20pt;\">Browse Market Dates</span></p></body></html>", nullptr));
        bookStallButton_1->setText(QCoreApplication::translate("MainWindow", "Book Stall", nullptr));
        bookStallButton_2->setText(QCoreApplication::translate("MainWindow", "Book Stall", nullptr));
        bookStallButton_3->setText(QCoreApplication::translate("MainWindow", "Book Stall", nullptr));
        bookStallButton_4->setText(QCoreApplication::translate("MainWindow", "Book Stall", nullptr));
        marketDate1->setTitle(QCoreApplication::translate("MainWindow", "date1", nullptr));
        ArtisanSpots1->setText(QCoreApplication::translate("MainWindow", "Artisan Vendor Spots Avalible: 0", nullptr));
        FoodSpots1->setText(QCoreApplication::translate("MainWindow", "Food Vendor Spots Avalible: 0", nullptr));
        marketDate2->setTitle(QCoreApplication::translate("MainWindow", "date1", nullptr));
        ArtisanSpots2->setText(QCoreApplication::translate("MainWindow", "Artisan Vendor Spots Avalible: 0", nullptr));
        FoodSpots2->setText(QCoreApplication::translate("MainWindow", "Food Vendor Spots Avalible: 0", nullptr));
        marketDate3->setTitle(QCoreApplication::translate("MainWindow", "date1", nullptr));
        ArtisanSpots3->setText(QCoreApplication::translate("MainWindow", "Artisan Vendor Spots Avalible: 0", nullptr));
        FoodSpots3->setText(QCoreApplication::translate("MainWindow", "Food Vendor Spots Avalible: 0", nullptr));
        marketDate4->setTitle(QCoreApplication::translate("MainWindow", "date1", nullptr));
        ArtisanSpots4->setText(QCoreApplication::translate("MainWindow", "Artisan Vendor Spots Avalible: 0", nullptr));
        FoodSpots4->setText(QCoreApplication::translate("MainWindow", "Food Vendor Spots Avalible: 0", nullptr));
        VendorDashboardButton->setText(QCoreApplication::translate("MainWindow", "Vendor Dashboard", nullptr));
        bookedStallList->setText(QCoreApplication::translate("MainWindow", "<html><head/><body><p align=\"center\"><span style=\" font-size:20pt;\">Cancel Booked Stalls</span></p></body></html>", nullptr));
        cancelBookedStallButton->setText(QCoreApplication::translate("MainWindow", "Cancel Booking", nullptr));
        SignOutOkButton->setText(QCoreApplication::translate("MainWindow", "OK", nullptr));
        label_4->setText(QCoreApplication::translate("MainWindow", "<html><head/><body><p><span style=\" font-size:12pt; font-weight:600;\">Successfully Signed Out!</span></p></body></html>", nullptr));
        CanelWaitlistButton->setText(QCoreApplication::translate("MainWindow", "Cancel Booking", nullptr));
        label_10->setText(QCoreApplication::translate("MainWindow", "<html><head/><body><p align=\"center\"><span style=\" font-size:20pt;\">Cancel Waitlisted Stalls</span></p></body></html>", nullptr));
        label_6->setText(QCoreApplication::translate("MainWindow", "Currently under build...", nullptr));
        label_11->setText(QCoreApplication::translate("MainWindow", "<html><head/><body><p><span style=\" font-size:16pt; font-weight:600;\">Market Operator Dashboard</span></p></body></html>", nullptr));
        OperatorButton->setText(QCoreApplication::translate("MainWindow", "OK", nullptr));
        label_12->setText(QCoreApplication::translate("MainWindow", "<html><head/><body><p><span style=\" font-size:16pt; font-weight:600;\">System Administrator Dashboard</span></p></body></html>", nullptr));
        label_13->setText(QCoreApplication::translate("MainWindow", "Currently under build...", nullptr));
        AdminButton->setText(QCoreApplication::translate("MainWindow", "OK", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
