QT += widgets

TEMPLATE = lib
DEFINES += CHESSBOARD_LIBRARY

CONFIG += c++17

# You can make your code fail to compile if it uses deprecated APIs.
# In order to do so, uncomment the following line.
#DEFINES += QT_DISABLE_DEPRECATED_BEFORE=0x060000    # disables all the APIs deprecated before Qt 6.0.0

SOURCES += \
    ../ChessBoardWidget/chessboardwidget.cpp

HEADERS += \
    ChessBoard_global.h \
    ../ChessBoardWidget/chessboardwidget.h

# Default rules for deployment.
unix {
    target.path = /usr/lib
}
!isEmpty(target.path): INSTALLS += target

FORMS += \
    ../ChessBoardWidget/chessboardwidget.ui

RESOURCES += \
    icons.qrc
