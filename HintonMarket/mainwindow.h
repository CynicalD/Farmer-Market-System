#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include "marketschedule.h"
#include "vendor.h"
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
    std::vector<Vendor*> users;

private slots:
    void handleBook();
    void handleSignIn();
    void handleLogOut();
    void handleSignOutOk();
};
#endif // MAINWINDOW_H
