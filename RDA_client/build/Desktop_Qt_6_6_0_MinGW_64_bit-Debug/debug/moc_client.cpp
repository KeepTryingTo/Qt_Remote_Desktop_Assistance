/****************************************************************************
** Meta object code from reading C++ file 'client.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.6.0)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../../client.h"
#include <QtGui/qtextcursor.h>
#include <QtNetwork/QSslPreSharedKeyAuthenticator>
#include <QtNetwork/QSslError>
#include <QtCore/qmetatype.h>

#if __has_include(<QtCore/qtmochelpers.h>)
#include <QtCore/qtmochelpers.h>
#else
QT_BEGIN_MOC_NAMESPACE
#endif


#include <memory>

#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'client.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 68
#error "This file was generated using the moc from 6.6.0. It"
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
struct qt_meta_stringdata_CLASSClientENDCLASS_t {};
static constexpr auto qt_meta_stringdata_CLASSClientENDCLASS = QtMocHelpers::stringData(
    "Client",
    "getLocalIp",
    "",
    "onConnected",
    "onDisconnected",
    "onTextMessageReceived",
    "msg",
    "onError",
    "QAbstractSocket::SocketError",
    "error",
    "getConnectionQuality",
    "getConnectionDuration",
    "getSocketStateString",
    "QAbstractSocket::SocketState",
    "state",
    "onBinaryMessageReceived",
    "message",
    "processScreenFrame",
    "onScreenVisibilityChanged",
    "visible",
    "onRemoteMouseEvent",
    "position",
    "Qt::MouseButton",
    "button",
    "action",
    "onRemoteKeyEvent",
    "key",
    "Qt::KeyboardModifiers",
    "modifiers",
    "text",
    "isPress",
    "on_conn_btn_clicked",
    "on_disconn_btn_clicked",
    "on_search_btn_clicked",
    "on_upload_btn_clicked",
    "on_exit_btn_clicked",
    "on_download_file_clicked",
    "on_control_btn_clicked"
);
#else  // !QT_MOC_HAS_STRING_DATA
struct qt_meta_stringdata_CLASSClientENDCLASS_t {
    uint offsetsAndSizes[76];
    char stringdata0[7];
    char stringdata1[11];
    char stringdata2[1];
    char stringdata3[12];
    char stringdata4[15];
    char stringdata5[22];
    char stringdata6[4];
    char stringdata7[8];
    char stringdata8[29];
    char stringdata9[6];
    char stringdata10[21];
    char stringdata11[22];
    char stringdata12[21];
    char stringdata13[29];
    char stringdata14[6];
    char stringdata15[24];
    char stringdata16[8];
    char stringdata17[19];
    char stringdata18[26];
    char stringdata19[8];
    char stringdata20[19];
    char stringdata21[9];
    char stringdata22[16];
    char stringdata23[7];
    char stringdata24[7];
    char stringdata25[17];
    char stringdata26[4];
    char stringdata27[22];
    char stringdata28[10];
    char stringdata29[5];
    char stringdata30[8];
    char stringdata31[20];
    char stringdata32[23];
    char stringdata33[22];
    char stringdata34[22];
    char stringdata35[20];
    char stringdata36[25];
    char stringdata37[23];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(sizeof(qt_meta_stringdata_CLASSClientENDCLASS_t::offsetsAndSizes) + ofs), len 
Q_CONSTINIT static const qt_meta_stringdata_CLASSClientENDCLASS_t qt_meta_stringdata_CLASSClientENDCLASS = {
    {
        QT_MOC_LITERAL(0, 6),  // "Client"
        QT_MOC_LITERAL(7, 10),  // "getLocalIp"
        QT_MOC_LITERAL(18, 0),  // ""
        QT_MOC_LITERAL(19, 11),  // "onConnected"
        QT_MOC_LITERAL(31, 14),  // "onDisconnected"
        QT_MOC_LITERAL(46, 21),  // "onTextMessageReceived"
        QT_MOC_LITERAL(68, 3),  // "msg"
        QT_MOC_LITERAL(72, 7),  // "onError"
        QT_MOC_LITERAL(80, 28),  // "QAbstractSocket::SocketError"
        QT_MOC_LITERAL(109, 5),  // "error"
        QT_MOC_LITERAL(115, 20),  // "getConnectionQuality"
        QT_MOC_LITERAL(136, 21),  // "getConnectionDuration"
        QT_MOC_LITERAL(158, 20),  // "getSocketStateString"
        QT_MOC_LITERAL(179, 28),  // "QAbstractSocket::SocketState"
        QT_MOC_LITERAL(208, 5),  // "state"
        QT_MOC_LITERAL(214, 23),  // "onBinaryMessageReceived"
        QT_MOC_LITERAL(238, 7),  // "message"
        QT_MOC_LITERAL(246, 18),  // "processScreenFrame"
        QT_MOC_LITERAL(265, 25),  // "onScreenVisibilityChanged"
        QT_MOC_LITERAL(291, 7),  // "visible"
        QT_MOC_LITERAL(299, 18),  // "onRemoteMouseEvent"
        QT_MOC_LITERAL(318, 8),  // "position"
        QT_MOC_LITERAL(327, 15),  // "Qt::MouseButton"
        QT_MOC_LITERAL(343, 6),  // "button"
        QT_MOC_LITERAL(350, 6),  // "action"
        QT_MOC_LITERAL(357, 16),  // "onRemoteKeyEvent"
        QT_MOC_LITERAL(374, 3),  // "key"
        QT_MOC_LITERAL(378, 21),  // "Qt::KeyboardModifiers"
        QT_MOC_LITERAL(400, 9),  // "modifiers"
        QT_MOC_LITERAL(410, 4),  // "text"
        QT_MOC_LITERAL(415, 7),  // "isPress"
        QT_MOC_LITERAL(423, 19),  // "on_conn_btn_clicked"
        QT_MOC_LITERAL(443, 22),  // "on_disconn_btn_clicked"
        QT_MOC_LITERAL(466, 21),  // "on_search_btn_clicked"
        QT_MOC_LITERAL(488, 21),  // "on_upload_btn_clicked"
        QT_MOC_LITERAL(510, 19),  // "on_exit_btn_clicked"
        QT_MOC_LITERAL(530, 24),  // "on_download_file_clicked"
        QT_MOC_LITERAL(555, 22)   // "on_control_btn_clicked"
    },
    "Client",
    "getLocalIp",
    "",
    "onConnected",
    "onDisconnected",
    "onTextMessageReceived",
    "msg",
    "onError",
    "QAbstractSocket::SocketError",
    "error",
    "getConnectionQuality",
    "getConnectionDuration",
    "getSocketStateString",
    "QAbstractSocket::SocketState",
    "state",
    "onBinaryMessageReceived",
    "message",
    "processScreenFrame",
    "onScreenVisibilityChanged",
    "visible",
    "onRemoteMouseEvent",
    "position",
    "Qt::MouseButton",
    "button",
    "action",
    "onRemoteKeyEvent",
    "key",
    "Qt::KeyboardModifiers",
    "modifiers",
    "text",
    "isPress",
    "on_conn_btn_clicked",
    "on_disconn_btn_clicked",
    "on_search_btn_clicked",
    "on_upload_btn_clicked",
    "on_exit_btn_clicked",
    "on_download_file_clicked",
    "on_control_btn_clicked"
};
#undef QT_MOC_LITERAL
#endif // !QT_MOC_HAS_STRING_DATA
} // unnamed namespace

Q_CONSTINIT static const uint qt_meta_data_CLASSClientENDCLASS[] = {

 // content:
      12,       // revision
       0,       // classname
       0,    0, // classinfo
      20,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       0,       // signalCount

 // slots: name, argc, parameters, tag, flags, initial metatype offsets
       1,    0,  134,    2, 0x08,    1 /* Private */,
       3,    0,  135,    2, 0x08,    2 /* Private */,
       4,    0,  136,    2, 0x08,    3 /* Private */,
       5,    1,  137,    2, 0x08,    4 /* Private */,
       7,    1,  140,    2, 0x08,    6 /* Private */,
      10,    0,  143,    2, 0x08,    8 /* Private */,
      11,    0,  144,    2, 0x08,    9 /* Private */,
      12,    1,  145,    2, 0x08,   10 /* Private */,
      15,    1,  148,    2, 0x08,   12 /* Private */,
      17,    1,  151,    2, 0x08,   14 /* Private */,
      18,    1,  154,    2, 0x08,   16 /* Private */,
      20,    3,  157,    2, 0x08,   18 /* Private */,
      25,    4,  164,    2, 0x08,   22 /* Private */,
      31,    0,  173,    2, 0x08,   27 /* Private */,
      32,    0,  174,    2, 0x08,   28 /* Private */,
      33,    0,  175,    2, 0x08,   29 /* Private */,
      34,    0,  176,    2, 0x08,   30 /* Private */,
      35,    0,  177,    2, 0x08,   31 /* Private */,
      36,    0,  178,    2, 0x08,   32 /* Private */,
      37,    0,  179,    2, 0x08,   33 /* Private */,

 // slots: parameters
    QMetaType::QString,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::QString,    6,
    QMetaType::Void, 0x80000000 | 8,    9,
    QMetaType::QString,
    QMetaType::QString,
    QMetaType::QString, 0x80000000 | 13,   14,
    QMetaType::Void, QMetaType::QByteArray,   16,
    QMetaType::Void, QMetaType::QByteArray,   16,
    QMetaType::Void, QMetaType::Bool,   19,
    QMetaType::Void, QMetaType::QPoint, 0x80000000 | 22, QMetaType::QString,   21,   23,   24,
    QMetaType::Void, QMetaType::Int, 0x80000000 | 27, QMetaType::QString, QMetaType::Bool,   26,   28,   29,   30,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,

       0        // eod
};

Q_CONSTINIT const QMetaObject Client::staticMetaObject = { {
    QMetaObject::SuperData::link<QMainWindow::staticMetaObject>(),
    qt_meta_stringdata_CLASSClientENDCLASS.offsetsAndSizes,
    qt_meta_data_CLASSClientENDCLASS,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_stringdata_CLASSClientENDCLASS_t,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<Client, std::true_type>,
        // method 'getLocalIp'
        QtPrivate::TypeAndForceComplete<QString, std::false_type>,
        // method 'onConnected'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'onDisconnected'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'onTextMessageReceived'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QString &, std::false_type>,
        // method 'onError'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<QAbstractSocket::SocketError, std::false_type>,
        // method 'getConnectionQuality'
        QtPrivate::TypeAndForceComplete<QString, std::false_type>,
        // method 'getConnectionDuration'
        QtPrivate::TypeAndForceComplete<QString, std::false_type>,
        // method 'getSocketStateString'
        QtPrivate::TypeAndForceComplete<QString, std::false_type>,
        QtPrivate::TypeAndForceComplete<QAbstractSocket::SocketState, std::false_type>,
        // method 'onBinaryMessageReceived'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QByteArray &, std::false_type>,
        // method 'processScreenFrame'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QByteArray &, std::false_type>,
        // method 'onScreenVisibilityChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<bool, std::false_type>,
        // method 'onRemoteMouseEvent'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<QPoint, std::false_type>,
        QtPrivate::TypeAndForceComplete<Qt::MouseButton, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QString &, std::false_type>,
        // method 'onRemoteKeyEvent'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<int, std::false_type>,
        QtPrivate::TypeAndForceComplete<Qt::KeyboardModifiers, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QString &, std::false_type>,
        QtPrivate::TypeAndForceComplete<bool, std::false_type>,
        // method 'on_conn_btn_clicked'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'on_disconn_btn_clicked'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'on_search_btn_clicked'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'on_upload_btn_clicked'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'on_exit_btn_clicked'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'on_download_file_clicked'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'on_control_btn_clicked'
        QtPrivate::TypeAndForceComplete<void, std::false_type>
    >,
    nullptr
} };

void Client::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<Client *>(_o);
        (void)_t;
        switch (_id) {
        case 0: { QString _r = _t->getLocalIp();
            if (_a[0]) *reinterpret_cast< QString*>(_a[0]) = std::move(_r); }  break;
        case 1: _t->onConnected(); break;
        case 2: _t->onDisconnected(); break;
        case 3: _t->onTextMessageReceived((*reinterpret_cast< std::add_pointer_t<QString>>(_a[1]))); break;
        case 4: _t->onError((*reinterpret_cast< std::add_pointer_t<QAbstractSocket::SocketError>>(_a[1]))); break;
        case 5: { QString _r = _t->getConnectionQuality();
            if (_a[0]) *reinterpret_cast< QString*>(_a[0]) = std::move(_r); }  break;
        case 6: { QString _r = _t->getConnectionDuration();
            if (_a[0]) *reinterpret_cast< QString*>(_a[0]) = std::move(_r); }  break;
        case 7: { QString _r = _t->getSocketStateString((*reinterpret_cast< std::add_pointer_t<QAbstractSocket::SocketState>>(_a[1])));
            if (_a[0]) *reinterpret_cast< QString*>(_a[0]) = std::move(_r); }  break;
        case 8: _t->onBinaryMessageReceived((*reinterpret_cast< std::add_pointer_t<QByteArray>>(_a[1]))); break;
        case 9: _t->processScreenFrame((*reinterpret_cast< std::add_pointer_t<QByteArray>>(_a[1]))); break;
        case 10: _t->onScreenVisibilityChanged((*reinterpret_cast< std::add_pointer_t<bool>>(_a[1]))); break;
        case 11: _t->onRemoteMouseEvent((*reinterpret_cast< std::add_pointer_t<QPoint>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<Qt::MouseButton>>(_a[2])),(*reinterpret_cast< std::add_pointer_t<QString>>(_a[3]))); break;
        case 12: _t->onRemoteKeyEvent((*reinterpret_cast< std::add_pointer_t<int>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<Qt::KeyboardModifiers>>(_a[2])),(*reinterpret_cast< std::add_pointer_t<QString>>(_a[3])),(*reinterpret_cast< std::add_pointer_t<bool>>(_a[4]))); break;
        case 13: _t->on_conn_btn_clicked(); break;
        case 14: _t->on_disconn_btn_clicked(); break;
        case 15: _t->on_search_btn_clicked(); break;
        case 16: _t->on_upload_btn_clicked(); break;
        case 17: _t->on_exit_btn_clicked(); break;
        case 18: _t->on_download_file_clicked(); break;
        case 19: _t->on_control_btn_clicked(); break;
        default: ;
        }
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        switch (_id) {
        default: *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType(); break;
        case 4:
            switch (*reinterpret_cast<int*>(_a[1])) {
            default: *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType(); break;
            case 0:
                *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType::fromType< QAbstractSocket::SocketError >(); break;
            }
            break;
        case 7:
            switch (*reinterpret_cast<int*>(_a[1])) {
            default: *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType(); break;
            case 0:
                *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType::fromType< QAbstractSocket::SocketState >(); break;
            }
            break;
        }
    }
}

const QMetaObject *Client::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *Client::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_CLASSClientENDCLASS.stringdata0))
        return static_cast<void*>(this);
    return QMainWindow::qt_metacast(_clname);
}

int Client::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QMainWindow::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 20)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 20;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 20)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 20;
    }
    return _id;
}
QT_WARNING_POP
