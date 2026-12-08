#pragma once
#ifndef SEAQT_QTREMOTEOBJECTS_GEN_QREMOTEOBJECTNODE_H
#define SEAQT_QTREMOTEOBJECTS_GEN_QREMOTEOBJECTNODE_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

#pragma GCC diagnostic ignored "-Wdeprecated-declarations"

#include "../libseaqt-runtime.h"

#ifdef __cplusplus
extern "C" {
#endif

#ifdef __cplusplus
class QAbstractItemModel;
class QAbstractItemModelReplica;
class QChildEvent;
class QEvent;
class QIODevice;
class QItemSelectionModel;
class QMetaMethod;
class QMetaObject;
class QObject;
class QRemoteObjectAbstractPersistedStore;
class QRemoteObjectDynamicReplica;
class QRemoteObjectHost;
class QRemoteObjectHostBase;
class QRemoteObjectNode;
class QRemoteObjectRegistry;
class QRemoteObjectRegistryHost;
class QRemoteObjectSourceLocationInfo;
class QTimerEvent;
class QUrl;
class QVariant;
#else
typedef struct QAbstractItemModel QAbstractItemModel;
typedef struct QAbstractItemModelReplica QAbstractItemModelReplica;
typedef struct QChildEvent QChildEvent;
typedef struct QEvent QEvent;
typedef struct QIODevice QIODevice;
typedef struct QItemSelectionModel QItemSelectionModel;
typedef struct QMetaMethod QMetaMethod;
typedef struct QMetaObject QMetaObject;
typedef struct QObject QObject;
typedef struct QRemoteObjectAbstractPersistedStore QRemoteObjectAbstractPersistedStore;
typedef struct QRemoteObjectDynamicReplica QRemoteObjectDynamicReplica;
typedef struct QRemoteObjectHost QRemoteObjectHost;
typedef struct QRemoteObjectHostBase QRemoteObjectHostBase;
typedef struct QRemoteObjectNode QRemoteObjectNode;
typedef struct QRemoteObjectRegistry QRemoteObjectRegistry;
typedef struct QRemoteObjectRegistryHost QRemoteObjectRegistryHost;
typedef struct QRemoteObjectSourceLocationInfo QRemoteObjectSourceLocationInfo;
typedef struct QTimerEvent QTimerEvent;
typedef struct QUrl QUrl;
typedef struct QVariant QVariant;
#endif

QRemoteObjectAbstractPersistedStore* QRemoteObjectAbstractPersistedStore_new();
QRemoteObjectAbstractPersistedStore* QRemoteObjectAbstractPersistedStore_new2(QObject* parent);
void QRemoteObjectAbstractPersistedStore_virtbase(QRemoteObjectAbstractPersistedStore* src, QObject** outptr_QObject);
QMetaObject* QRemoteObjectAbstractPersistedStore_metaObject(const QRemoteObjectAbstractPersistedStore* self);
void* QRemoteObjectAbstractPersistedStore_metacast(QRemoteObjectAbstractPersistedStore* self, const char* param1);
int QRemoteObjectAbstractPersistedStore_metacall(QRemoteObjectAbstractPersistedStore* self, int param1, int param2, void** param3);
struct seaqt_string QRemoteObjectAbstractPersistedStore_tr(const char* s);
void QRemoteObjectAbstractPersistedStore_saveProperties(QRemoteObjectAbstractPersistedStore* self, struct seaqt_string repName, struct seaqt_string repSig, struct seaqt_array /* of QVariant* */  values);
struct seaqt_array /* of QVariant* */  QRemoteObjectAbstractPersistedStore_restoreProperties(QRemoteObjectAbstractPersistedStore* self, struct seaqt_string repName, struct seaqt_string repSig);
struct seaqt_string QRemoteObjectAbstractPersistedStore_tr2(const char* s, const char* c);
struct seaqt_string QRemoteObjectAbstractPersistedStore_tr3(const char* s, const char* c, int n);

bool QRemoteObjectAbstractPersistedStore_override_virtual_metaObject(void* self, intptr_t slot);
QMetaObject* QRemoteObjectAbstractPersistedStore_virtualbase_metaObject(const void* self);
bool QRemoteObjectAbstractPersistedStore_override_virtual_metacast(void* self, intptr_t slot);
void* QRemoteObjectAbstractPersistedStore_virtualbase_metacast(void* self, const char* param1);
bool QRemoteObjectAbstractPersistedStore_override_virtual_metacall(void* self, intptr_t slot);
int QRemoteObjectAbstractPersistedStore_virtualbase_metacall(void* self, int param1, int param2, void** param3);
bool QRemoteObjectAbstractPersistedStore_override_virtual_saveProperties(void* self, intptr_t slot);
void QRemoteObjectAbstractPersistedStore_virtualbase_saveProperties(void* self, struct seaqt_string repName, struct seaqt_string repSig, struct seaqt_array /* of QVariant* */  values);
bool QRemoteObjectAbstractPersistedStore_override_virtual_restoreProperties(void* self, intptr_t slot);
struct seaqt_array /* of QVariant* */  QRemoteObjectAbstractPersistedStore_virtualbase_restoreProperties(void* self, struct seaqt_string repName, struct seaqt_string repSig);
bool QRemoteObjectAbstractPersistedStore_override_virtual_event(void* self, intptr_t slot);
bool QRemoteObjectAbstractPersistedStore_virtualbase_event(void* self, QEvent* event);
bool QRemoteObjectAbstractPersistedStore_override_virtual_eventFilter(void* self, intptr_t slot);
bool QRemoteObjectAbstractPersistedStore_virtualbase_eventFilter(void* self, QObject* watched, QEvent* event);
bool QRemoteObjectAbstractPersistedStore_override_virtual_timerEvent(void* self, intptr_t slot);
void QRemoteObjectAbstractPersistedStore_virtualbase_timerEvent(void* self, QTimerEvent* event);
bool QRemoteObjectAbstractPersistedStore_override_virtual_childEvent(void* self, intptr_t slot);
void QRemoteObjectAbstractPersistedStore_virtualbase_childEvent(void* self, QChildEvent* event);
bool QRemoteObjectAbstractPersistedStore_override_virtual_customEvent(void* self, intptr_t slot);
void QRemoteObjectAbstractPersistedStore_virtualbase_customEvent(void* self, QEvent* event);
bool QRemoteObjectAbstractPersistedStore_override_virtual_connectNotify(void* self, intptr_t slot);
void QRemoteObjectAbstractPersistedStore_virtualbase_connectNotify(void* self, QMetaMethod* signal);
bool QRemoteObjectAbstractPersistedStore_override_virtual_disconnectNotify(void* self, intptr_t slot);
void QRemoteObjectAbstractPersistedStore_virtualbase_disconnectNotify(void* self, QMetaMethod* signal);

QObject* QRemoteObjectAbstractPersistedStore_protectedbase_sender(bool* _dynamic_cast_ok, const void* self);
int QRemoteObjectAbstractPersistedStore_protectedbase_senderSignalIndex(bool* _dynamic_cast_ok, const void* self);
int QRemoteObjectAbstractPersistedStore_protectedbase_receivers(bool* _dynamic_cast_ok, const void* self, const char* signal);
bool QRemoteObjectAbstractPersistedStore_protectedbase_isSignalConnected(bool* _dynamic_cast_ok, const void* self, QMetaMethod* signal);

const QMetaObject* QRemoteObjectAbstractPersistedStore_staticMetaObject();
void QRemoteObjectAbstractPersistedStore_delete(QRemoteObjectAbstractPersistedStore* self);

QRemoteObjectNode* QRemoteObjectNode_new();
QRemoteObjectNode* QRemoteObjectNode_new2(QUrl* registryAddress);
QRemoteObjectNode* QRemoteObjectNode_new3(QObject* parent);
QRemoteObjectNode* QRemoteObjectNode_new4(QUrl* registryAddress, QObject* parent);
void QRemoteObjectNode_virtbase(QRemoteObjectNode* src, QObject** outptr_QObject);
QMetaObject* QRemoteObjectNode_metaObject(const QRemoteObjectNode* self);
void* QRemoteObjectNode_metacast(QRemoteObjectNode* self, const char* param1);
int QRemoteObjectNode_metacall(QRemoteObjectNode* self, int param1, int param2, void** param3);
struct seaqt_string QRemoteObjectNode_tr(const char* s);
bool QRemoteObjectNode_connectToNode(QRemoteObjectNode* self, QUrl* address);
void QRemoteObjectNode_addClientSideConnection(QRemoteObjectNode* self, QIODevice* ioDevice);
void QRemoteObjectNode_setName(QRemoteObjectNode* self, struct seaqt_string name);
QRemoteObjectDynamicReplica* QRemoteObjectNode_acquireDynamic(QRemoteObjectNode* self, struct seaqt_string name);
QAbstractItemModelReplica* QRemoteObjectNode_acquireModel(QRemoteObjectNode* self, struct seaqt_string name);
QUrl* QRemoteObjectNode_registryUrl(const QRemoteObjectNode* self);
bool QRemoteObjectNode_setRegistryUrl(QRemoteObjectNode* self, QUrl* registryAddress);
bool QRemoteObjectNode_waitForRegistry(QRemoteObjectNode* self);
QRemoteObjectRegistry* QRemoteObjectNode_registry(const QRemoteObjectNode* self);
QRemoteObjectAbstractPersistedStore* QRemoteObjectNode_persistedStore(const QRemoteObjectNode* self);
void QRemoteObjectNode_setPersistedStore(QRemoteObjectNode* self, QRemoteObjectAbstractPersistedStore* persistedStore);
int QRemoteObjectNode_lastError(const QRemoteObjectNode* self);
int QRemoteObjectNode_heartbeatInterval(const QRemoteObjectNode* self);
void QRemoteObjectNode_setHeartbeatInterval(QRemoteObjectNode* self, int interval);
void QRemoteObjectNode_remoteObjectAdded(QRemoteObjectNode* self, struct seaqt_map /* tuple of struct seaqt_string and QRemoteObjectSourceLocationInfo* */  param1);
void QRemoteObjectNode_connect_remoteObjectAdded(QRemoteObjectNode* self, intptr_t slot);
void QRemoteObjectNode_remoteObjectRemoved(QRemoteObjectNode* self, struct seaqt_map /* tuple of struct seaqt_string and QRemoteObjectSourceLocationInfo* */  param1);
void QRemoteObjectNode_connect_remoteObjectRemoved(QRemoteObjectNode* self, intptr_t slot);
void QRemoteObjectNode_error(QRemoteObjectNode* self, int errorCode);
void QRemoteObjectNode_connect_error(QRemoteObjectNode* self, intptr_t slot);
void QRemoteObjectNode_heartbeatIntervalChanged(QRemoteObjectNode* self, int heartbeatInterval);
void QRemoteObjectNode_connect_heartbeatIntervalChanged(QRemoteObjectNode* self, intptr_t slot);
void QRemoteObjectNode_timerEvent(QRemoteObjectNode* self, QTimerEvent* param1);
struct seaqt_string QRemoteObjectNode_tr2(const char* s, const char* c);
struct seaqt_string QRemoteObjectNode_tr3(const char* s, const char* c, int n);
QAbstractItemModelReplica* QRemoteObjectNode_acquireModel2(QRemoteObjectNode* self, struct seaqt_string name, int action);
QAbstractItemModelReplica* QRemoteObjectNode_acquireModel3(QRemoteObjectNode* self, struct seaqt_string name, int action, struct seaqt_array /* of int */  rolesHint);
bool QRemoteObjectNode_waitForRegistryWithTimeout(QRemoteObjectNode* self, int timeout);

bool QRemoteObjectNode_override_virtual_metaObject(void* self, intptr_t slot);
QMetaObject* QRemoteObjectNode_virtualbase_metaObject(const void* self);
bool QRemoteObjectNode_override_virtual_metacast(void* self, intptr_t slot);
void* QRemoteObjectNode_virtualbase_metacast(void* self, const char* param1);
bool QRemoteObjectNode_override_virtual_metacall(void* self, intptr_t slot);
int QRemoteObjectNode_virtualbase_metacall(void* self, int param1, int param2, void** param3);
bool QRemoteObjectNode_override_virtual_setName(void* self, intptr_t slot);
void QRemoteObjectNode_virtualbase_setName(void* self, struct seaqt_string name);
bool QRemoteObjectNode_override_virtual_setRegistryUrl(void* self, intptr_t slot);
bool QRemoteObjectNode_virtualbase_setRegistryUrl(void* self, QUrl* registryAddress);
bool QRemoteObjectNode_override_virtual_timerEvent(void* self, intptr_t slot);
void QRemoteObjectNode_virtualbase_timerEvent(void* self, QTimerEvent* param1);
bool QRemoteObjectNode_override_virtual_event(void* self, intptr_t slot);
bool QRemoteObjectNode_virtualbase_event(void* self, QEvent* event);
bool QRemoteObjectNode_override_virtual_eventFilter(void* self, intptr_t slot);
bool QRemoteObjectNode_virtualbase_eventFilter(void* self, QObject* watched, QEvent* event);
bool QRemoteObjectNode_override_virtual_childEvent(void* self, intptr_t slot);
void QRemoteObjectNode_virtualbase_childEvent(void* self, QChildEvent* event);
bool QRemoteObjectNode_override_virtual_customEvent(void* self, intptr_t slot);
void QRemoteObjectNode_virtualbase_customEvent(void* self, QEvent* event);
bool QRemoteObjectNode_override_virtual_connectNotify(void* self, intptr_t slot);
void QRemoteObjectNode_virtualbase_connectNotify(void* self, QMetaMethod* signal);
bool QRemoteObjectNode_override_virtual_disconnectNotify(void* self, intptr_t slot);
void QRemoteObjectNode_virtualbase_disconnectNotify(void* self, QMetaMethod* signal);

QObject* QRemoteObjectNode_protectedbase_sender(bool* _dynamic_cast_ok, const void* self);
int QRemoteObjectNode_protectedbase_senderSignalIndex(bool* _dynamic_cast_ok, const void* self);
int QRemoteObjectNode_protectedbase_receivers(bool* _dynamic_cast_ok, const void* self, const char* signal);
bool QRemoteObjectNode_protectedbase_isSignalConnected(bool* _dynamic_cast_ok, const void* self, QMetaMethod* signal);

const QMetaObject* QRemoteObjectNode_staticMetaObject();
void QRemoteObjectNode_delete(QRemoteObjectNode* self);

void QRemoteObjectHostBase_virtbase(QRemoteObjectHostBase* src, QRemoteObjectNode** outptr_QRemoteObjectNode);
QMetaObject* QRemoteObjectHostBase_metaObject(const QRemoteObjectHostBase* self);
void* QRemoteObjectHostBase_metacast(QRemoteObjectHostBase* self, const char* param1);
int QRemoteObjectHostBase_metacall(QRemoteObjectHostBase* self, int param1, int param2, void** param3);
struct seaqt_string QRemoteObjectHostBase_tr(const char* s);
void QRemoteObjectHostBase_setName(QRemoteObjectHostBase* self, struct seaqt_string name);
bool QRemoteObjectHostBase_enableRemoting(QRemoteObjectHostBase* self, QObject* object);
bool QRemoteObjectHostBase_enableRemoting2(QRemoteObjectHostBase* self, QAbstractItemModel* model, struct seaqt_string name, struct seaqt_array /* of int */  roles);
bool QRemoteObjectHostBase_disableRemoting(QRemoteObjectHostBase* self, QObject* remoteObject);
void QRemoteObjectHostBase_addHostSideConnection(QRemoteObjectHostBase* self, QIODevice* ioDevice);
bool QRemoteObjectHostBase_proxy(QRemoteObjectHostBase* self, QUrl* registryUrl);
bool QRemoteObjectHostBase_reverseProxy(QRemoteObjectHostBase* self);
QUrl* QRemoteObjectHostBase_hostUrl(const QRemoteObjectHostBase* self);
bool QRemoteObjectHostBase_setHostUrl(QRemoteObjectHostBase* self, QUrl* hostAddress, int allowedSchemas);
struct seaqt_string QRemoteObjectHostBase_tr2(const char* s, const char* c);
struct seaqt_string QRemoteObjectHostBase_tr3(const char* s, const char* c, int n);
bool QRemoteObjectHostBase_enableRemoting3(QRemoteObjectHostBase* self, QObject* object, struct seaqt_string name);
bool QRemoteObjectHostBase_enableRemoting4(QRemoteObjectHostBase* self, QAbstractItemModel* model, struct seaqt_string name, struct seaqt_array /* of int */  roles, QItemSelectionModel* selectionModel);
bool QRemoteObjectHostBase_proxy2(QRemoteObjectHostBase* self, QUrl* registryUrl, QUrl* hostUrl);

const QMetaObject* QRemoteObjectHostBase_staticMetaObject();
void QRemoteObjectHostBase_delete(QRemoteObjectHostBase* self);

QRemoteObjectHost* QRemoteObjectHost_new();
QRemoteObjectHost* QRemoteObjectHost_new2(QUrl* address);
QRemoteObjectHost* QRemoteObjectHost_new3(QUrl* address, QObject* parent);
QRemoteObjectHost* QRemoteObjectHost_new4(QObject* parent);
QRemoteObjectHost* QRemoteObjectHost_new5(QUrl* address, QUrl* registryAddress);
QRemoteObjectHost* QRemoteObjectHost_new6(QUrl* address, QUrl* registryAddress, int allowedSchemas);
QRemoteObjectHost* QRemoteObjectHost_new7(QUrl* address, QUrl* registryAddress, int allowedSchemas, QObject* parent);
void QRemoteObjectHost_virtbase(QRemoteObjectHost* src, QRemoteObjectHostBase** outptr_QRemoteObjectHostBase);
QMetaObject* QRemoteObjectHost_metaObject(const QRemoteObjectHost* self);
void* QRemoteObjectHost_metacast(QRemoteObjectHost* self, const char* param1);
int QRemoteObjectHost_metacall(QRemoteObjectHost* self, int param1, int param2, void** param3);
struct seaqt_string QRemoteObjectHost_tr(const char* s);
QUrl* QRemoteObjectHost_hostUrl(const QRemoteObjectHost* self);
bool QRemoteObjectHost_setHostUrl(QRemoteObjectHost* self, QUrl* hostAddress, int allowedSchemas);
void QRemoteObjectHost_hostUrlChanged(QRemoteObjectHost* self);
void QRemoteObjectHost_connect_hostUrlChanged(QRemoteObjectHost* self, intptr_t slot);
struct seaqt_string QRemoteObjectHost_tr2(const char* s, const char* c);
struct seaqt_string QRemoteObjectHost_tr3(const char* s, const char* c, int n);

bool QRemoteObjectHost_override_virtual_metaObject(void* self, intptr_t slot);
QMetaObject* QRemoteObjectHost_virtualbase_metaObject(const void* self);
bool QRemoteObjectHost_override_virtual_metacast(void* self, intptr_t slot);
void* QRemoteObjectHost_virtualbase_metacast(void* self, const char* param1);
bool QRemoteObjectHost_override_virtual_metacall(void* self, intptr_t slot);
int QRemoteObjectHost_virtualbase_metacall(void* self, int param1, int param2, void** param3);
bool QRemoteObjectHost_override_virtual_hostUrl(void* self, intptr_t slot);
QUrl* QRemoteObjectHost_virtualbase_hostUrl(const void* self);
bool QRemoteObjectHost_override_virtual_setHostUrl(void* self, intptr_t slot);
bool QRemoteObjectHost_virtualbase_setHostUrl(void* self, QUrl* hostAddress, int allowedSchemas);
bool QRemoteObjectHost_override_virtual_setName(void* self, intptr_t slot);
void QRemoteObjectHost_virtualbase_setName(void* self, struct seaqt_string name);
bool QRemoteObjectHost_override_virtual_setRegistryUrl(void* self, intptr_t slot);
bool QRemoteObjectHost_virtualbase_setRegistryUrl(void* self, QUrl* registryAddress);
bool QRemoteObjectHost_override_virtual_timerEvent(void* self, intptr_t slot);
void QRemoteObjectHost_virtualbase_timerEvent(void* self, QTimerEvent* param1);
bool QRemoteObjectHost_override_virtual_event(void* self, intptr_t slot);
bool QRemoteObjectHost_virtualbase_event(void* self, QEvent* event);
bool QRemoteObjectHost_override_virtual_eventFilter(void* self, intptr_t slot);
bool QRemoteObjectHost_virtualbase_eventFilter(void* self, QObject* watched, QEvent* event);
bool QRemoteObjectHost_override_virtual_childEvent(void* self, intptr_t slot);
void QRemoteObjectHost_virtualbase_childEvent(void* self, QChildEvent* event);
bool QRemoteObjectHost_override_virtual_customEvent(void* self, intptr_t slot);
void QRemoteObjectHost_virtualbase_customEvent(void* self, QEvent* event);
bool QRemoteObjectHost_override_virtual_connectNotify(void* self, intptr_t slot);
void QRemoteObjectHost_virtualbase_connectNotify(void* self, QMetaMethod* signal);
bool QRemoteObjectHost_override_virtual_disconnectNotify(void* self, intptr_t slot);
void QRemoteObjectHost_virtualbase_disconnectNotify(void* self, QMetaMethod* signal);

QObject* QRemoteObjectHost_protectedbase_sender(bool* _dynamic_cast_ok, const void* self);
int QRemoteObjectHost_protectedbase_senderSignalIndex(bool* _dynamic_cast_ok, const void* self);
int QRemoteObjectHost_protectedbase_receivers(bool* _dynamic_cast_ok, const void* self, const char* signal);
bool QRemoteObjectHost_protectedbase_isSignalConnected(bool* _dynamic_cast_ok, const void* self, QMetaMethod* signal);

const QMetaObject* QRemoteObjectHost_staticMetaObject();
void QRemoteObjectHost_delete(QRemoteObjectHost* self);

QRemoteObjectRegistryHost* QRemoteObjectRegistryHost_new();
QRemoteObjectRegistryHost* QRemoteObjectRegistryHost_new2(QUrl* registryAddress);
QRemoteObjectRegistryHost* QRemoteObjectRegistryHost_new3(QUrl* registryAddress, QObject* parent);
void QRemoteObjectRegistryHost_virtbase(QRemoteObjectRegistryHost* src, QRemoteObjectHostBase** outptr_QRemoteObjectHostBase);
QMetaObject* QRemoteObjectRegistryHost_metaObject(const QRemoteObjectRegistryHost* self);
void* QRemoteObjectRegistryHost_metacast(QRemoteObjectRegistryHost* self, const char* param1);
int QRemoteObjectRegistryHost_metacall(QRemoteObjectRegistryHost* self, int param1, int param2, void** param3);
struct seaqt_string QRemoteObjectRegistryHost_tr(const char* s);
bool QRemoteObjectRegistryHost_setRegistryUrl(QRemoteObjectRegistryHost* self, QUrl* registryUrl);
struct seaqt_string QRemoteObjectRegistryHost_tr2(const char* s, const char* c);
struct seaqt_string QRemoteObjectRegistryHost_tr3(const char* s, const char* c, int n);

bool QRemoteObjectRegistryHost_override_virtual_metaObject(void* self, intptr_t slot);
QMetaObject* QRemoteObjectRegistryHost_virtualbase_metaObject(const void* self);
bool QRemoteObjectRegistryHost_override_virtual_metacast(void* self, intptr_t slot);
void* QRemoteObjectRegistryHost_virtualbase_metacast(void* self, const char* param1);
bool QRemoteObjectRegistryHost_override_virtual_metacall(void* self, intptr_t slot);
int QRemoteObjectRegistryHost_virtualbase_metacall(void* self, int param1, int param2, void** param3);
bool QRemoteObjectRegistryHost_override_virtual_setRegistryUrl(void* self, intptr_t slot);
bool QRemoteObjectRegistryHost_virtualbase_setRegistryUrl(void* self, QUrl* registryUrl);
bool QRemoteObjectRegistryHost_override_virtual_setName(void* self, intptr_t slot);
void QRemoteObjectRegistryHost_virtualbase_setName(void* self, struct seaqt_string name);
bool QRemoteObjectRegistryHost_override_virtual_hostUrl(void* self, intptr_t slot);
QUrl* QRemoteObjectRegistryHost_virtualbase_hostUrl(const void* self);
bool QRemoteObjectRegistryHost_override_virtual_setHostUrl(void* self, intptr_t slot);
bool QRemoteObjectRegistryHost_virtualbase_setHostUrl(void* self, QUrl* hostAddress, int allowedSchemas);
bool QRemoteObjectRegistryHost_override_virtual_timerEvent(void* self, intptr_t slot);
void QRemoteObjectRegistryHost_virtualbase_timerEvent(void* self, QTimerEvent* param1);
bool QRemoteObjectRegistryHost_override_virtual_event(void* self, intptr_t slot);
bool QRemoteObjectRegistryHost_virtualbase_event(void* self, QEvent* event);
bool QRemoteObjectRegistryHost_override_virtual_eventFilter(void* self, intptr_t slot);
bool QRemoteObjectRegistryHost_virtualbase_eventFilter(void* self, QObject* watched, QEvent* event);
bool QRemoteObjectRegistryHost_override_virtual_childEvent(void* self, intptr_t slot);
void QRemoteObjectRegistryHost_virtualbase_childEvent(void* self, QChildEvent* event);
bool QRemoteObjectRegistryHost_override_virtual_customEvent(void* self, intptr_t slot);
void QRemoteObjectRegistryHost_virtualbase_customEvent(void* self, QEvent* event);
bool QRemoteObjectRegistryHost_override_virtual_connectNotify(void* self, intptr_t slot);
void QRemoteObjectRegistryHost_virtualbase_connectNotify(void* self, QMetaMethod* signal);
bool QRemoteObjectRegistryHost_override_virtual_disconnectNotify(void* self, intptr_t slot);
void QRemoteObjectRegistryHost_virtualbase_disconnectNotify(void* self, QMetaMethod* signal);

QObject* QRemoteObjectRegistryHost_protectedbase_sender(bool* _dynamic_cast_ok, const void* self);
int QRemoteObjectRegistryHost_protectedbase_senderSignalIndex(bool* _dynamic_cast_ok, const void* self);
int QRemoteObjectRegistryHost_protectedbase_receivers(bool* _dynamic_cast_ok, const void* self, const char* signal);
bool QRemoteObjectRegistryHost_protectedbase_isSignalConnected(bool* _dynamic_cast_ok, const void* self, QMetaMethod* signal);

const QMetaObject* QRemoteObjectRegistryHost_staticMetaObject();
void QRemoteObjectRegistryHost_delete(QRemoteObjectRegistryHost* self);

#ifdef __cplusplus
} /* extern C */
#endif

#endif
