#ifndef CHESSBOARDWIDGET_H
#define CHESSBOARDWIDGET_H

#include <QWidget>
#include <QVector>

class QLabel;
class QLayoutItem;
class QMouseEvent;
class QDrag;
class QMimeData;
class QColor;

namespace Ui
{
    class ChessBoardWidget;
}

struct Square
{
    explicit Square(): row(0), column(0)
    {}
    explicit Square(int row, int column): row(row), column(column)
    {}
    int row;
    int column;
};

class ChessBoardWidget : public QWidget
{
    Q_OBJECT

public:
    void SetOrient(bool orient);
    bool Orient() const
    { return _Orient; }

    void SetColorTurn(bool colorTurn);
    bool ColorTurn() const
    { return _ColorTurn; }

    void SetBoldFontBorder(bool boldFontBorder);
    bool BoldFontBorder() const
    { return _BoldFontBorder; }

    void SetColorLSquare(QColor colorLSquare);
    QColor ColorLSquare() const
    { return _ColorLSquare; }

    void SetColorDSquare(QColor colorDSquare);
    QColor ColorDSquare() const
    { return _ColorDSquare; }

    void SetColorBorder(QColor color);
    QColor ColorBorder() const
    { return _ColorBorder; }

    void SetColorFontBorder(QColor color);
    QColor ColorFontBorder() const
    { return _ColorFontBorder; }

    void SetSizeFontBorder(int size);
    int SizeFontBorder() const
    { return _SizeFontBorder; }

    void SetPieceImage(int number);
    int PieceImage() const
    { return _PieceImage; }

    explicit ChessBoardWidget(QWidget *parent = nullptr);
    virtual ~ChessBoardWidget();

public slots:
    void InitBoard();
    void ClearBoard();
    void ClearSquare(int sq);
    void SetSquare(int sq, int fig);
    void SetupFromArray(const int* const brd_array);
    void PieceMove(int from, int to);
    void MarkSquare(int sq, Qt::GlobalColor color);
    void DelMarkSquare(int sq);
    void AddPiecesImage(const QImage &image);

protected:
    virtual void dropEvent(QDropEvent *event);
    virtual void dragEnterEvent(QDragEnterEvent *event);
    virtual void dragLeaveEvent(QDragLeaveEvent *event);
    virtual void mousePressEvent(QMouseEvent *event);
    virtual void mouseMoveEvent(QMouseEvent *event);
    virtual void resizeEvent(QResizeEvent *event);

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
    int getPieceCodeAt(int row, int column) const;
    int getPieceCodeAtSquare(int sq) const;
    QRect getPieceRectFromImageByCode(int piece) const;
    QRect getCroppedRectByCodeWhenImageHasTwoRows(bool isPieceBlack, int piece) const;
    QRect getCroppedRectByCodeWhenImageHasARow(bool isPieceBlack, int piece) const;
    Square getSquareAt(int sq) const;
    QLayoutItem *getLayoutChildItem(QLayoutItem* item);
    QLabel *getLabelFromSquareWidgetAt(Square square);
    void recalculateBorderWidth(int sq);
    void reorderCoordinateLayouts();
    void reorderLayout(QLayout *layout);

signals:
    void BoardChanged(int from, int to);

private:
    bool _Orient { true };
    bool _ColorTurn { true };
    bool _BoldFontBorder { true };
    QColor _ColorLSquare { "#ffe2ac" };
    QColor _ColorDSquare { "#ce9769" };
    QColor _ColorBorder { QColor::fromRgb(171, 73, 0) };
    QColor _ColorFontBorder { Qt::white };
    int _SizeFontBorder { 12 };
    int _PieceImage { 0 };

private:
    QVector<QImage> _pieceImages; // Изображения финурок, добавленные извне

    const static int BOARD_DIMENSION { 10 }; // Количество клеток по горизонтали и вертикали
    const static int BOARD_SIZE { BOARD_DIMENSION * BOARD_DIMENSION };
    const static int FIGURES_COUNT { 6 };
    constexpr static float MARK_WIDTH { 2.0f }; // Размер маркировки в пикселях (px)
    const static int IMAGE_SCALE_DIMENSION { 8 }; // Коэффициент сжатия размера фигурки в клетку доски

    Ui::ChessBoardWidget *ui { nullptr };
    int _board[BOARD_SIZE];

    enum Pieces {WP=1, WN=2, WB=3, WR=4, WQ=5, WK=6, BP=9, BN=10, BB=11, BR=12, BQ=13, BK=14, EMPTY=16};

    int _sq { -1 }; // индекс _board (позиция), который(-ая) указывает, где сейчас выбранная фигурка располагается
    bool _isPressed { false };

    QPixmap _moveableCursorPixmap { ":/icons/img/closedhand.png" }; // Изображение Курсора при перемещении
    QLabel *_labelOfPiece { nullptr };
    QPixmap _piecePixmap;

};

#endif // CHESSBOARDWIDGET_H
