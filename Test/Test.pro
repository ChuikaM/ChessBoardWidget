include(gtest_dependency.pri)

TEMPLATE = app
CONFIG += console c++17 thread
CONFIG -= app_bundle
CONFIG += qt

QT += widgets

SOURCES += \
        main.cpp \
        ../ChessBoardWidget/src/chessboardwidget.cpp \
        tst_chessboardwidget.cpp

HEADERS += \
        ../ChessBoardWidget/src/chessboardwidget.h

FORMS += \
        ../ChessBoardWidget/src/ChessBoardWidget.ui
