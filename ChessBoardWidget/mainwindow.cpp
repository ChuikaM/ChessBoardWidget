#include "mainwindow.h"
#include "ui_mainwindow.h"
#include <QColorDialog>
#include <QIntValidator>
#include <QFileDialog>
#include <QMessageBox>
#include <QPushButton>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);

    ChessBoardWidget* chessBoardWidget = new ChessBoardWidget();
    connect(chessBoardWidget, ChessBoardWidget::BoardChanged, this, [this](int from, int to){
        ui->labelFromTo->setText(QString("from:%1 to:%2").arg(from).arg(to));
    });


    ui->chessBoard->layout()->addWidget(chessBoardWidget);

    ui->checkBoxBoldFont->setChecked(chessBoardWidget->BoldFontBorder());
    ui->checkBoxBoardOrient->setChecked(chessBoardWidget->Orient());
    ui->checkBoxColorTurn->setChecked(chessBoardWidget->ColorTurn());

    setBackgroundColorForButton(ui->pushButtonCellL, chessBoardWidget->ColorLSquare());
    setBackgroundColorForButton(ui->pushButtonCellD, chessBoardWidget->ColorDSquare());
    setBackgroundColorForButton(ui->pushButtonBorderColor, chessBoardWidget->ColorBorder());
    setBackgroundColorForButton(ui->pushButtonBorderFontColor, chessBoardWidget->ColorFontBorder());

    QIntValidator *validator = new QIntValidator();
    validator->setBottom(0);
    ui->lineEditFontSize->setValidator(validator);
    ui->lineEditFontSize->setText(QString::number(chessBoardWidget->SizeFontBorder()));

    ui->comboBoxFigureSet->addItem("0");


    connect(ui->checkBoxBoldFont, &QCheckBox::toggled, chessBoardWidget, &ChessBoardWidget::SetBoldFontBorder);
    connect(ui->checkBoxBoardOrient, &QCheckBox::toggled, chessBoardWidget, &ChessBoardWidget::SetOrient);
    connect(ui->checkBoxColorTurn, &QCheckBox::toggled, chessBoardWidget, &ChessBoardWidget::SetColorTurn);

    connect(ui->pushButtonCellL, &QPushButton::clicked, this, [this, chessBoardWidget](){
        QColor color = QColorDialog::getColor(chessBoardWidget->ColorLSquare(),
                                              this,
                                              tr("Select Light Squares Color"));
        setBackgroundColorForButton(ui->pushButtonCellL, color);

        chessBoardWidget->SetColorLSquare(color);
    });
    connect(ui->pushButtonCellD, &QPushButton::clicked, this, [this, chessBoardWidget](){
        QColor color = QColorDialog::getColor(chessBoardWidget->ColorLSquare(),
                                              this,
                                              tr("Select Dark Squares Color"));
        setBackgroundColorForButton(ui->pushButtonCellD, color);

        chessBoardWidget->SetColorDSquare(color);
    });
    connect(ui->pushButtonBorderColor, &QPushButton::clicked, this, [this, chessBoardWidget](){
        QColor color = QColorDialog::getColor(chessBoardWidget->ColorLSquare(),
                                              this,
                                              tr("Select Border Color"));
        setBackgroundColorForButton(ui->pushButtonBorderColor, color);

        chessBoardWidget->SetColorBorder(color);
    });
    connect(ui->pushButtonBorderFontColor, &QPushButton::clicked, this, [this, chessBoardWidget](){
        QColor color = QColorDialog::getColor(chessBoardWidget->ColorLSquare(),
                                              this,
                                              tr("Select Font Border Color"));
        setBackgroundColorForButton(ui->pushButtonBorderFontColor, color);

        chessBoardWidget->SetColorFontBorder(color);
    });

    connect(ui->lineEditFontSize, &QLineEdit::textChanged, this, [this, chessBoardWidget](){
        int fontSize = ui->lineEditFontSize->text().toInt();
        chessBoardWidget->SetSizeFontBorder(fontSize);
    });


    connect(ui->comboBoxFigureSet, QComboBox::currentIndexChanged, this, [chessBoardWidget](int index){
        chessBoardWidget->SetPieceImage(index);
    });
    connect(ui->pushButtonAddFigureSet, &QPushButton::clicked, this, [this, chessBoardWidget](){
        QString fileName = QFileDialog::getOpenFileName(this, tr("Select Figure Set"), tr(""), "(*.png;*.jpeg;*.jpg)");
        if(fileName.isEmpty())
        { return; }
        chessBoardWidget->AddPiecesImage(QImage(fileName));
        ui->comboBoxFigureSet->addItem(QString::number(ui->comboBoxFigureSet->count()));
        ui->comboBoxFigureSet->setCurrentIndex(ui->comboBoxFigureSet->count() - 1);
    });

    connect(ui->actionClearBoard, &QAction::triggered, chessBoardWidget, &ChessBoardWidget::ClearBoard);
    connect(ui->actionAboutWidget, &QAction::triggered, this, [this](){
        QMessageBox::about(this, tr("About Widget"), tr("Useful ChessBoardWidget that you can customize."));
    });
    connect(ui->actionAboutQt, &QAction::triggered, this, [this](){
        QMessageBox::aboutQt(this);
    });
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::setBackgroundColorForButton(QPushButton *button, const QColor &color) const
{
    QString style = QString("QPushButton { background-color: %1;}").arg(color.name());
    button->setStyleSheet(style);
}
