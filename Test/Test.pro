include(gtest_dependency.pri)

TEMPLATE = app
CONFIG += console c++17 thread
CONFIG -= app_bundle
CONFIG += qt

QT += widgets

SOURCES += \
        main.cpp \
        ../ChessBoardWidget/chessboardwidget.cpp \
        tst_chessboardwidget.cpp

HEADERS += \
        ../ChessBoardWidget/chessboardwidget.h

FORMS += \
        ../ChessBoardWidget/ChessBoardWidget.ui
