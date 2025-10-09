#include <gmock/gmock-matchers.h>
#include <gtest/gtest.h>
#include <memory>
#include "../ChessBoardWidget/src/chessboardwidget.h"

using namespace testing;

class ChessBoardWidgetTest : public ::testing::Test {
protected:
    std::unique_ptr<ChessBoardWidget> board;

    void SetUp() override
    {
        board = std::make_unique<ChessBoardWidget>();
    }

    void TearDown() override
    {
        board.reset();
    }
};


TEST_F(ChessBoardWidgetTest, WhenOrientIsTrue)
{
    board->SetOrient(true);
    ASSERT_THAT(board->Orient(), Eq(true));
}
TEST_F(ChessBoardWidgetTest, WhenOrientIsFalse)
{
    board->SetOrient(false);
    ASSERT_THAT(board->Orient(), Eq(false));
}

TEST_F(ChessBoardWidgetTest, WhenColorTurnIsTrue)
{
    board->SetColorTurn(true);
    ASSERT_THAT(board->ColorTurn(), Eq(true));
}
TEST_F(ChessBoardWidgetTest, WhenColorTurnIsFalse)
{
    board->SetColorTurn(false);
    ASSERT_THAT(board->ColorTurn(), Eq(false));
}

TEST_F(ChessBoardWidgetTest, WhenBoldFontBorderIsTrue)
{
    board->SetBoldFontBorder(true);
    ASSERT_THAT(board->BoldFontBorder(), Eq(true));
}
TEST_F(ChessBoardWidgetTest, WhenBoldFontBorderIsFalse)
{
    board->SetBoldFontBorder(false);
    ASSERT_THAT(board->BoldFontBorder(), Eq(false));
}
