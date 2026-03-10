#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include "marketschedule.h"
#include "vendor.h"
#include "user.h"
#include <vector>

QT_BEGIN_NAMESPACE
namespace Ui { class MainWindow; }
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

private:
    Ui::MainWindow *ui;
    MarketSchedule schedule;
    Vendor* currentVendor;
    User* currentUser;
    std::vector<User*> users;

private slots:
    void handleBook(const QString& date);
    void handleSignIn();
    void handleLogOut();
    void handleSignOutOk();
    void UpdateMarketScheduleUI();
    void UpdateVendorWaitlistUI();
    void UpdateVendorBookingsUI();
    void handleMarketScheduleNavigate();
    void handleVendorDashboardNavigate();

};
#endif // MAINWINDOW_H
