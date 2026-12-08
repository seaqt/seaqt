#pragma once
#ifndef SEAQT_QTREMOTEOBJECTS_GEN_QREMOTEOBJECTPENDINGCALL_H
#define SEAQT_QTREMOTEOBJECTS_GEN_QREMOTEOBJECTPENDINGCALL_H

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
class QRemoteObjectPendingCall;
class QRemoteObjectPendingCallWatcher;
class QTimerEvent;
class QVariant;
#else
typedef struct QChildEvent QChildEvent;
typedef struct QEvent QEvent;
typedef struct QMetaMethod QMetaMethod;
typedef struct QMetaObject QMetaObject;
typedef struct QObject QObject;
typedef struct QRemoteObjectPendingCall QRemoteObjectPendingCall;
typedef struct QRemoteObjectPendingCallWatcher QRemoteObjectPendingCallWatcher;
typedef struct QTimerEvent QTimerEvent;
typedef struct QVariant QVariant;
#endif

QRemoteObjectPendingCall* QRemoteObjectPendingCall_new();
QRemoteObjectPendingCall* QRemoteObjectPendingCall_new2(QRemoteObjectPendingCall* other);
void QRemoteObjectPendingCall_operatorAssign(QRemoteObjectPendingCall* self, QRemoteObjectPendingCall* other);
QVariant* QRemoteObjectPendingCall_returnValue(const QRemoteObjectPendingCall* self);
int QRemoteObjectPendingCall_error(const QRemoteObjectPendingCall* self);
bool QRemoteObjectPendingCall_isFinished(const QRemoteObjectPendingCall* self);
bool QRemoteObjectPendingCall_waitForFinished(QRemoteObjectPendingCall* self);
QRemoteObjectPendingCall* QRemoteObjectPendingCall_fromCompletedCall(QVariant* returnValue);
bool QRemoteObjectPendingCall_waitForFinishedWithTimeout(QRemoteObjectPendingCall* self, int timeout);

void QRemoteObjectPendingCall_delete(QRemoteObjectPendingCall* self);

QRemoteObjectPendingCallWatcher* QRemoteObjectPendingCallWatcher_new(QRemoteObjectPendingCall* call);
QRemoteObjectPendingCallWatcher* QRemoteObjectPendingCallWatcher_new2(QRemoteObjectPendingCall* call, QObject* parent);
void QRemoteObjectPendingCallWatcher_virtbase(QRemoteObjectPendingCallWatcher* src, QObject** outptr_QObject, QRemoteObjectPendingCall** outptr_QRemoteObjectPendingCall);
QMetaObject* QRemoteObjectPendingCallWatcher_metaObject(const QRemoteObjectPendingCallWatcher* self);
void* QRemoteObjectPendingCallWatcher_metacast(QRemoteObjectPendingCallWatcher* self, const char* param1);
int QRemoteObjectPendingCallWatcher_metacall(QRemoteObjectPendingCallWatcher* self, int param1, int param2, void** param3);
struct seaqt_string QRemoteObjectPendingCallWatcher_tr(const char* s);
bool QRemoteObjectPendingCallWatcher_isFinished(const QRemoteObjectPendingCallWatcher* self);
void QRemoteObjectPendingCallWatcher_waitForFinished(QRemoteObjectPendingCallWatcher* self);
void QRemoteObjectPendingCallWatcher_finished(QRemoteObjectPendingCallWatcher* self, QRemoteObjectPendingCallWatcher* selfVal);
void QRemoteObjectPendingCallWatcher_connect_finished(QRemoteObjectPendingCallWatcher* self, intptr_t slot);
struct seaqt_string QRemoteObjectPendingCallWatcher_tr2(const char* s, const char* c);
struct seaqt_string QRemoteObjectPendingCallWatcher_tr3(const char* s, const char* c, int n);

bool QRemoteObjectPendingCallWatcher_override_virtual_metaObject(void* self, intptr_t slot);
QMetaObject* QRemoteObjectPendingCallWatcher_virtualbase_metaObject(const void* self);
bool QRemoteObjectPendingCallWatcher_override_virtual_metacast(void* self, intptr_t slot);
void* QRemoteObjectPendingCallWatcher_virtualbase_metacast(void* self, const char* param1);
bool QRemoteObjectPendingCallWatcher_override_virtual_metacall(void* self, intptr_t slot);
int QRemoteObjectPendingCallWatcher_virtualbase_metacall(void* self, int param1, int param2, void** param3);
bool QRemoteObjectPendingCallWatcher_override_virtual_event(void* self, intptr_t slot);
bool QRemoteObjectPendingCallWatcher_virtualbase_event(void* self, QEvent* event);
bool QRemoteObjectPendingCallWatcher_override_virtual_eventFilter(void* self, intptr_t slot);
bool QRemoteObjectPendingCallWatcher_virtualbase_eventFilter(void* self, QObject* watched, QEvent* event);
bool QRemoteObjectPendingCallWatcher_override_virtual_timerEvent(void* self, intptr_t slot);
void QRemoteObjectPendingCallWatcher_virtualbase_timerEvent(void* self, QTimerEvent* event);
bool QRemoteObjectPendingCallWatcher_override_virtual_childEvent(void* self, intptr_t slot);
void QRemoteObjectPendingCallWatcher_virtualbase_childEvent(void* self, QChildEvent* event);
bool QRemoteObjectPendingCallWatcher_override_virtual_customEvent(void* self, intptr_t slot);
void QRemoteObjectPendingCallWatcher_virtualbase_customEvent(void* self, QEvent* event);
bool QRemoteObjectPendingCallWatcher_override_virtual_connectNotify(void* self, intptr_t slot);
void QRemoteObjectPendingCallWatcher_virtualbase_connectNotify(void* self, QMetaMethod* signal);
bool QRemoteObjectPendingCallWatcher_override_virtual_disconnectNotify(void* self, intptr_t slot);
void QRemoteObjectPendingCallWatcher_virtualbase_disconnectNotify(void* self, QMetaMethod* signal);

QObject* QRemoteObjectPendingCallWatcher_protectedbase_sender(bool* _dynamic_cast_ok, const void* self);
int QRemoteObjectPendingCallWatcher_protectedbase_senderSignalIndex(bool* _dynamic_cast_ok, const void* self);
int QRemoteObjectPendingCallWatcher_protectedbase_receivers(bool* _dynamic_cast_ok, const void* self, const char* signal);
bool QRemoteObjectPendingCallWatcher_protectedbase_isSignalConnected(bool* _dynamic_cast_ok, const void* self, QMetaMethod* signal);

const QMetaObject* QRemoteObjectPendingCallWatcher_staticMetaObject();
void QRemoteObjectPendingCallWatcher_delete(QRemoteObjectPendingCallWatcher* self);

#ifdef __cplusplus
} /* extern C */
#endif

#endif
