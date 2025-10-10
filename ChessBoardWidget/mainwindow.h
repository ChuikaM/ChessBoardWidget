#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include "chessboardwidget.h"
class QPushButton;

QT_BEGIN_NAMESPACE
namespace Ui
{
    class MainWindow;
}
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

private:
    void setBackgroundColorForButton(QPushButton *button, const QColor &color) const;

private:
    Ui::MainWindow *ui;

};
#endif // MAINWINDOW_H
