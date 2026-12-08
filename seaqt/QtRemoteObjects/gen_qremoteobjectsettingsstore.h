#pragma once
#ifndef SEAQT_QTREMOTEOBJECTS_GEN_QREMOTEOBJECTSETTINGSSTORE_H
#define SEAQT_QTREMOTEOBJECTS_GEN_QREMOTEOBJECTSETTINGSSTORE_H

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
class QRemoteObjectAbstractPersistedStore;
class QRemoteObjectSettingsStore;
class QTimerEvent;
class QVariant;
#else
typedef struct QChildEvent QChildEvent;
typedef struct QEvent QEvent;
typedef struct QMetaMethod QMetaMethod;
typedef struct QMetaObject QMetaObject;
typedef struct QObject QObject;
typedef struct QRemoteObjectAbstractPersistedStore QRemoteObjectAbstractPersistedStore;
typedef struct QRemoteObjectSettingsStore QRemoteObjectSettingsStore;
typedef struct QTimerEvent QTimerEvent;
typedef struct QVariant QVariant;
#endif

QRemoteObjectSettingsStore* QRemoteObjectSettingsStore_new();
QRemoteObjectSettingsStore* QRemoteObjectSettingsStore_new2(QObject* parent);
void QRemoteObjectSettingsStore_virtbase(QRemoteObjectSettingsStore* src, QRemoteObjectAbstractPersistedStore** outptr_QRemoteObjectAbstractPersistedStore);
QMetaObject* QRemoteObjectSettingsStore_metaObject(const QRemoteObjectSettingsStore* self);
void* QRemoteObjectSettingsStore_metacast(QRemoteObjectSettingsStore* self, const char* param1);
int QRemoteObjectSettingsStore_metacall(QRemoteObjectSettingsStore* self, int param1, int param2, void** param3);
struct seaqt_string QRemoteObjectSettingsStore_tr(const char* s);
void QRemoteObjectSettingsStore_saveProperties(QRemoteObjectSettingsStore* self, struct seaqt_string repName, struct seaqt_string repSig, struct seaqt_array /* of QVariant* */  values);
struct seaqt_array /* of QVariant* */  QRemoteObjectSettingsStore_restoreProperties(QRemoteObjectSettingsStore* self, struct seaqt_string repName, struct seaqt_string repSig);
struct seaqt_string QRemoteObjectSettingsStore_tr2(const char* s, const char* c);
struct seaqt_string QRemoteObjectSettingsStore_tr3(const char* s, const char* c, int n);

bool QRemoteObjectSettingsStore_override_virtual_metaObject(void* self, intptr_t slot);
QMetaObject* QRemoteObjectSettingsStore_virtualbase_metaObject(const void* self);
bool QRemoteObjectSettingsStore_override_virtual_metacast(void* self, intptr_t slot);
void* QRemoteObjectSettingsStore_virtualbase_metacast(void* self, const char* param1);
bool QRemoteObjectSettingsStore_override_virtual_metacall(void* self, intptr_t slot);
int QRemoteObjectSettingsStore_virtualbase_metacall(void* self, int param1, int param2, void** param3);
bool QRemoteObjectSettingsStore_override_virtual_saveProperties(void* self, intptr_t slot);
void QRemoteObjectSettingsStore_virtualbase_saveProperties(void* self, struct seaqt_string repName, struct seaqt_string repSig, struct seaqt_array /* of QVariant* */  values);
bool QRemoteObjectSettingsStore_override_virtual_restoreProperties(void* self, intptr_t slot);
struct seaqt_array /* of QVariant* */  QRemoteObjectSettingsStore_virtualbase_restoreProperties(void* self, struct seaqt_string repName, struct seaqt_string repSig);
bool QRemoteObjectSettingsStore_override_virtual_event(void* self, intptr_t slot);
bool QRemoteObjectSettingsStore_virtualbase_event(void* self, QEvent* event);
bool QRemoteObjectSettingsStore_override_virtual_eventFilter(void* self, intptr_t slot);
bool QRemoteObjectSettingsStore_virtualbase_eventFilter(void* self, QObject* watched, QEvent* event);
bool QRemoteObjectSettingsStore_override_virtual_timerEvent(void* self, intptr_t slot);
void QRemoteObjectSettingsStore_virtualbase_timerEvent(void* self, QTimerEvent* event);
bool QRemoteObjectSettingsStore_override_virtual_childEvent(void* self, intptr_t slot);
void QRemoteObjectSettingsStore_virtualbase_childEvent(void* self, QChildEvent* event);
bool QRemoteObjectSettingsStore_override_virtual_customEvent(void* self, intptr_t slot);
void QRemoteObjectSettingsStore_virtualbase_customEvent(void* self, QEvent* event);
bool QRemoteObjectSettingsStore_override_virtual_connectNotify(void* self, intptr_t slot);
void QRemoteObjectSettingsStore_virtualbase_connectNotify(void* self, QMetaMethod* signal);
bool QRemoteObjectSettingsStore_override_virtual_disconnectNotify(void* self, intptr_t slot);
void QRemoteObjectSettingsStore_virtualbase_disconnectNotify(void* self, QMetaMethod* signal);

QObject* QRemoteObjectSettingsStore_protectedbase_sender(bool* _dynamic_cast_ok, const void* self);
int QRemoteObjectSettingsStore_protectedbase_senderSignalIndex(bool* _dynamic_cast_ok, const void* self);
int QRemoteObjectSettingsStore_protectedbase_receivers(bool* _dynamic_cast_ok, const void* self, const char* signal);
bool QRemoteObjectSettingsStore_protectedbase_isSignalConnected(bool* _dynamic_cast_ok, const void* self, QMetaMethod* signal);

const QMetaObject* QRemoteObjectSettingsStore_staticMetaObject();
void QRemoteObjectSettingsStore_delete(QRemoteObjectSettingsStore* self);

#ifdef __cplusplus
} /* extern C */
#endif

#endif
