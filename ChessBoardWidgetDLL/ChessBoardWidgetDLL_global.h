#ifndef CHESSBOARD_GLOBAL_H
#define CHESSBOARD_GLOBAL_H

#include <QtCore/qglobal.h>
#include <QWidget>
#include <QLabel>
#include <QPushButton>
#include <QGridLayout>
#include <QHBoxLayout>
#include <QVBoxLayout>
#include <QLayoutItem>

#include <QMouseEvent>
#include <QDrag>
#include <QMimeData>

#if defined(CHESSBOARD_LIBRARY)
#define CHESSBOARD_EXPORT Q_DECL_EXPORT
#else
#define CHESSBOARD_EXPORT Q_DECL_IMPORT
#endif

#endif // CHESSBOARD_GLOBAL_H
