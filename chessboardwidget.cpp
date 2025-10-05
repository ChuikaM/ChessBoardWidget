#include "chessboardwidget.h"
#include "ui_chessboardwidget.h"

ChessBoardWidget::ChessBoardWidget(QWidget *parent)
    : QWidget(parent), ui(new Ui::ChessBoardWidget)
    , _board(new int[BOARD_SIZE]),
    _pieceImages(new QImage[PIECE_IMAGES_COUNT])
{
    ui->setupUi(this);

    _moveableCursorPixmap = _moveableCursorPixmap.scaled(20, 20, Qt::IgnoreAspectRatio, Qt::SmoothTransformation);
    _pieceImages[0] = QImage(":/icons/img/alpha.png"); // Здесь можете добавлять свои наборы

    SetColorLSquare(QColor("#ffe2ac"));
    SetColorDSquare(QColor("#ce9769"));

    InitBoard();
    fillBoardWithInitialPieces();
}

ChessBoardWidget::~ChessBoardWidget()
{
    delete _pieceImages;
    delete[] _board;
    delete ui;
}

void ChessBoardWidget::SetOrient(bool orient)
{
    _Orient = orient;
    for(int i = 0; i <= BOARD_SIZE / 2; i++)
    {
        int tempCodePiece = getPieceCodeAtSquare(i);
        SetSquare(i, getPieceCodeAtSquare(BOARD_SIZE - 1 - i));
        SetSquare(BOARD_SIZE - 1 - i, tempCodePiece);
    }
}

bool ChessBoardWidget::Orient() const
{
    return _Orient;
}

void ChessBoardWidget::SetColorTurn(bool colorTurn)
{
    _ColorTurn = colorTurn;
    initTurnIndicator();
}

bool ChessBoardWidget::ColorTurn() const
{
    return _ColorTurn;
}

void ChessBoardWidget::SetBoldFontBorder(bool boldFontBorder)
{
    _BoldFontBorder = boldFontBorder;
    initTextFonts();
}

bool ChessBoardWidget::BoldFontBorder() const
{
    return _BoldFontBorder;
}

void ChessBoardWidget::SetColorLSquare(QColor color)
{
    _ColorLSquare = color;
    initSquares();
}

QColor ChessBoardWidget::ColorLSquare() const
{
    return _ColorLSquare;
}

void ChessBoardWidget::SetColorDSquare(QColor color)
{
    _ColorDSquare = color;
    initSquares();
}

QColor ChessBoardWidget::ColorDSquare() const
{
    return _ColorDSquare;
}

void ChessBoardWidget::SetColorBorder(QColor color)
{
    _ColorBorder = color;
    initEdging();
}

QColor ChessBoardWidget::ColorBorder() const
{
    return _ColorBorder;
}

void ChessBoardWidget::SetColorFontBorder(QColor color)
{
    _ColorFontBorder = color;
    initTextFonts();
}

QColor ChessBoardWidget::ColorFontBorder() const
{
    return _ColorFontBorder;
}

void ChessBoardWidget::SetSizeFontBorder(int size)
{
    _SizeFontBorder = size;
    initTextFonts();
}

int ChessBoardWidget::SizeFontBorder() const
{
    return _SizeFontBorder;
}

void ChessBoardWidget::SetPieceImage(int number)
{
    if(number >= 3 || number < 0)
        return;
    _PieceImage = number;
    ClearBoard();
    fillBoardWithInitialPieces();
}

int ChessBoardWidget::PieceImage() const
{
    return _PieceImage;
}

void ChessBoardWidget::AddPiecesImage(QImage image)
{
    for(int i = 0; i < PIECE_IMAGES_COUNT; i++)
        if(&_pieceImages[i] == nullptr)
            _pieceImages[i] = image;
}

void ChessBoardWidget::InitBoard()
{
    initEdging();
    initSquares();
    initTextFonts();
    initTurnIndicator();
}

// Установить цвета окантовки доски
void ChessBoardWidget::initEdging()
{
    ui->gridWidget->setAutoFillBackground(true);
    QPalette plt = ui->gridWidget->palette();
    plt.setColor(ui->gridWidget->backgroundRole(), _ColorBorder);
    ui->gridWidget->setPalette(plt);
}

// Установить цвета клеток доски
void ChessBoardWidget::initSquares()
{
    for(int i = 0; i < BOARD_SIZE; i++)
    {
        Square square = getSquareAt(i);
        QLayoutItem *item = ui->gridLayout->itemAtPosition(square.row(), square.column());
        item->widget()->setAutoFillBackground(true);
        QPalette plt = item->widget()->palette();
        if((square.row() + square.column()) % 2 == 0)
            plt.setColor(item->widget()->backgroundRole(), _ColorLSquare);
        else
            plt.setColor(item->widget()->backgroundRole(), _ColorDSquare);
        item->widget()->setPalette(plt);
    }
}

// Установить цвета и размеры шрифта координат окантовки
void ChessBoardWidget::initTextFonts()
{
    setFontPropertiesToLayoutTexts(ui->horizontalCoordinate->layout());
    setFontPropertiesToLayoutTexts(ui->horizontalCoordinate_2->layout());
    setFontPropertiesToLayoutTexts(ui->verticalCoordinate->layout());
    setFontPropertiesToLayoutTexts(ui->verticalCoordinate_2->layout());
}

// Установить цвет квадратного индикатора
void ChessBoardWidget::initTurnIndicator()
{
    QPalette plt = ui->turnIndicator->palette();
    plt.setColor(ui->turnIndicator->backgroundRole(), _ColorTurn ? Qt::white : Qt::black);
    ui->turnIndicator->setPalette(plt);
}

// Установить цвет и размер шрифта координат окантовки
void ChessBoardWidget::setFontPropertiesToLayoutTexts(QLayout* qLayout)
{
    for(int i = 0; i < qLayout->count(); i++)
    {
        QLayoutItem* item = qLayout->itemAt(i);
        item->widget()->setStyleSheet(QString("color: %1; font-size: %2pt; font-weight: %3;").arg(_ColorFontBorder.name()).arg(_SizeFontBorder).arg(_BoldFontBorder ? "bold" : "normal"));
    }
}

// Заполнить доску первоначальными фигурами
void ChessBoardWidget::fillBoardWithInitialPieces()
{
    int board[100] = {
        WR, WN, WN, WB, WQ, WK, WB, WN, WN, WR,
        WP, WP, WP, WP, WP, WP, WP, WP, WP, WP,
        EMPTY, EMPTY, EMPTY, EMPTY, EMPTY, EMPTY, EMPTY, EMPTY, EMPTY, EMPTY,
        EMPTY, EMPTY, EMPTY, EMPTY, EMPTY, EMPTY, EMPTY, EMPTY, EMPTY, EMPTY,
        EMPTY, EMPTY, EMPTY, EMPTY, EMPTY, EMPTY, EMPTY, EMPTY, EMPTY, EMPTY,
        EMPTY, EMPTY, EMPTY, EMPTY, EMPTY, EMPTY, EMPTY, EMPTY, EMPTY, EMPTY,
        EMPTY, EMPTY, EMPTY, EMPTY, EMPTY, EMPTY, EMPTY, EMPTY, EMPTY, EMPTY,
        EMPTY, EMPTY, EMPTY, EMPTY, EMPTY, EMPTY, EMPTY, EMPTY, EMPTY, EMPTY,
        BP, BP, BP, BP, BP, BP, BP, BP, BP, BP,
        BR, BN, BN, BB, BQ, BK, BB, BN, BN, BR
    };
    SetupFromArray(board);
}

// Получить код фигуры, зная строку(row) и колонку(column)
int ChessBoardWidget::getPieceCodeAt(int row, int column)
{
    int sq;
    if(_Orient)
        sq = BOARD_DIMENSION * ((BOARD_DIMENSION - 1) - row) + column;
    else
        sq = BOARD_DIMENSION * row + ((BOARD_DIMENSION - 1) - column);
    return _board[sq];
}

// Получить код фигуры, зная индекс массива board
int ChessBoardWidget::getPieceCodeAtSquare(int sq)
{
    sq = (BOARD_SIZE - 1) - sq;
    return _board[sq];
}

void ChessBoardWidget::ClearBoard()
{
    for(int i = 0; i < BOARD_SIZE; i++)
        ClearSquare(i);
}

void ChessBoardWidget::ClearSquare(int sq)
{
    _board[sq] = Pieces::EMPTY;

    Square square = getSquareAt(sq);
    QLabel *label = getLabelFromSquareWidgetAt(square);
    setPiece(Pieces::EMPTY, label);
}

// Устанавливаем изображение фигуры на доску
void ChessBoardWidget::setPiece(int figure, QLabel* label)
{
    QRect croppedRect = getPieceRectFromImageByCode(figure);
    QSize size = QSize(ui->cellsGrid->size() - ui->cellsGrid->size() / IMAGE_SCALE_DIMENSION) / BOARD_DIMENSION;
    QPixmap pixmap;
    if(!croppedRect.isEmpty())
    {
        pixmap = QPixmap::fromImage(_pieceImages[_PieceImage].copy(croppedRect)); // Получаем изображение фигурки из выбранной области изображения
        pixmap = pixmap.scaled(size, Qt::IgnoreAspectRatio, Qt::SmoothTransformation); // Подгоняем картинку под размер size и делаем ее "гладкой"
    }
    label->setPixmap(pixmap);
}

// Получаем область интересующей нас фигуры из изображения со всеми фигурами (белыми и черными)
QRect ChessBoardWidget::getPieceRectFromImageByCode(int piece)
{
    bool isPieceBlack = false;
    switch (piece)
    {
    case WP: case WN : case WK: case WB: case WQ: case WR:
        isPieceBlack = false;
        break;
    case BP: case BN : case BK: case BB: case BQ: case BR:
        isPieceBlack = true;
        break;
    }
    QRect croppedRect;
    int croppedSquareSize = _pieceImages[_PieceImage].size().width() / FIGURES_COUNT;
    if(croppedSquareSize < _pieceImages[_PieceImage].size().height()) // если мы имеем 2 ряда фигурок в изображении
        croppedRect = getCroppedRectByCodeWhenImageHasTwoRows(isPieceBlack, piece);
    else
        croppedRect = getCroppedRectByCodeWhenImageHasARow(isPieceBlack, piece); // если мы имеем 1 ряд фигурок в изображении
    return croppedRect;
}

QRect ChessBoardWidget::getCroppedRectByCodeWhenImageHasTwoRows(bool isPieceBlack, int piece)
{
    int croppedSquareSize = _pieceImages[_PieceImage].size().width() / FIGURES_COUNT;
    switch (piece)
    {
    case WP: case BP:
        return QRect(croppedSquareSize * 5, isPieceBlack * croppedSquareSize, croppedSquareSize, croppedSquareSize);
        break;
    case WN: case BN:
        return QRect(croppedSquareSize, isPieceBlack * croppedSquareSize, croppedSquareSize, croppedSquareSize);
        break;
    case WB: case BB:
        return QRect(croppedSquareSize * 2, isPieceBlack * croppedSquareSize, croppedSquareSize, croppedSquareSize);
        break;
    case WR: case BR:
        return QRect(0, isPieceBlack * croppedSquareSize, croppedSquareSize, croppedSquareSize);
        break;
    case WQ: case BQ:
        return QRect(croppedSquareSize * 3, isPieceBlack * croppedSquareSize, croppedSquareSize, croppedSquareSize);
        break;
    case WK: case BK:
        return QRect(croppedSquareSize * 4, isPieceBlack * croppedSquareSize, croppedSquareSize, croppedSquareSize);
        break;
    }
    return QRect();
}

QRect ChessBoardWidget::getCroppedRectByCodeWhenImageHasARow(bool isPieceBlack, int piece)
{
    int croppedSquareSize = _pieceImages[_PieceImage].size().height();
    int columnTeamStep = 6 * isPieceBlack * croppedSquareSize;
    switch (piece)
    {
    case WP: case BP:
        return QRect(columnTeamStep, 0, croppedSquareSize, croppedSquareSize);
        break;
    case WN: case BN:
        return QRect(columnTeamStep + croppedSquareSize, 0, croppedSquareSize, croppedSquareSize);
        break;
    case WB: case BB:
        return QRect(columnTeamStep + 2 * croppedSquareSize, 0, croppedSquareSize, croppedSquareSize);
        break;
    case WR: case BR:
        return QRect(columnTeamStep + 3 * croppedSquareSize, 0, croppedSquareSize, croppedSquareSize);
        break;
    case WQ: case BQ:
        return QRect(columnTeamStep + 4 * croppedSquareSize, 0, croppedSquareSize, croppedSquareSize);
        break;
    case WK: case BK:
        return QRect(columnTeamStep + 5 * croppedSquareSize, 0, croppedSquareSize, croppedSquareSize);
        break;
    }
    return QRect();
}

void ChessBoardWidget::SetSquare(int sq, int fig)
{
    if ((sq < 0) || (sq > BOARD_SIZE))
        return;
    _board[sq] = fig;
    Square square = getSquareAt(sq);
    QLabel* label = getLabelFromSquareWidgetAt(square);
    setPiece(fig, label);
    this->update();
}

void ChessBoardWidget::SetupFromArray(const int* const brd_array)
{
    ClearBoard();
    for(int i = 0; i < BOARD_SIZE; i++)
        SetSquare(i, brd_array[i]);
}

void ChessBoardWidget::PieceMove(int from, int to)
{
    if(((from < 0) || (from > BOARD_SIZE)) && ((to < 0) || (to > BOARD_SIZE)))
        return;
    int tempPieceCode = _board[from];
    ClearSquare(from);
    SetSquare(to, tempPieceCode);
}

void ChessBoardWidget::MarkSquare(int sq, Qt::GlobalColor color)
{
    Square square = getSquareAt(sq);
    QLayoutItem *item = ui->gridLayout->itemAtPosition(square.row(), square.column());
    QLayoutItem *childItem = getLayoutChildItem(item);
    childItem->widget()->setStyleSheet(QString("border: %1px solid %2;").arg(MARK_WIDTH).arg(QColor(color).name()));
}

void ChessBoardWidget::DelMarkSquare(int sq)
{
    Square square = getSquareAt(sq);
    QLayoutItem *item = ui->gridLayout->itemAtPosition(square.row(), square.column());
    QLayoutItem *childItem = getLayoutChildItem(item);
    childItem->widget()->setStyleSheet(QString("border: %1px solid transparent;").arg(MARK_WIDTH));
}

void ChessBoardWidget::resizeEvent(QResizeEvent *event)
{
    QSize newSize = event->size();
    int size = qMin(newSize.width(), newSize.height());
    this->resize(size, size);
    for(int i = 0; i < BOARD_SIZE; i++)
    {
        Square square = getSquareAt(i);
        QLabel* label = getLabelFromSquareWidgetAt(square);
        if(!label->pixmap().isNull() && _board[i] != Pieces::EMPTY)
            setPiece(getPieceCodeAt(square.row(), square.column()), label);
        recalculateBorderWidth(i);
    }
    QWidget::resizeEvent(event);
}

// Пересчитываем толщину маркировок при изменении размеров доски
void ChessBoardWidget::recalculateBorderWidth(int sq)
{
    Square square = getSquareAt(sq);
    QLayoutItem *item = ui->gridLayout->itemAtPosition(square.row(), square.column());
    QLayoutItem *childItem = getLayoutChildItem(item);

    QString styleSheet = childItem->widget()->styleSheet();
    if(styleSheet.contains("solid"))
    {
        QString borderColor = styleSheet.mid(styleSheet.indexOf("solid") + 6).trimmed();
        childItem->widget()->setStyleSheet(QString("border: %1px solid %2;").arg(MARK_WIDTH).arg(borderColor));
    }
}

// Получаем Square, зная индекс массива board
Square ChessBoardWidget::getSquareAt(int sq)
{
    int row, column;
    if(_Orient)
    {
        row = (BOARD_DIMENSION - 1) - (sq - (sq % BOARD_DIMENSION)) / BOARD_DIMENSION;
        column = (sq % BOARD_DIMENSION);
    }
    else
    {
        row = (sq - (sq % BOARD_DIMENSION)) / BOARD_DIMENSION;
        column = (BOARD_DIMENSION - 1) - (sq % BOARD_DIMENSION);
    }
    return Square(row, column);
}

QLayoutItem *ChessBoardWidget::getLayoutChildItem(QLayoutItem *item)
{
    return item->widget()->layout()->itemAt(0);
}

QLabel *ChessBoardWidget::getLabelFromSquareWidgetAt(Square square)
{
    QLayoutItem *item = ui->gridLayout->itemAtPosition(square.row(), square.column());
    QLayoutItem *childItem = getLayoutChildItem(item);
    QLayoutItem *grandChildItem = getLayoutChildItem(childItem);
    return qobject_cast<QLabel*>(grandChildItem->widget());
}

void ChessBoardWidget::dropEvent(QDropEvent *event)
{
    for(int i = 0; i < BOARD_SIZE; i++)
    {
        Square square = getSquareAt(i);
        QWidget* widget = ui->gridLayout->itemAtPosition(square.row(), square.column())->widget();
        if (widget->rect().contains(widget->mapFromGlobal(QCursor::pos())))
        {
            int temp = _sq;
            _sq = i;
            PieceMove(temp, i);
            emit BoardChanged(temp, i);
        }
    }
}

void ChessBoardWidget::dragEnterEvent(QDragEnterEvent *event)
{
    _labelOfPiece->setPixmap(QPixmap());
    event->accept();
}

void ChessBoardWidget::dragLeaveEvent(QDragLeaveEvent *event)
{
    _labelOfPiece->setPixmap(_piecePixmap);
}

void ChessBoardWidget::mousePressEvent(QMouseEvent *event)
{
    for(int i = 0; i < BOARD_SIZE; i++)
    {
        Square square = getSquareAt(i);
        QWidget* widget = ui->gridLayout->itemAtPosition(square.row(), square.column())->widget();
        int figureCode = getPieceCodeAt(square.row(), square.column());
        if (event->button() == Qt::LeftButton
            && widget->rect().contains(widget->mapFromGlobal(QCursor::pos()))
            && figureCode != Pieces::EMPTY)
        {
            QWidget *childWidget = widget->layout()->itemAt(0)->widget();
            _labelOfPiece = qobject_cast<QLabel*>(childWidget->layout()->itemAt(0)->widget());
            _isPressed = true;
            _sq = i;
        }
    }
}

void ChessBoardWidget::mouseMoveEvent(QMouseEvent *event)
{
    if(_isPressed)
    {
        _isPressed = false;
        QDrag* drag = new QDrag(this);
        QMimeData *mimeData = new QMimeData;

        drag->setMimeData(mimeData);
        _piecePixmap = _labelOfPiece->pixmap();
        _labelOfPiece->setPixmap(QPixmap());
        drag->setPixmap(_piecePixmap);

        QSize sizeOfPiece = _piecePixmap.size();
        drag->setHotSpot(QPoint(sizeOfPiece.width() / 2 - sizeOfPiece.width() / IMAGE_SCALE_DIMENSION, sizeOfPiece.height() / 2 - sizeOfPiece.height() / IMAGE_SCALE_DIMENSION));
        drag->setDragCursor(_moveableCursorPixmap, Qt::MoveAction);
        drag->exec();
    }
}

// Переворачиваем доску (фигуры) при нажатии pushButtonTurn кнопки
void ChessBoardWidget::on_pushButtonTurn_clicked()
{
    SetOrient(!_Orient);
    reorderCoordinateLayouts();
}

// Переворачиваем координаты на окантовке
void ChessBoardWidget::reorderCoordinateLayouts()
{
    reorderLayout(ui->horizontalCoordinate->layout());
    reorderLayout(ui->horizontalCoordinate_2->layout());
    reorderLayout(ui->verticalCoordinate->layout());
    reorderLayout(ui->verticalCoordinate_2->layout());
}

// "Переворачиваем" элементы layout
void ChessBoardWidget::reorderLayout(QLayout* layout)
{
    QVector<QWidget*> widgets;
    for (int i = 0; i < layout->count(); ++i)
        widgets.append(layout->itemAt(i)->widget());

    QLayoutItem* item;
    while ((item = layout->takeAt(0)) != nullptr)
        delete item;

    for (int i = widgets.size() - 1; i >= 0; i--)
        layout->addWidget(widgets[i]);
}
