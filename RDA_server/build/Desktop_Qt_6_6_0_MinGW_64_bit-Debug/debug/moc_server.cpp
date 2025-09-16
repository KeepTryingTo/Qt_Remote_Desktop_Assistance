/****************************************************************************
** Meta object code from reading C++ file 'server.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.6.0)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../../server.h"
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
#error "The header file 'server.h' doesn't include <QObject>."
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
struct qt_meta_stringdata_CLASSServerENDCLASS_t {};
static constexpr auto qt_meta_stringdata_CLASSServerENDCLASS = QtMocHelpers::stringData(
    "Server",
    "on_listen_btn_clicked",
    "",
    "onClientDisconnected",
    "onNewConnection",
    "getLocalIp",
    "onBinaryMessageReceived",
    "message",
    "getSocketStateString",
    "QAbstractSocket::SocketState",
    "state",
    "processFileChunk",
    "data",
    "processFileHeader",
    "getConnectionQuality",
    "getConnectionDuration",
    "on_exit_btn_clicked",
    "on_close_btn_clicked",
    "on_sendfile_btn_clicked",
    "on_download_file_btn_clicked",
    "on_search_btn_clicked",
    "on_start_screen_shared_clicked",
    "on_close_shared_btn_clicked",
    "on_frame_ratio_slider_sliderMoved",
    "position",
    "on_quality_slider_sliderMoved"
);
#else  // !QT_MOC_HAS_STRING_DATA
struct qt_meta_stringdata_CLASSServerENDCLASS_t {
    uint offsetsAndSizes[52];
    char stringdata0[7];
    char stringdata1[22];
    char stringdata2[1];
    char stringdata3[21];
    char stringdata4[16];
    char stringdata5[11];
    char stringdata6[24];
    char stringdata7[8];
    char stringdata8[21];
    char stringdata9[29];
    char stringdata10[6];
    char stringdata11[17];
    char stringdata12[5];
    char stringdata13[18];
    char stringdata14[21];
    char stringdata15[22];
    char stringdata16[20];
    char stringdata17[21];
    char stringdata18[24];
    char stringdata19[29];
    char stringdata20[22];
    char stringdata21[31];
    char stringdata22[28];
    char stringdata23[34];
    char stringdata24[9];
    char stringdata25[30];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(sizeof(qt_meta_stringdata_CLASSServerENDCLASS_t::offsetsAndSizes) + ofs), len 
Q_CONSTINIT static const qt_meta_stringdata_CLASSServerENDCLASS_t qt_meta_stringdata_CLASSServerENDCLASS = {
    {
        QT_MOC_LITERAL(0, 6),  // "Server"
        QT_MOC_LITERAL(7, 21),  // "on_listen_btn_clicked"
        QT_MOC_LITERAL(29, 0),  // ""
        QT_MOC_LITERAL(30, 20),  // "onClientDisconnected"
        QT_MOC_LITERAL(51, 15),  // "onNewConnection"
        QT_MOC_LITERAL(67, 10),  // "getLocalIp"
        QT_MOC_LITERAL(78, 23),  // "onBinaryMessageReceived"
        QT_MOC_LITERAL(102, 7),  // "message"
        QT_MOC_LITERAL(110, 20),  // "getSocketStateString"
        QT_MOC_LITERAL(131, 28),  // "QAbstractSocket::SocketState"
        QT_MOC_LITERAL(160, 5),  // "state"
        QT_MOC_LITERAL(166, 16),  // "processFileChunk"
        QT_MOC_LITERAL(183, 4),  // "data"
        QT_MOC_LITERAL(188, 17),  // "processFileHeader"
        QT_MOC_LITERAL(206, 20),  // "getConnectionQuality"
        QT_MOC_LITERAL(227, 21),  // "getConnectionDuration"
        QT_MOC_LITERAL(249, 19),  // "on_exit_btn_clicked"
        QT_MOC_LITERAL(269, 20),  // "on_close_btn_clicked"
        QT_MOC_LITERAL(290, 23),  // "on_sendfile_btn_clicked"
        QT_MOC_LITERAL(314, 28),  // "on_download_file_btn_clicked"
        QT_MOC_LITERAL(343, 21),  // "on_search_btn_clicked"
        QT_MOC_LITERAL(365, 30),  // "on_start_screen_shared_clicked"
        QT_MOC_LITERAL(396, 27),  // "on_close_shared_btn_clicked"
        QT_MOC_LITERAL(424, 33),  // "on_frame_ratio_slider_sliderM..."
        QT_MOC_LITERAL(458, 8),  // "position"
        QT_MOC_LITERAL(467, 29)   // "on_quality_slider_sliderMoved"
    },
    "Server",
    "on_listen_btn_clicked",
    "",
    "onClientDisconnected",
    "onNewConnection",
    "getLocalIp",
    "onBinaryMessageReceived",
    "message",
    "getSocketStateString",
    "QAbstractSocket::SocketState",
    "state",
    "processFileChunk",
    "data",
    "processFileHeader",
    "getConnectionQuality",
    "getConnectionDuration",
    "on_exit_btn_clicked",
    "on_close_btn_clicked",
    "on_sendfile_btn_clicked",
    "on_download_file_btn_clicked",
    "on_search_btn_clicked",
    "on_start_screen_shared_clicked",
    "on_close_shared_btn_clicked",
    "on_frame_ratio_slider_sliderMoved",
    "position",
    "on_quality_slider_sliderMoved"
};
#undef QT_MOC_LITERAL
#endif // !QT_MOC_HAS_STRING_DATA
} // unnamed namespace

Q_CONSTINIT static const uint qt_meta_data_CLASSServerENDCLASS[] = {

 // content:
      12,       // revision
       0,       // classname
       0,    0, // classinfo
      19,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       0,       // signalCount

 // slots: name, argc, parameters, tag, flags, initial metatype offsets
       1,    0,  128,    2, 0x08,    1 /* Private */,
       3,    0,  129,    2, 0x08,    2 /* Private */,
       4,    0,  130,    2, 0x08,    3 /* Private */,
       5,    0,  131,    2, 0x08,    4 /* Private */,
       6,    1,  132,    2, 0x08,    5 /* Private */,
       8,    1,  135,    2, 0x08,    7 /* Private */,
      11,    1,  138,    2, 0x08,    9 /* Private */,
      13,    1,  141,    2, 0x08,   11 /* Private */,
      14,    0,  144,    2, 0x08,   13 /* Private */,
      15,    0,  145,    2, 0x08,   14 /* Private */,
      16,    0,  146,    2, 0x08,   15 /* Private */,
      17,    0,  147,    2, 0x08,   16 /* Private */,
      18,    0,  148,    2, 0x08,   17 /* Private */,
      19,    0,  149,    2, 0x08,   18 /* Private */,
      20,    0,  150,    2, 0x08,   19 /* Private */,
      21,    0,  151,    2, 0x08,   20 /* Private */,
      22,    0,  152,    2, 0x08,   21 /* Private */,
      23,    1,  153,    2, 0x08,   22 /* Private */,
      25,    1,  156,    2, 0x08,   24 /* Private */,

 // slots: parameters
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::QString,
    QMetaType::Void, QMetaType::QByteArray,    7,
    QMetaType::QString, 0x80000000 | 9,   10,
    QMetaType::Void, QMetaType::QByteArray,   12,
    QMetaType::Void, QMetaType::QByteArray,   12,
    QMetaType::QString,
    QMetaType::QString,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Int,   24,
    QMetaType::Void, QMetaType::Int,   24,

       0        // eod
};

Q_CONSTINIT const QMetaObject Server::staticMetaObject = { {
    QMetaObject::SuperData::link<QMainWindow::staticMetaObject>(),
    qt_meta_stringdata_CLASSServerENDCLASS.offsetsAndSizes,
    qt_meta_data_CLASSServerENDCLASS,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_stringdata_CLASSServerENDCLASS_t,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<Server, std::true_type>,
        // method 'on_listen_btn_clicked'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'onClientDisconnected'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'onNewConnection'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'getLocalIp'
        QtPrivate::TypeAndForceComplete<QString, std::false_type>,
        // method 'onBinaryMessageReceived'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QByteArray &, std::false_type>,
        // method 'getSocketStateString'
        QtPrivate::TypeAndForceComplete<QString, std::false_type>,
        QtPrivate::TypeAndForceComplete<QAbstractSocket::SocketState, std::false_type>,
        // method 'processFileChunk'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QByteArray &, std::false_type>,
        // method 'processFileHeader'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QByteArray &, std::false_type>,
        // method 'getConnectionQuality'
        QtPrivate::TypeAndForceComplete<QString, std::false_type>,
        // method 'getConnectionDuration'
        QtPrivate::TypeAndForceComplete<QString, std::false_type>,
        // method 'on_exit_btn_clicked'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'on_close_btn_clicked'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'on_sendfile_btn_clicked'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'on_download_file_btn_clicked'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'on_search_btn_clicked'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'on_start_screen_shared_clicked'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'on_close_shared_btn_clicked'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'on_frame_ratio_slider_sliderMoved'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<int, std::false_type>,
        // method 'on_quality_slider_sliderMoved'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<int, std::false_type>
    >,
    nullptr
} };

void Server::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<Server *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->on_listen_btn_clicked(); break;
        case 1: _t->onClientDisconnected(); break;
        case 2: _t->onNewConnection(); break;
        case 3: { QString _r = _t->getLocalIp();
            if (_a[0]) *reinterpret_cast< QString*>(_a[0]) = std::move(_r); }  break;
        case 4: _t->onBinaryMessageReceived((*reinterpret_cast< std::add_pointer_t<QByteArray>>(_a[1]))); break;
        case 5: { QString _r = _t->getSocketStateString((*reinterpret_cast< std::add_pointer_t<QAbstractSocket::SocketState>>(_a[1])));
            if (_a[0]) *reinterpret_cast< QString*>(_a[0]) = std::move(_r); }  break;
        case 6: _t->processFileChunk((*reinterpret_cast< std::add_pointer_t<QByteArray>>(_a[1]))); break;
        case 7: _t->processFileHeader((*reinterpret_cast< std::add_pointer_t<QByteArray>>(_a[1]))); break;
        case 8: { QString _r = _t->getConnectionQuality();
            if (_a[0]) *reinterpret_cast< QString*>(_a[0]) = std::move(_r); }  break;
        case 9: { QString _r = _t->getConnectionDuration();
            if (_a[0]) *reinterpret_cast< QString*>(_a[0]) = std::move(_r); }  break;
        case 10: _t->on_exit_btn_clicked(); break;
        case 11: _t->on_close_btn_clicked(); break;
        case 12: _t->on_sendfile_btn_clicked(); break;
        case 13: _t->on_download_file_btn_clicked(); break;
        case 14: _t->on_search_btn_clicked(); break;
        case 15: _t->on_start_screen_shared_clicked(); break;
        case 16: _t->on_close_shared_btn_clicked(); break;
        case 17: _t->on_frame_ratio_slider_sliderMoved((*reinterpret_cast< std::add_pointer_t<int>>(_a[1]))); break;
        case 18: _t->on_quality_slider_sliderMoved((*reinterpret_cast< std::add_pointer_t<int>>(_a[1]))); break;
        default: ;
        }
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        switch (_id) {
        default: *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType(); break;
        case 5:
            switch (*reinterpret_cast<int*>(_a[1])) {
            default: *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType(); break;
            case 0:
                *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType::fromType< QAbstractSocket::SocketState >(); break;
            }
            break;
        }
    }
}

const QMetaObject *Server::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *Server::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_CLASSServerENDCLASS.stringdata0))
        return static_cast<void*>(this);
    return QMainWindow::qt_metacast(_clname);
}

int Server::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QMainWindow::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 19)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 19;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 19)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 19;
    }
    return _id;
}
QT_WARNING_POP
