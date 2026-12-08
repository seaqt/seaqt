#pragma once
#ifndef SEAQT_QTREMOTEOBJECTS_GEN_QCONNECTIONFACTORIES_H
#define SEAQT_QTREMOTEOBJECTS_GEN_QCONNECTIONFACTORIES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

#pragma GCC diagnostic ignored "-Wdeprecated-declarations"

#include "../libseaqt-runtime.h"

#ifdef __cplusplus
extern "C" {
#endif

#ifdef __cplusplus
class QChildEvent;
class QConnectionAbstractServer;
class QEvent;
class QIODevice;
class QMetaMethod;
class QMetaObject;
class QObject;
class QTimerEvent;
class QUrl;
class QtROClientFactory;
class QtROClientIoDevice;
class QtROIoDeviceBase;
class QtROServerFactory;
class QtROServerIoDevice;
#else
typedef struct QChildEvent QChildEvent;
typedef struct QConnectionAbstractServer QConnectionAbstractServer;
typedef struct QEvent QEvent;
typedef struct QIODevice QIODevice;
typedef struct QMetaMethod QMetaMethod;
typedef struct QMetaObject QMetaObject;
typedef struct QObject QObject;
typedef struct QTimerEvent QTimerEvent;
typedef struct QUrl QUrl;
typedef struct QtROClientFactory QtROClientFactory;
typedef struct QtROClientIoDevice QtROClientIoDevice;
typedef struct QtROIoDeviceBase QtROIoDeviceBase;
typedef struct QtROServerFactory QtROServerFactory;
typedef struct QtROServerIoDevice QtROServerIoDevice;
#endif

QtROIoDeviceBase* QtROIoDeviceBase_new();
QtROIoDeviceBase* QtROIoDeviceBase_new2(QObject* parent);
void QtROIoDeviceBase_virtbase(QtROIoDeviceBase* src, QObject** outptr_QObject);
QMetaObject* QtROIoDeviceBase_metaObject(const QtROIoDeviceBase* self);
void* QtROIoDeviceBase_metacast(QtROIoDeviceBase* self, const char* param1);
int QtROIoDeviceBase_metacall(QtROIoDeviceBase* self, int param1, int param2, void** param3);
struct seaqt_string QtROIoDeviceBase_tr(const char* s);
bool QtROIoDeviceBase_read(QtROIoDeviceBase* self, int* param1, struct seaqt_string param2);
void QtROIoDeviceBase_write(QtROIoDeviceBase* self, struct seaqt_string data);
void QtROIoDeviceBase_write2(QtROIoDeviceBase* self, struct seaqt_string data, long long param2);
bool QtROIoDeviceBase_isOpen(const QtROIoDeviceBase* self);
void QtROIoDeviceBase_close(QtROIoDeviceBase* self);
long long QtROIoDeviceBase_bytesAvailable(const QtROIoDeviceBase* self);
QIODevice* QtROIoDeviceBase_connection(const QtROIoDeviceBase* self);
void QtROIoDeviceBase_initializeDataStream(QtROIoDeviceBase* self);
bool QtROIoDeviceBase_isClosing(const QtROIoDeviceBase* self);
void QtROIoDeviceBase_addSource(QtROIoDeviceBase* self, struct seaqt_string param1);
void QtROIoDeviceBase_removeSource(QtROIoDeviceBase* self, struct seaqt_string param1);
struct seaqt_array /* set of struct seaqt_string */  QtROIoDeviceBase_remoteObjects(const QtROIoDeviceBase* self);
void QtROIoDeviceBase_readyRead(QtROIoDeviceBase* self);
void QtROIoDeviceBase_connect_readyRead(QtROIoDeviceBase* self, intptr_t slot);
void QtROIoDeviceBase_disconnected(QtROIoDeviceBase* self);
void QtROIoDeviceBase_connect_disconnected(QtROIoDeviceBase* self, intptr_t slot);
struct seaqt_string QtROIoDeviceBase_deviceType(const QtROIoDeviceBase* self);
void QtROIoDeviceBase_doClose(QtROIoDeviceBase* self);
struct seaqt_string QtROIoDeviceBase_tr2(const char* s, const char* c);
struct seaqt_string QtROIoDeviceBase_tr3(const char* s, const char* c, int n);

bool QtROIoDeviceBase_override_virtual_metaObject(void* self, intptr_t slot);
QMetaObject* QtROIoDeviceBase_virtualbase_metaObject(const void* self);
bool QtROIoDeviceBase_override_virtual_metacast(void* self, intptr_t slot);
void* QtROIoDeviceBase_virtualbase_metacast(void* self, const char* param1);
bool QtROIoDeviceBase_override_virtual_metacall(void* self, intptr_t slot);
int QtROIoDeviceBase_virtualbase_metacall(void* self, int param1, int param2, void** param3);
bool QtROIoDeviceBase_override_virtual_write(void* self, intptr_t slot);
void QtROIoDeviceBase_virtualbase_write(void* self, struct seaqt_string data);
bool QtROIoDeviceBase_override_virtual_write2(void* self, intptr_t slot);
void QtROIoDeviceBase_virtualbase_write2(void* self, struct seaqt_string data, long long param2);
bool QtROIoDeviceBase_override_virtual_isOpen(void* self, intptr_t slot);
bool QtROIoDeviceBase_virtualbase_isOpen(const void* self);
bool QtROIoDeviceBase_override_virtual_close(void* self, intptr_t slot);
void QtROIoDeviceBase_virtualbase_close(void* self);
bool QtROIoDeviceBase_override_virtual_bytesAvailable(void* self, intptr_t slot);
long long QtROIoDeviceBase_virtualbase_bytesAvailable(const void* self);
bool QtROIoDeviceBase_override_virtual_connection(void* self, intptr_t slot);
QIODevice* QtROIoDeviceBase_virtualbase_connection(const void* self);
bool QtROIoDeviceBase_override_virtual_deviceType(void* self, intptr_t slot);
struct seaqt_string QtROIoDeviceBase_virtualbase_deviceType(const void* self);
bool QtROIoDeviceBase_override_virtual_doClose(void* self, intptr_t slot);
void QtROIoDeviceBase_virtualbase_doClose(void* self);
bool QtROIoDeviceBase_override_virtual_event(void* self, intptr_t slot);
bool QtROIoDeviceBase_virtualbase_event(void* self, QEvent* event);
bool QtROIoDeviceBase_override_virtual_eventFilter(void* self, intptr_t slot);
bool QtROIoDeviceBase_virtualbase_eventFilter(void* self, QObject* watched, QEvent* event);
bool QtROIoDeviceBase_override_virtual_timerEvent(void* self, intptr_t slot);
void QtROIoDeviceBase_virtualbase_timerEvent(void* self, QTimerEvent* event);
bool QtROIoDeviceBase_override_virtual_childEvent(void* self, intptr_t slot);
void QtROIoDeviceBase_virtualbase_childEvent(void* self, QChildEvent* event);
bool QtROIoDeviceBase_override_virtual_customEvent(void* self, intptr_t slot);
void QtROIoDeviceBase_virtualbase_customEvent(void* self, QEvent* event);
bool QtROIoDeviceBase_override_virtual_connectNotify(void* self, intptr_t slot);
void QtROIoDeviceBase_virtualbase_connectNotify(void* self, QMetaMethod* signal);
bool QtROIoDeviceBase_override_virtual_disconnectNotify(void* self, intptr_t slot);
void QtROIoDeviceBase_virtualbase_disconnectNotify(void* self, QMetaMethod* signal);

QObject* QtROIoDeviceBase_protectedbase_sender(bool* _dynamic_cast_ok, const void* self);
int QtROIoDeviceBase_protectedbase_senderSignalIndex(bool* _dynamic_cast_ok, const void* self);
int QtROIoDeviceBase_protectedbase_receivers(bool* _dynamic_cast_ok, const void* self, const char* signal);
bool QtROIoDeviceBase_protectedbase_isSignalConnected(bool* _dynamic_cast_ok, const void* self, QMetaMethod* signal);

const QMetaObject* QtROIoDeviceBase_staticMetaObject();
void QtROIoDeviceBase_delete(QtROIoDeviceBase* self);

QtROServerIoDevice* QtROServerIoDevice_new();
QtROServerIoDevice* QtROServerIoDevice_new2(QObject* parent);
void QtROServerIoDevice_virtbase(QtROServerIoDevice* src, QtROIoDeviceBase** outptr_QtROIoDeviceBase);
QMetaObject* QtROServerIoDevice_metaObject(const QtROServerIoDevice* self);
void* QtROServerIoDevice_metacast(QtROServerIoDevice* self, const char* param1);
int QtROServerIoDevice_metacall(QtROServerIoDevice* self, int param1, int param2, void** param3);
struct seaqt_string QtROServerIoDevice_tr(const char* s);
struct seaqt_string QtROServerIoDevice_deviceType(const QtROServerIoDevice* self);
struct seaqt_string QtROServerIoDevice_tr2(const char* s, const char* c);
struct seaqt_string QtROServerIoDevice_tr3(const char* s, const char* c, int n);

bool QtROServerIoDevice_override_virtual_metaObject(void* self, intptr_t slot);
QMetaObject* QtROServerIoDevice_virtualbase_metaObject(const void* self);
bool QtROServerIoDevice_override_virtual_metacast(void* self, intptr_t slot);
void* QtROServerIoDevice_virtualbase_metacast(void* self, const char* param1);
bool QtROServerIoDevice_override_virtual_metacall(void* self, intptr_t slot);
int QtROServerIoDevice_virtualbase_metacall(void* self, int param1, int param2, void** param3);
bool QtROServerIoDevice_override_virtual_deviceType(void* self, intptr_t slot);
struct seaqt_string QtROServerIoDevice_virtualbase_deviceType(const void* self);
bool QtROServerIoDevice_override_virtual_write(void* self, intptr_t slot);
void QtROServerIoDevice_virtualbase_write(void* self, struct seaqt_string data);
bool QtROServerIoDevice_override_virtual_isOpen(void* self, intptr_t slot);
bool QtROServerIoDevice_virtualbase_isOpen(const void* self);
bool QtROServerIoDevice_override_virtual_close(void* self, intptr_t slot);
void QtROServerIoDevice_virtualbase_close(void* self);
bool QtROServerIoDevice_override_virtual_bytesAvailable(void* self, intptr_t slot);
long long QtROServerIoDevice_virtualbase_bytesAvailable(const void* self);
bool QtROServerIoDevice_override_virtual_connection(void* self, intptr_t slot);
QIODevice* QtROServerIoDevice_virtualbase_connection(const void* self);
bool QtROServerIoDevice_override_virtual_doClose(void* self, intptr_t slot);
void QtROServerIoDevice_virtualbase_doClose(void* self);
bool QtROServerIoDevice_override_virtual_event(void* self, intptr_t slot);
bool QtROServerIoDevice_virtualbase_event(void* self, QEvent* event);
bool QtROServerIoDevice_override_virtual_eventFilter(void* self, intptr_t slot);
bool QtROServerIoDevice_virtualbase_eventFilter(void* self, QObject* watched, QEvent* event);
bool QtROServerIoDevice_override_virtual_timerEvent(void* self, intptr_t slot);
void QtROServerIoDevice_virtualbase_timerEvent(void* self, QTimerEvent* event);
bool QtROServerIoDevice_override_virtual_childEvent(void* self, intptr_t slot);
void QtROServerIoDevice_virtualbase_childEvent(void* self, QChildEvent* event);
bool QtROServerIoDevice_override_virtual_customEvent(void* self, intptr_t slot);
void QtROServerIoDevice_virtualbase_customEvent(void* self, QEvent* event);
bool QtROServerIoDevice_override_virtual_connectNotify(void* self, intptr_t slot);
void QtROServerIoDevice_virtualbase_connectNotify(void* self, QMetaMethod* signal);
bool QtROServerIoDevice_override_virtual_disconnectNotify(void* self, intptr_t slot);
void QtROServerIoDevice_virtualbase_disconnectNotify(void* self, QMetaMethod* signal);

QObject* QtROServerIoDevice_protectedbase_sender(bool* _dynamic_cast_ok, const void* self);
int QtROServerIoDevice_protectedbase_senderSignalIndex(bool* _dynamic_cast_ok, const void* self);
int QtROServerIoDevice_protectedbase_receivers(bool* _dynamic_cast_ok, const void* self, const char* signal);
bool QtROServerIoDevice_protectedbase_isSignalConnected(bool* _dynamic_cast_ok, const void* self, QMetaMethod* signal);

const QMetaObject* QtROServerIoDevice_staticMetaObject();
void QtROServerIoDevice_delete(QtROServerIoDevice* self);

QConnectionAbstractServer* QConnectionAbstractServer_new();
QConnectionAbstractServer* QConnectionAbstractServer_new2(QObject* parent);
void QConnectionAbstractServer_virtbase(QConnectionAbstractServer* src, QObject** outptr_QObject);
QMetaObject* QConnectionAbstractServer_metaObject(const QConnectionAbstractServer* self);
void* QConnectionAbstractServer_metacast(QConnectionAbstractServer* self, const char* param1);
int QConnectionAbstractServer_metacall(QConnectionAbstractServer* self, int param1, int param2, void** param3);
struct seaqt_string QConnectionAbstractServer_tr(const char* s);
bool QConnectionAbstractServer_hasPendingConnections(const QConnectionAbstractServer* self);
QtROServerIoDevice* QConnectionAbstractServer_nextPendingConnection(QConnectionAbstractServer* self);
QUrl* QConnectionAbstractServer_address(const QConnectionAbstractServer* self);
bool QConnectionAbstractServer_listen(QConnectionAbstractServer* self, QUrl* address);
int QConnectionAbstractServer_serverError(const QConnectionAbstractServer* self);
void QConnectionAbstractServer_close(QConnectionAbstractServer* self);
QtROServerIoDevice* QConnectionAbstractServer_configureNewConnection(QConnectionAbstractServer* self);
void QConnectionAbstractServer_newConnection(QConnectionAbstractServer* self);
void QConnectionAbstractServer_connect_newConnection(QConnectionAbstractServer* self, intptr_t slot);
struct seaqt_string QConnectionAbstractServer_tr2(const char* s, const char* c);
struct seaqt_string QConnectionAbstractServer_tr3(const char* s, const char* c, int n);

bool QConnectionAbstractServer_override_virtual_metaObject(void* self, intptr_t slot);
QMetaObject* QConnectionAbstractServer_virtualbase_metaObject(const void* self);
bool QConnectionAbstractServer_override_virtual_metacast(void* self, intptr_t slot);
void* QConnectionAbstractServer_virtualbase_metacast(void* self, const char* param1);
bool QConnectionAbstractServer_override_virtual_metacall(void* self, intptr_t slot);
int QConnectionAbstractServer_virtualbase_metacall(void* self, int param1, int param2, void** param3);
bool QConnectionAbstractServer_override_virtual_hasPendingConnections(void* self, intptr_t slot);
bool QConnectionAbstractServer_virtualbase_hasPendingConnections(const void* self);
bool QConnectionAbstractServer_override_virtual_address(void* self, intptr_t slot);
QUrl* QConnectionAbstractServer_virtualbase_address(const void* self);
bool QConnectionAbstractServer_override_virtual_listen(void* self, intptr_t slot);
bool QConnectionAbstractServer_virtualbase_listen(void* self, QUrl* address);
bool QConnectionAbstractServer_override_virtual_serverError(void* self, intptr_t slot);
int QConnectionAbstractServer_virtualbase_serverError(const void* self);
bool QConnectionAbstractServer_override_virtual_close(void* self, intptr_t slot);
void QConnectionAbstractServer_virtualbase_close(void* self);
bool QConnectionAbstractServer_override_virtual_configureNewConnection(void* self, intptr_t slot);
QtROServerIoDevice* QConnectionAbstractServer_virtualbase_configureNewConnection(void* self);
bool QConnectionAbstractServer_override_virtual_event(void* self, intptr_t slot);
bool QConnectionAbstractServer_virtualbase_event(void* self, QEvent* event);
bool QConnectionAbstractServer_override_virtual_eventFilter(void* self, intptr_t slot);
bool QConnectionAbstractServer_virtualbase_eventFilter(void* self, QObject* watched, QEvent* event);
bool QConnectionAbstractServer_override_virtual_timerEvent(void* self, intptr_t slot);
void QConnectionAbstractServer_virtualbase_timerEvent(void* self, QTimerEvent* event);
bool QConnectionAbstractServer_override_virtual_childEvent(void* self, intptr_t slot);
void QConnectionAbstractServer_virtualbase_childEvent(void* self, QChildEvent* event);
bool QConnectionAbstractServer_override_virtual_customEvent(void* self, intptr_t slot);
void QConnectionAbstractServer_virtualbase_customEvent(void* self, QEvent* event);
bool QConnectionAbstractServer_override_virtual_connectNotify(void* self, intptr_t slot);
void QConnectionAbstractServer_virtualbase_connectNotify(void* self, QMetaMethod* signal);
bool QConnectionAbstractServer_override_virtual_disconnectNotify(void* self, intptr_t slot);
void QConnectionAbstractServer_virtualbase_disconnectNotify(void* self, QMetaMethod* signal);

QObject* QConnectionAbstractServer_protectedbase_sender(bool* _dynamic_cast_ok, const void* self);
int QConnectionAbstractServer_protectedbase_senderSignalIndex(bool* _dynamic_cast_ok, const void* self);
int QConnectionAbstractServer_protectedbase_receivers(bool* _dynamic_cast_ok, const void* self, const char* signal);
bool QConnectionAbstractServer_protectedbase_isSignalConnected(bool* _dynamic_cast_ok, const void* self, QMetaMethod* signal);

const QMetaObject* QConnectionAbstractServer_staticMetaObject();
void QConnectionAbstractServer_delete(QConnectionAbstractServer* self);

QtROClientIoDevice* QtROClientIoDevice_new();
QtROClientIoDevice* QtROClientIoDevice_new2(QObject* parent);
void QtROClientIoDevice_virtbase(QtROClientIoDevice* src, QtROIoDeviceBase** outptr_QtROIoDeviceBase);
QMetaObject* QtROClientIoDevice_metaObject(const QtROClientIoDevice* self);
void* QtROClientIoDevice_metacast(QtROClientIoDevice* self, const char* param1);
int QtROClientIoDevice_metacall(QtROClientIoDevice* self, int param1, int param2, void** param3);
struct seaqt_string QtROClientIoDevice_tr(const char* s);
void QtROClientIoDevice_disconnectFromServer(QtROClientIoDevice* self);
void QtROClientIoDevice_connectToServer(QtROClientIoDevice* self);
QUrl* QtROClientIoDevice_url(const QtROClientIoDevice* self);
void QtROClientIoDevice_shouldReconnect(QtROClientIoDevice* self, QtROClientIoDevice* param1);
void QtROClientIoDevice_connect_shouldReconnect(QtROClientIoDevice* self, intptr_t slot);
void QtROClientIoDevice_doDisconnectFromServer(QtROClientIoDevice* self);
struct seaqt_string QtROClientIoDevice_deviceType(const QtROClientIoDevice* self);
struct seaqt_string QtROClientIoDevice_tr2(const char* s, const char* c);
struct seaqt_string QtROClientIoDevice_tr3(const char* s, const char* c, int n);

bool QtROClientIoDevice_override_virtual_metaObject(void* self, intptr_t slot);
QMetaObject* QtROClientIoDevice_virtualbase_metaObject(const void* self);
bool QtROClientIoDevice_override_virtual_metacast(void* self, intptr_t slot);
void* QtROClientIoDevice_virtualbase_metacast(void* self, const char* param1);
bool QtROClientIoDevice_override_virtual_metacall(void* self, intptr_t slot);
int QtROClientIoDevice_virtualbase_metacall(void* self, int param1, int param2, void** param3);
bool QtROClientIoDevice_override_virtual_connectToServer(void* self, intptr_t slot);
void QtROClientIoDevice_virtualbase_connectToServer(void* self);
bool QtROClientIoDevice_override_virtual_doDisconnectFromServer(void* self, intptr_t slot);
void QtROClientIoDevice_virtualbase_doDisconnectFromServer(void* self);
bool QtROClientIoDevice_override_virtual_deviceType(void* self, intptr_t slot);
struct seaqt_string QtROClientIoDevice_virtualbase_deviceType(const void* self);
bool QtROClientIoDevice_override_virtual_write(void* self, intptr_t slot);
void QtROClientIoDevice_virtualbase_write(void* self, struct seaqt_string data);
bool QtROClientIoDevice_override_virtual_isOpen(void* self, intptr_t slot);
bool QtROClientIoDevice_virtualbase_isOpen(const void* self);
bool QtROClientIoDevice_override_virtual_close(void* self, intptr_t slot);
void QtROClientIoDevice_virtualbase_close(void* self);
bool QtROClientIoDevice_override_virtual_bytesAvailable(void* self, intptr_t slot);
long long QtROClientIoDevice_virtualbase_bytesAvailable(const void* self);
bool QtROClientIoDevice_override_virtual_connection(void* self, intptr_t slot);
QIODevice* QtROClientIoDevice_virtualbase_connection(const void* self);
bool QtROClientIoDevice_override_virtual_doClose(void* self, intptr_t slot);
void QtROClientIoDevice_virtualbase_doClose(void* self);
bool QtROClientIoDevice_override_virtual_event(void* self, intptr_t slot);
bool QtROClientIoDevice_virtualbase_event(void* self, QEvent* event);
bool QtROClientIoDevice_override_virtual_eventFilter(void* self, intptr_t slot);
bool QtROClientIoDevice_virtualbase_eventFilter(void* self, QObject* watched, QEvent* event);
bool QtROClientIoDevice_override_virtual_timerEvent(void* self, intptr_t slot);
void QtROClientIoDevice_virtualbase_timerEvent(void* self, QTimerEvent* event);
bool QtROClientIoDevice_override_virtual_childEvent(void* self, intptr_t slot);
void QtROClientIoDevice_virtualbase_childEvent(void* self, QChildEvent* event);
bool QtROClientIoDevice_override_virtual_customEvent(void* self, intptr_t slot);
void QtROClientIoDevice_virtualbase_customEvent(void* self, QEvent* event);
bool QtROClientIoDevice_override_virtual_connectNotify(void* self, intptr_t slot);
void QtROClientIoDevice_virtualbase_connectNotify(void* self, QMetaMethod* signal);
bool QtROClientIoDevice_override_virtual_disconnectNotify(void* self, intptr_t slot);
void QtROClientIoDevice_virtualbase_disconnectNotify(void* self, QMetaMethod* signal);

void QtROClientIoDevice_protectedbase_setUrl(bool* _dynamic_cast_ok, void* self, QUrl* url);
QObject* QtROClientIoDevice_protectedbase_sender(bool* _dynamic_cast_ok, const void* self);
int QtROClientIoDevice_protectedbase_senderSignalIndex(bool* _dynamic_cast_ok, const void* self);
int QtROClientIoDevice_protectedbase_receivers(bool* _dynamic_cast_ok, const void* self, const char* signal);
bool QtROClientIoDevice_protectedbase_isSignalConnected(bool* _dynamic_cast_ok, const void* self, QMetaMethod* signal);

const QMetaObject* QtROClientIoDevice_staticMetaObject();
void QtROClientIoDevice_delete(QtROClientIoDevice* self);

QtROServerFactory* QtROServerFactory_new(QtROServerFactory* param1);
QtROServerFactory* QtROServerFactory_instance();
QConnectionAbstractServer* QtROServerFactory_create(QtROServerFactory* self, QUrl* url);
bool QtROServerFactory_isValid(QtROServerFactory* self, QUrl* url);
void QtROServerFactory_operatorAssign(QtROServerFactory* self, QtROServerFactory* param1);
QConnectionAbstractServer* QtROServerFactory_create2(QtROServerFactory* self, QUrl* url, QObject* parent);

void QtROServerFactory_delete(QtROServerFactory* self);

QtROClientFactory* QtROClientFactory_new(QtROClientFactory* param1);
QtROClientFactory* QtROClientFactory_instance();
QtROClientIoDevice* QtROClientFactory_create(QtROClientFactory* self, QUrl* url);
bool QtROClientFactory_isValid(QtROClientFactory* self, QUrl* url);
void QtROClientFactory_operatorAssign(QtROClientFactory* self, QtROClientFactory* param1);
QtROClientIoDevice* QtROClientFactory_create2(QtROClientFactory* self, QUrl* url, QObject* parent);

void QtROClientFactory_delete(QtROClientFactory* self);

#ifdef __cplusplus
} /* extern C */
#endif

#endif
