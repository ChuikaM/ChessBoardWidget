#ifndef CHESSBOARDWIDGET_H
#define CHESSBOARDWIDGET_H

#include <QWidget>
#include <QLabel>
#include <QLayoutItem>
#include <QMouseEvent>
#include <QDrag>
#include <QMimeData>

namespace Ui
{
    class ChessBoardWidget;
}

class Square
{
public:
    explicit Square(int row, int column): _row(row), _column(column)
    {}
    int row() const
    {
        return _row;
    }
    int column() const
    {
        return _column;
    }
private:
    int _row, _column;
};

class ChessBoardWidget : public QWidget
{
    Q_OBJECT
    Q_PROPERTY(bool Orient READ Orient WRITE SetOrient)
    Q_PROPERTY(bool ColorTurn READ ColorTurn WRITE SetColorTurn)
    Q_PROPERTY(QColor ColorLSquare READ ColorLSquare WRITE SetColorLSquare)
    Q_PROPERTY(QColor ColorDSquare READ ColorDSquare WRITE SetColorDSquare)
    Q_PROPERTY(QColor ColorBorder READ ColorBorder WRITE SetColorBorder)
    Q_PROPERTY(QColor ColorFontBorder READ ColorFontBorder WRITE SetColorFontBorder)
    Q_PROPERTY(int SizeFontBorder READ SizeFontBorder WRITE SetSizeFontBorder)
    Q_PROPERTY(int PieceImage READ PieceImage WRITE SetPieceImage)
public:
    void SetOrient(bool orient);
    bool Orient() const;

    void SetColorTurn(bool colorTurn);
    bool ColorTurn() const;

    void SetBoldFontBorder(bool boldFontBorder);
    bool BoldFontBorder() const;

    void SetColorLSquare(QColor colorLSquare);
    QColor ColorLSquare() const;

    void SetColorDSquare(QColor colorDSquare);
    QColor ColorDSquare() const;

    void SetColorBorder(QColor color);
    QColor ColorBorder() const;

    void SetColorFontBorder(QColor color);
    QColor ColorFontBorder() const;

    void SetSizeFontBorder(int size);
    int SizeFontBorder() const;

    void SetPieceImage(int number);
    int PieceImage() const;
public:
    void InitBoard();
    void ClearBoard();
    void ClearSquare(int sq);
    void SetSquare(int sq, int fig);    
    void SetupFromArray(const int* const brd_array);
    void PieceMove(int from, int to);
    void MarkSquare(int sq, Qt::GlobalColor color);
    void DelMarkSquare(int sq);
    void AddPiecesImage(QImage image);
    explicit ChessBoardWidget(QWidget *parent = nullptr);
    ~ChessBoardWidget();
protected:
    virtual void dropEvent(QDropEvent *event) override;
    virtual void dragEnterEvent(QDragEnterEvent *event) override;
    virtual void dragLeaveEvent(QDragLeaveEvent *event) override;
    virtual void mousePressEvent(QMouseEvent *event) override;
    virtual void mouseMoveEvent(QMouseEvent *event) override;
    virtual void resizeEvent(QResizeEvent *event) override;
private:
    void initEdging();
    void initSquares();
    void initTextFonts();
    void setFontPropertiesToLayoutTexts(QLayout* qLayout);
    void initTurnIndicator();
private:
    void fillBoardWithInitialPieces();
    void setPiece(int figure, QLabel* label);
private:
    int getPieceCodeAt(int row, int column);
    int getPieceCodeAtSquare(int sq);
    QRect getPieceRectFromImageByCode(int piece);
    QRect getCroppedRectByCodeWhenImageHasTwoRows(bool isPieceBlack, int piece);
    QRect getCroppedRectByCodeWhenImageHasARow(bool isPieceBlack, int piece);
    Square getSquareAt(int sq);
    QLayoutItem *getLayoutChildItem(QLayoutItem* item);
    QLabel *getLabelFromSquareWidgetAt(Square square);
    void recalculateBorderWidth(int sq);
    void reorderCoordinateLayouts();
    void reorderLayout(QLayout* layout);
signals:
    void BoardChanged(int from, int to);
private slots:
    void on_pushButtonTurn_clicked();
private:
    bool _Orient = true;
    bool _ColorTurn = true;
    bool _BoldFontBorder = true;
    QColor _ColorLSquare;
    QColor _ColorDSquare;
    QColor _ColorBorder = QColor::fromRgb(171, 73, 0);
    QColor _ColorFontBorder = QColor(Qt::white);
    int _SizeFontBorder = 12;
    int _PieceImage = 0;
private:
    const int PIECE_IMAGES_COUNT = 3; // Количество наборов фигур
    QImage* _pieceImages; // Изображения финурок, добавленные извне

    const int BOARD_DIMENSION = 10; // Количество клеток по горизонтали и вертикали
    const int BOARD_SIZE = BOARD_DIMENSION * BOARD_DIMENSION;
    const int FIGURES_COUNT = 6;
    const float MARK_WIDTH = 2; // Размер маркировки в пикселях (px)
    const int IMAGE_SCALE_DIMENSION = 8; // Коэффициент сжатия размера фигурки в клетку доски

    Ui::ChessBoardWidget *ui;
    int* _board;

    enum Pieces {WP=1, WN=2, WB=3, WR=4, WQ=5, WK=6, BP=9, BN=10, BB=11, BR=12, BQ=13, BK=14, EMPTY=16};

    int _sq = -1; // индекс _board (позиция), который(-ая) указывает, где сейчас выбранная фигурка располагается
    bool _isPressed = false;

    QPixmap _moveableCursorPixmap = QPixmap(":/icons/img/closedhand.png"); // Изображение Курсора при перемещении
    QLabel* _labelOfPiece;
    QPixmap _piecePixmap;
};

#endif // CHESSBOARDWIDGET_H
