/****************************************************************************
** Meta object code from reading C++ file 'chessboardwidget.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.6.1)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../../chessboardwidget.h"
#include <QtGui/qtextcursor.h>
#include <QtCore/qmetatype.h>

#if __has_include(<QtCore/qtmochelpers.h>)
#include <QtCore/qtmochelpers.h>
#else
QT_BEGIN_MOC_NAMESPACE
#endif


#include <memory>

#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'chessboardwidget.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 68
#error "This file was generated using the moc from 6.6.1. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

#ifndef Q_CONSTINIT
#define Q_CONSTINIT
#endif

QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
QT_WARNING_DISABLE_GCC("-Wuseless-cast")
namespace {

#ifdef QT_MOC_HAS_STRINGDATA
struct qt_meta_stringdata_CLASSChessBoardWidgetENDCLASS_t {};
static constexpr auto qt_meta_stringdata_CLASSChessBoardWidgetENDCLASS = QtMocHelpers::stringData(
    "ChessBoardWidget",
    "BoardChanged",
    "",
    "from",
    "to",
    "on_pushButtonTurn_clicked",
    "Orient",
    "ColorTurn",
    "ColorLSquare",
    "ColorDSquare",
    "ColorBorder",
    "ColorFontBorder",
    "SizeFontBorder",
    "PieceImage"
);
#else  // !QT_MOC_HAS_STRING_DATA
struct qt_meta_stringdata_CLASSChessBoardWidgetENDCLASS_t {
    uint offsetsAndSizes[28];
    char stringdata0[17];
    char stringdata1[13];
    char stringdata2[1];
    char stringdata3[5];
    char stringdata4[3];
    char stringdata5[26];
    char stringdata6[7];
    char stringdata7[10];
    char stringdata8[13];
    char stringdata9[13];
    char stringdata10[12];
    char stringdata11[16];
    char stringdata12[15];
    char stringdata13[11];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(sizeof(qt_meta_stringdata_CLASSChessBoardWidgetENDCLASS_t::offsetsAndSizes) + ofs), len 
Q_CONSTINIT static const qt_meta_stringdata_CLASSChessBoardWidgetENDCLASS_t qt_meta_stringdata_CLASSChessBoardWidgetENDCLASS = {
    {
        QT_MOC_LITERAL(0, 16),  // "ChessBoardWidget"
        QT_MOC_LITERAL(17, 12),  // "BoardChanged"
        QT_MOC_LITERAL(30, 0),  // ""
        QT_MOC_LITERAL(31, 4),  // "from"
        QT_MOC_LITERAL(36, 2),  // "to"
        QT_MOC_LITERAL(39, 25),  // "on_pushButtonTurn_clicked"
        QT_MOC_LITERAL(65, 6),  // "Orient"
        QT_MOC_LITERAL(72, 9),  // "ColorTurn"
        QT_MOC_LITERAL(82, 12),  // "ColorLSquare"
        QT_MOC_LITERAL(95, 12),  // "ColorDSquare"
        QT_MOC_LITERAL(108, 11),  // "ColorBorder"
        QT_MOC_LITERAL(120, 15),  // "ColorFontBorder"
        QT_MOC_LITERAL(136, 14),  // "SizeFontBorder"
        QT_MOC_LITERAL(151, 10)   // "PieceImage"
    },
    "ChessBoardWidget",
    "BoardChanged",
    "",
    "from",
    "to",
    "on_pushButtonTurn_clicked",
    "Orient",
    "ColorTurn",
    "ColorLSquare",
    "ColorDSquare",
    "ColorBorder",
    "ColorFontBorder",
    "SizeFontBorder",
    "PieceImage"
};
#undef QT_MOC_LITERAL
#endif // !QT_MOC_HAS_STRING_DATA
} // unnamed namespace

Q_CONSTINIT static const uint qt_meta_data_CLASSChessBoardWidgetENDCLASS[] = {

 // content:
      12,       // revision
       0,       // classname
       0,    0, // classinfo
       2,   14, // methods
       8,   32, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       1,       // signalCount

 // signals: name, argc, parameters, tag, flags, initial metatype offsets
       1,    2,   26,    2, 0x06,    9 /* Public */,

 // slots: name, argc, parameters, tag, flags, initial metatype offsets
       5,    0,   31,    2, 0x08,   12 /* Private */,

 // signals: parameters
    QMetaType::Void, QMetaType::Int, QMetaType::Int,    3,    4,

 // slots: parameters
    QMetaType::Void,

 // properties: name, type, flags
       6, QMetaType::Bool, 0x00015003, uint(-1), 0,
       7, QMetaType::Bool, 0x00015003, uint(-1), 0,
       8, QMetaType::QColor, 0x00015003, uint(-1), 0,
       9, QMetaType::QColor, 0x00015003, uint(-1), 0,
      10, QMetaType::QColor, 0x00015003, uint(-1), 0,
      11, QMetaType::QColor, 0x00015003, uint(-1), 0,
      12, QMetaType::Int, 0x00015003, uint(-1), 0,
      13, QMetaType::Int, 0x00015003, uint(-1), 0,

       0        // eod
};

Q_CONSTINIT const QMetaObject ChessBoardWidget::staticMetaObject = { {
    QMetaObject::SuperData::link<QWidget::staticMetaObject>(),
    qt_meta_stringdata_CLASSChessBoardWidgetENDCLASS.offsetsAndSizes,
    qt_meta_data_CLASSChessBoardWidgetENDCLASS,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_stringdata_CLASSChessBoardWidgetENDCLASS_t,
        // property 'Orient'
        QtPrivate::TypeAndForceComplete<bool, std::true_type>,
        // property 'ColorTurn'
        QtPrivate::TypeAndForceComplete<bool, std::true_type>,
        // property 'ColorLSquare'
        QtPrivate::TypeAndForceComplete<QColor, std::true_type>,
        // property 'ColorDSquare'
        QtPrivate::TypeAndForceComplete<QColor, std::true_type>,
        // property 'ColorBorder'
        QtPrivate::TypeAndForceComplete<QColor, std::true_type>,
        // property 'ColorFontBorder'
        QtPrivate::TypeAndForceComplete<QColor, std::true_type>,
        // property 'SizeFontBorder'
        QtPrivate::TypeAndForceComplete<int, std::true_type>,
        // property 'PieceImage'
        QtPrivate::TypeAndForceComplete<int, std::true_type>,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<ChessBoardWidget, std::true_type>,
        // method 'BoardChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<int, std::false_type>,
        QtPrivate::TypeAndForceComplete<int, std::false_type>,
        // method 'on_pushButtonTurn_clicked'
        QtPrivate::TypeAndForceComplete<void, std::false_type>
    >,
    nullptr
} };

void ChessBoardWidget::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<ChessBoardWidget *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->BoardChanged((*reinterpret_cast< std::add_pointer_t<int>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<int>>(_a[2]))); break;
        case 1: _t->on_pushButtonTurn_clicked(); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (ChessBoardWidget::*)(int , int );
            if (_t _q_method = &ChessBoardWidget::BoardChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 0;
                return;
            }
        }
    } else if (_c == QMetaObject::ReadProperty) {
        auto *_t = static_cast<ChessBoardWidget *>(_o);
        (void)_t;
        void *_v = _a[0];
        switch (_id) {
        case 0: *reinterpret_cast< bool*>(_v) = _t->Orient(); break;
        case 1: *reinterpret_cast< bool*>(_v) = _t->ColorTurn(); break;
        case 2: *reinterpret_cast< QColor*>(_v) = _t->ColorLSquare(); break;
        case 3: *reinterpret_cast< QColor*>(_v) = _t->ColorDSquare(); break;
        case 4: *reinterpret_cast< QColor*>(_v) = _t->ColorBorder(); break;
        case 5: *reinterpret_cast< QColor*>(_v) = _t->ColorFontBorder(); break;
        case 6: *reinterpret_cast< int*>(_v) = _t->SizeFontBorder(); break;
        case 7: *reinterpret_cast< int*>(_v) = _t->PieceImage(); break;
        default: break;
        }
    } else if (_c == QMetaObject::WriteProperty) {
        auto *_t = static_cast<ChessBoardWidget *>(_o);
        (void)_t;
        void *_v = _a[0];
        switch (_id) {
        case 0: _t->SetOrient(*reinterpret_cast< bool*>(_v)); break;
        case 1: _t->SetColorTurn(*reinterpret_cast< bool*>(_v)); break;
        case 2: _t->SetColorLSquare(*reinterpret_cast< QColor*>(_v)); break;
        case 3: _t->SetColorDSquare(*reinterpret_cast< QColor*>(_v)); break;
        case 4: _t->SetColorBorder(*reinterpret_cast< QColor*>(_v)); break;
        case 5: _t->SetColorFontBorder(*reinterpret_cast< QColor*>(_v)); break;
        case 6: _t->SetSizeFontBorder(*reinterpret_cast< int*>(_v)); break;
        case 7: _t->SetPieceImage(*reinterpret_cast< int*>(_v)); break;
        default: break;
        }
    } else if (_c == QMetaObject::ResetProperty) {
    } else if (_c == QMetaObject::BindableProperty) {
    }
}

const QMetaObject *ChessBoardWidget::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *ChessBoardWidget::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_CLASSChessBoardWidgetENDCLASS.stringdata0))
        return static_cast<void*>(this);
    return QWidget::qt_metacast(_clname);
}

int ChessBoardWidget::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QWidget::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 2)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 2;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 2)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 2;
    }else if (_c == QMetaObject::ReadProperty || _c == QMetaObject::WriteProperty
            || _c == QMetaObject::ResetProperty || _c == QMetaObject::BindableProperty
            || _c == QMetaObject::RegisterPropertyMetaType) {
        qt_static_metacall(this, _c, _id, _a);
        _id -= 8;
    }
    return _id;
}

// SIGNAL 0
void ChessBoardWidget::BoardChanged(int _t1, int _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))) };
    QMetaObject::activate(this, &staticMetaObject, 0, _a);
}
QT_WARNING_POP
