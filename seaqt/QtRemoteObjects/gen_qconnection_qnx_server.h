#pragma once
#ifndef SEAQT_QTREMOTEOBJECTS_GEN_QCONNECTION_QNX_SERVER_H
#define SEAQT_QTREMOTEOBJECTS_GEN_QCONNECTION_QNX_SERVER_H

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
class QEvent;
class QMetaMethod;
class QMetaObject;
class QObject;
class QQnxNativeServer;
class QTimerEvent;
#else
typedef struct QChildEvent QChildEvent;
typedef struct QEvent QEvent;
typedef struct QMetaMethod QMetaMethod;
typedef struct QMetaObject QMetaObject;
typedef struct QObject QObject;
typedef struct QQnxNativeServer QQnxNativeServer;
typedef struct QTimerEvent QTimerEvent;
#endif

QQnxNativeServer* QQnxNativeServer_new();
QQnxNativeServer* QQnxNativeServer_new2(QObject* parent);
void QQnxNativeServer_virtbase(QQnxNativeServer* src, QObject** outptr_QObject);
QMetaObject* QQnxNativeServer_metaObject(const QQnxNativeServer* self);
void* QQnxNativeServer_metacast(QQnxNativeServer* self, const char* param1);
int QQnxNativeServer_metacall(QQnxNativeServer* self, int param1, int param2, void** param3);
struct seaqt_string QQnxNativeServer_tr(const char* s);
void QQnxNativeServer_newConnection(QQnxNativeServer* self);
void QQnxNativeServer_connect_newConnection(QQnxNativeServer* self, intptr_t slot);
void QQnxNativeServer_close(QQnxNativeServer* self);
bool QQnxNativeServer_hasPendingConnections(const QQnxNativeServer* self);
bool QQnxNativeServer_isListening(const QQnxNativeServer* self);
bool QQnxNativeServer_listen(QQnxNativeServer* self, struct seaqt_string name);
struct seaqt_string QQnxNativeServer_serverName(const QQnxNativeServer* self);
bool QQnxNativeServer_waitForNewConnection(QQnxNativeServer* self);
struct seaqt_string QQnxNativeServer_tr2(const char* s, const char* c);
struct seaqt_string QQnxNativeServer_tr3(const char* s, const char* c, int n);
bool QQnxNativeServer_waitForNewConnectionWithMsec(QQnxNativeServer* self, int msec);
bool QQnxNativeServer_waitForNewConnection2(QQnxNativeServer* self, int msec, bool* timedOut);

bool QQnxNativeServer_override_virtual_metaObject(void* self, intptr_t slot);
QMetaObject* QQnxNativeServer_virtualbase_metaObject(const void* self);
bool QQnxNativeServer_override_virtual_metacast(void* self, intptr_t slot);
void* QQnxNativeServer_virtualbase_metacast(void* self, const char* param1);
bool QQnxNativeServer_override_virtual_metacall(void* self, intptr_t slot);
int QQnxNativeServer_virtualbase_metacall(void* self, int param1, int param2, void** param3);
bool QQnxNativeServer_override_virtual_event(void* self, intptr_t slot);
bool QQnxNativeServer_virtualbase_event(void* self, QEvent* event);
bool QQnxNativeServer_override_virtual_eventFilter(void* self, intptr_t slot);
bool QQnxNativeServer_virtualbase_eventFilter(void* self, QObject* watched, QEvent* event);
bool QQnxNativeServer_override_virtual_timerEvent(void* self, intptr_t slot);
void QQnxNativeServer_virtualbase_timerEvent(void* self, QTimerEvent* event);
bool QQnxNativeServer_override_virtual_childEvent(void* self, intptr_t slot);
void QQnxNativeServer_virtualbase_childEvent(void* self, QChildEvent* event);
bool QQnxNativeServer_override_virtual_customEvent(void* self, intptr_t slot);
void QQnxNativeServer_virtualbase_customEvent(void* self, QEvent* event);
bool QQnxNativeServer_override_virtual_connectNotify(void* self, intptr_t slot);
void QQnxNativeServer_virtualbase_connectNotify(void* self, QMetaMethod* signal);
bool QQnxNativeServer_override_virtual_disconnectNotify(void* self, intptr_t slot);
void QQnxNativeServer_virtualbase_disconnectNotify(void* self, QMetaMethod* signal);

QObject* QQnxNativeServer_protectedbase_sender(bool* _dynamic_cast_ok, const void* self);
int QQnxNativeServer_protectedbase_senderSignalIndex(bool* _dynamic_cast_ok, const void* self);
int QQnxNativeServer_protectedbase_receivers(bool* _dynamic_cast_ok, const void* self, const char* signal);
bool QQnxNativeServer_protectedbase_isSignalConnected(bool* _dynamic_cast_ok, const void* self, QMetaMethod* signal);

const QMetaObject* QQnxNativeServer_staticMetaObject();
void QQnxNativeServer_delete(QQnxNativeServer* self);

#ifdef __cplusplus
} /* extern C */
#endif

#endif
