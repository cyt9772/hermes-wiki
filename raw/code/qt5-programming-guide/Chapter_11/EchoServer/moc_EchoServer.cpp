/****************************************************************************
** Meta object code from reading C++ file 'EchoServer.h'
**
** Created: Wed Mar 22 12:52:47 2006
**      by: The Qt Meta Object Compiler version 59 (Qt 4.1.0)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "EchoServer.h"
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'EchoServer.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 59
#error "This file was generated using the moc from 4.1.0. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

static const uint qt_meta_data_EchoServer[] = {

 // content:
       1,       // revision
       0,       // classname
       0,    0, // classinfo
       2,   10, // methods
       0,    0, // properties
       0,    0, // enums/sets

 // slots: signature, parameters, type, tag, flags
      11,   18,   18,   18, 0x08,
      19,   18,   18,   18, 0x08,

       0        // eod
};

static const char qt_meta_stringdata_EchoServer[] = {
    "EchoServer\0echo()\0\0readData()\0"
};

const QMetaObject EchoServer::staticMetaObject = {
    { &QWidget::staticMetaObject, qt_meta_stringdata_EchoServer,
      qt_meta_data_EchoServer, 0 }
};

const QMetaObject *EchoServer::metaObject() const
{
    return &staticMetaObject;
}

void *EchoServer::qt_metacast(const char *_clname)
{
    if (!_clname) return 0;
    if (!strcmp(_clname, qt_meta_stringdata_EchoServer))
	return static_cast<void*>(const_cast<EchoServer*>(this));
    return QWidget::qt_metacast(_clname);
}

int EchoServer::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QWidget::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0: echo(); break;
        case 1: readData(); break;
        }
        _id -= 2;
    }
    return _id;
}
