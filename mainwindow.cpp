#include "mainwindow.h"
#include "ui_mainwindow.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);

    ChessBoardWidget* chessBoardWidget = new ChessBoardWidget();
    ui->chessBoard->layout()->addWidget(chessBoardWidget);

   // connect(chessBoardWidget, &ChessBoardWidget::BoardChanged, this, &MainWindow::on_board_changed);
    // -------- Кастомизация Доски --------
    //chessBoardWidget->SetBoldFontBorder(false);
    //chessBoardWidget->SetOrient(false);
   // chessBoardWidget->SetColorTurn(false);

    // chessBoardWidget->SetColorLSquare(QColor());
    // chessBoardWidget->SetColorDSquare(QColor());

    // chessBoardWidget->SetColorBorder(QColor(Qt::gray));
    // chessBoardWidget->SetColorFontBorder(QColor(Qt::black));
    // chessBoardWidget->SetSizeFontBorder(15);

    // chessBoardWidget->AddFiguresImage(QImage(":/icons/img/berlin.png"));
    // chessBoardWidget->SetPieceImage(1);
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::on_action_triggered()
{

}

void MainWindow::on_board_changed(int from, int to)
{
    //ui->label_coord->setText(QString("from: %1 to: %2").arg(from).arg(to));
}
