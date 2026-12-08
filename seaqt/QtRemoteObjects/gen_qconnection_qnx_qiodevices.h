#pragma once
#ifndef SEAQT_QTREMOTEOBJECTS_GEN_QCONNECTION_QNX_QIODEVICES_H
#define SEAQT_QTREMOTEOBJECTS_GEN_QCONNECTION_QNX_QIODEVICES_H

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
class QIODevice;
class QIODeviceBase;
class QIOQnxSource;
class QMetaMethod;
class QMetaObject;
class QObject;
class QQnxNativeIo;
class QTimerEvent;
#else
typedef struct QChildEvent QChildEvent;
typedef struct QEvent QEvent;
typedef struct QIODevice QIODevice;
typedef struct QIODeviceBase QIODeviceBase;
typedef struct QIOQnxSource QIOQnxSource;
typedef struct QMetaMethod QMetaMethod;
typedef struct QMetaObject QMetaObject;
typedef struct QObject QObject;
typedef struct QQnxNativeIo QQnxNativeIo;
typedef struct QTimerEvent QTimerEvent;
#endif

QQnxNativeIo* QQnxNativeIo_new();
QQnxNativeIo* QQnxNativeIo_new2(QObject* parent);
void QQnxNativeIo_virtbase(QQnxNativeIo* src, QIODevice** outptr_QIODevice);
QMetaObject* QQnxNativeIo_metaObject(const QQnxNativeIo* self);
void* QQnxNativeIo_metacast(QQnxNativeIo* self, const char* param1);
int QQnxNativeIo_metacall(QQnxNativeIo* self, int param1, int param2, void** param3);
struct seaqt_string QQnxNativeIo_tr(const char* s);
bool QQnxNativeIo_connectToServer(QQnxNativeIo* self);
bool QQnxNativeIo_connectToServerWithName(QQnxNativeIo* self, struct seaqt_string name);
void QQnxNativeIo_disconnectFromServer(QQnxNativeIo* self);
void QQnxNativeIo_setServerName(QQnxNativeIo* self, struct seaqt_string name);
struct seaqt_string QQnxNativeIo_serverName(const QQnxNativeIo* self);
void QQnxNativeIo_abort(QQnxNativeIo* self);
bool QQnxNativeIo_isSequential(const QQnxNativeIo* self);
long long QQnxNativeIo_bytesAvailable(const QQnxNativeIo* self);
long long QQnxNativeIo_bytesToWrite(const QQnxNativeIo* self);
bool QQnxNativeIo_open(QQnxNativeIo* self, int openMode);
void QQnxNativeIo_close(QQnxNativeIo* self);
int QQnxNativeIo_error(const QQnxNativeIo* self);
bool QQnxNativeIo_flush(QQnxNativeIo* self);
bool QQnxNativeIo_isValid(const QQnxNativeIo* self);
int QQnxNativeIo_state(const QQnxNativeIo* self);
bool QQnxNativeIo_waitForBytesWritten(QQnxNativeIo* self, int msecs);
bool QQnxNativeIo_waitForConnected(QQnxNativeIo* self);
bool QQnxNativeIo_waitForDisconnected(QQnxNativeIo* self);
bool QQnxNativeIo_waitForReadyRead(QQnxNativeIo* self, int msecs);
void QQnxNativeIo_connected(QQnxNativeIo* self);
void QQnxNativeIo_connect_connected(QQnxNativeIo* self, intptr_t slot);
void QQnxNativeIo_disconnected(QQnxNativeIo* self);
void QQnxNativeIo_connect_disconnected(QQnxNativeIo* self, intptr_t slot);
void QQnxNativeIo_errorWithSocketError(QQnxNativeIo* self, int socketError);
void QQnxNativeIo_connect_errorWithSocketError(QQnxNativeIo* self, intptr_t slot);
void QQnxNativeIo_stateChanged(QQnxNativeIo* self, int socketState);
void QQnxNativeIo_connect_stateChanged(QQnxNativeIo* self, intptr_t slot);
long long QQnxNativeIo_readData(QQnxNativeIo* self, char* param1, long long param2);
long long QQnxNativeIo_writeData(QQnxNativeIo* self, const char* param1, long long param2);
struct seaqt_string QQnxNativeIo_tr2(const char* s, const char* c);
struct seaqt_string QQnxNativeIo_tr3(const char* s, const char* c, int n);
bool QQnxNativeIo_connectToServerWithOpenMode(QQnxNativeIo* self, int openMode);
bool QQnxNativeIo_connectToServer2(QQnxNativeIo* self, struct seaqt_string name, int openMode);
bool QQnxNativeIo_waitForConnectedWithMsecs(QQnxNativeIo* self, int msecs);
bool QQnxNativeIo_waitForDisconnectedWithMsecs(QQnxNativeIo* self, int msecs);

bool QQnxNativeIo_override_virtual_metaObject(void* self, intptr_t slot);
QMetaObject* QQnxNativeIo_virtualbase_metaObject(const void* self);
bool QQnxNativeIo_override_virtual_metacast(void* self, intptr_t slot);
void* QQnxNativeIo_virtualbase_metacast(void* self, const char* param1);
bool QQnxNativeIo_override_virtual_metacall(void* self, intptr_t slot);
int QQnxNativeIo_virtualbase_metacall(void* self, int param1, int param2, void** param3);
bool QQnxNativeIo_override_virtual_isSequential(void* self, intptr_t slot);
bool QQnxNativeIo_virtualbase_isSequential(const void* self);
bool QQnxNativeIo_override_virtual_bytesAvailable(void* self, intptr_t slot);
long long QQnxNativeIo_virtualbase_bytesAvailable(const void* self);
bool QQnxNativeIo_override_virtual_bytesToWrite(void* self, intptr_t slot);
long long QQnxNativeIo_virtualbase_bytesToWrite(const void* self);
bool QQnxNativeIo_override_virtual_open(void* self, intptr_t slot);
bool QQnxNativeIo_virtualbase_open(void* self, int openMode);
bool QQnxNativeIo_override_virtual_close(void* self, intptr_t slot);
void QQnxNativeIo_virtualbase_close(void* self);
bool QQnxNativeIo_override_virtual_waitForBytesWritten(void* self, intptr_t slot);
bool QQnxNativeIo_virtualbase_waitForBytesWritten(void* self, int msecs);
bool QQnxNativeIo_override_virtual_waitForReadyRead(void* self, intptr_t slot);
bool QQnxNativeIo_virtualbase_waitForReadyRead(void* self, int msecs);
bool QQnxNativeIo_override_virtual_readData(void* self, intptr_t slot);
long long QQnxNativeIo_virtualbase_readData(void* self, char* param1, long long param2);
bool QQnxNativeIo_override_virtual_writeData(void* self, intptr_t slot);
long long QQnxNativeIo_virtualbase_writeData(void* self, const char* param1, long long param2);
bool QQnxNativeIo_override_virtual_pos(void* self, intptr_t slot);
long long QQnxNativeIo_virtualbase_pos(const void* self);
bool QQnxNativeIo_override_virtual_size(void* self, intptr_t slot);
long long QQnxNativeIo_virtualbase_size(const void* self);
bool QQnxNativeIo_override_virtual_seek(void* self, intptr_t slot);
bool QQnxNativeIo_virtualbase_seek(void* self, long long pos);
bool QQnxNativeIo_override_virtual_atEnd(void* self, intptr_t slot);
bool QQnxNativeIo_virtualbase_atEnd(const void* self);
bool QQnxNativeIo_override_virtual_reset(void* self, intptr_t slot);
bool QQnxNativeIo_virtualbase_reset(void* self);
bool QQnxNativeIo_override_virtual_canReadLine(void* self, intptr_t slot);
bool QQnxNativeIo_virtualbase_canReadLine(const void* self);
bool QQnxNativeIo_override_virtual_readLineData(void* self, intptr_t slot);
long long QQnxNativeIo_virtualbase_readLineData(void* self, char* data, long long maxlen);
bool QQnxNativeIo_override_virtual_skipData(void* self, intptr_t slot);
long long QQnxNativeIo_virtualbase_skipData(void* self, long long maxSize);
bool QQnxNativeIo_override_virtual_event(void* self, intptr_t slot);
bool QQnxNativeIo_virtualbase_event(void* self, QEvent* event);
bool QQnxNativeIo_override_virtual_eventFilter(void* self, intptr_t slot);
bool QQnxNativeIo_virtualbase_eventFilter(void* self, QObject* watched, QEvent* event);
bool QQnxNativeIo_override_virtual_timerEvent(void* self, intptr_t slot);
void QQnxNativeIo_virtualbase_timerEvent(void* self, QTimerEvent* event);
bool QQnxNativeIo_override_virtual_childEvent(void* self, intptr_t slot);
void QQnxNativeIo_virtualbase_childEvent(void* self, QChildEvent* event);
bool QQnxNativeIo_override_virtual_customEvent(void* self, intptr_t slot);
void QQnxNativeIo_virtualbase_customEvent(void* self, QEvent* event);
bool QQnxNativeIo_override_virtual_connectNotify(void* self, intptr_t slot);
void QQnxNativeIo_virtualbase_connectNotify(void* self, QMetaMethod* signal);
bool QQnxNativeIo_override_virtual_disconnectNotify(void* self, intptr_t slot);
void QQnxNativeIo_virtualbase_disconnectNotify(void* self, QMetaMethod* signal);

void QQnxNativeIo_protectedbase_setOpenMode(bool* _dynamic_cast_ok, void* self, int openMode);
void QQnxNativeIo_protectedbase_setErrorString(bool* _dynamic_cast_ok, void* self, struct seaqt_string errorString);
QObject* QQnxNativeIo_protectedbase_sender(bool* _dynamic_cast_ok, const void* self);
int QQnxNativeIo_protectedbase_senderSignalIndex(bool* _dynamic_cast_ok, const void* self);
int QQnxNativeIo_protectedbase_receivers(bool* _dynamic_cast_ok, const void* self, const char* signal);
bool QQnxNativeIo_protectedbase_isSignalConnected(bool* _dynamic_cast_ok, const void* self, QMetaMethod* signal);

const QMetaObject* QQnxNativeIo_staticMetaObject();
void QQnxNativeIo_delete(QQnxNativeIo* self);

QIOQnxSource* QIOQnxSource_new(int rcvid);
QIOQnxSource* QIOQnxSource_new2(int rcvid, QObject* parent);
void QIOQnxSource_virtbase(QIOQnxSource* src, QIODevice** outptr_QIODevice);
QMetaObject* QIOQnxSource_metaObject(const QIOQnxSource* self);
void* QIOQnxSource_metacast(QIOQnxSource* self, const char* param1);
int QIOQnxSource_metacall(QIOQnxSource* self, int param1, int param2, void** param3);
struct seaqt_string QIOQnxSource_tr(const char* s);
bool QIOQnxSource_isSequential(const QIOQnxSource* self);
long long QIOQnxSource_bytesAvailable(const QIOQnxSource* self);
long long QIOQnxSource_bytesToWrite(const QIOQnxSource* self);
void QIOQnxSource_close(QIOQnxSource* self);
int QIOQnxSource_error(const QIOQnxSource* self);
bool QIOQnxSource_isValid(const QIOQnxSource* self);
int QIOQnxSource_state(const QIOQnxSource* self);
bool QIOQnxSource_waitForBytesWritten(QIOQnxSource* self, int msecs);
bool QIOQnxSource_waitForConnected(QIOQnxSource* self);
bool QIOQnxSource_waitForDisconnected(QIOQnxSource* self);
bool QIOQnxSource_waitForReadyRead(QIOQnxSource* self, int msecs);
void QIOQnxSource_disconnected(QIOQnxSource* self);
void QIOQnxSource_connect_disconnected(QIOQnxSource* self, intptr_t slot);
void QIOQnxSource_errorWithSocketError(QIOQnxSource* self, int socketError);
void QIOQnxSource_connect_errorWithSocketError(QIOQnxSource* self, intptr_t slot);
void QIOQnxSource_stateChanged(QIOQnxSource* self, int socketState);
void QIOQnxSource_connect_stateChanged(QIOQnxSource* self, intptr_t slot);
long long QIOQnxSource_readData(QIOQnxSource* self, char* param1, long long param2);
long long QIOQnxSource_writeData(QIOQnxSource* self, const char* param1, long long param2);
bool QIOQnxSource_open(QIOQnxSource* self, int openMode);
struct seaqt_string QIOQnxSource_tr2(const char* s, const char* c);
struct seaqt_string QIOQnxSource_tr3(const char* s, const char* c, int n);
bool QIOQnxSource_waitForConnectedWithMsecs(QIOQnxSource* self, int msecs);
bool QIOQnxSource_waitForDisconnectedWithMsecs(QIOQnxSource* self, int msecs);

bool QIOQnxSource_override_virtual_metaObject(void* self, intptr_t slot);
QMetaObject* QIOQnxSource_virtualbase_metaObject(const void* self);
bool QIOQnxSource_override_virtual_metacast(void* self, intptr_t slot);
void* QIOQnxSource_virtualbase_metacast(void* self, const char* param1);
bool QIOQnxSource_override_virtual_metacall(void* self, intptr_t slot);
int QIOQnxSource_virtualbase_metacall(void* self, int param1, int param2, void** param3);
bool QIOQnxSource_override_virtual_isSequential(void* self, intptr_t slot);
bool QIOQnxSource_virtualbase_isSequential(const void* self);
bool QIOQnxSource_override_virtual_bytesAvailable(void* self, intptr_t slot);
long long QIOQnxSource_virtualbase_bytesAvailable(const void* self);
bool QIOQnxSource_override_virtual_bytesToWrite(void* self, intptr_t slot);
long long QIOQnxSource_virtualbase_bytesToWrite(const void* self);
bool QIOQnxSource_override_virtual_close(void* self, intptr_t slot);
void QIOQnxSource_virtualbase_close(void* self);
bool QIOQnxSource_override_virtual_waitForBytesWritten(void* self, intptr_t slot);
bool QIOQnxSource_virtualbase_waitForBytesWritten(void* self, int msecs);
bool QIOQnxSource_override_virtual_waitForReadyRead(void* self, intptr_t slot);
bool QIOQnxSource_virtualbase_waitForReadyRead(void* self, int msecs);
bool QIOQnxSource_override_virtual_readData(void* self, intptr_t slot);
long long QIOQnxSource_virtualbase_readData(void* self, char* param1, long long param2);
bool QIOQnxSource_override_virtual_writeData(void* self, intptr_t slot);
long long QIOQnxSource_virtualbase_writeData(void* self, const char* param1, long long param2);
bool QIOQnxSource_override_virtual_open(void* self, intptr_t slot);
bool QIOQnxSource_virtualbase_open(void* self, int openMode);
bool QIOQnxSource_override_virtual_pos(void* self, intptr_t slot);
long long QIOQnxSource_virtualbase_pos(const void* self);
bool QIOQnxSource_override_virtual_size(void* self, intptr_t slot);
long long QIOQnxSource_virtualbase_size(const void* self);
bool QIOQnxSource_override_virtual_seek(void* self, intptr_t slot);
bool QIOQnxSource_virtualbase_seek(void* self, long long pos);
bool QIOQnxSource_override_virtual_atEnd(void* self, intptr_t slot);
bool QIOQnxSource_virtualbase_atEnd(const void* self);
bool QIOQnxSource_override_virtual_reset(void* self, intptr_t slot);
bool QIOQnxSource_virtualbase_reset(void* self);
bool QIOQnxSource_override_virtual_canReadLine(void* self, intptr_t slot);
bool QIOQnxSource_virtualbase_canReadLine(const void* self);
bool QIOQnxSource_override_virtual_readLineData(void* self, intptr_t slot);
long long QIOQnxSource_virtualbase_readLineData(void* self, char* data, long long maxlen);
bool QIOQnxSource_override_virtual_skipData(void* self, intptr_t slot);
long long QIOQnxSource_virtualbase_skipData(void* self, long long maxSize);
bool QIOQnxSource_override_virtual_event(void* self, intptr_t slot);
bool QIOQnxSource_virtualbase_event(void* self, QEvent* event);
bool QIOQnxSource_override_virtual_eventFilter(void* self, intptr_t slot);
bool QIOQnxSource_virtualbase_eventFilter(void* self, QObject* watched, QEvent* event);
bool QIOQnxSource_override_virtual_timerEvent(void* self, intptr_t slot);
void QIOQnxSource_virtualbase_timerEvent(void* self, QTimerEvent* event);
bool QIOQnxSource_override_virtual_childEvent(void* self, intptr_t slot);
void QIOQnxSource_virtualbase_childEvent(void* self, QChildEvent* event);
bool QIOQnxSource_override_virtual_customEvent(void* self, intptr_t slot);
void QIOQnxSource_virtualbase_customEvent(void* self, QEvent* event);
bool QIOQnxSource_override_virtual_connectNotify(void* self, intptr_t slot);
void QIOQnxSource_virtualbase_connectNotify(void* self, QMetaMethod* signal);
bool QIOQnxSource_override_virtual_disconnectNotify(void* self, intptr_t slot);
void QIOQnxSource_virtualbase_disconnectNotify(void* self, QMetaMethod* signal);

void QIOQnxSource_protectedbase_setOpenMode(bool* _dynamic_cast_ok, void* self, int openMode);
void QIOQnxSource_protectedbase_setErrorString(bool* _dynamic_cast_ok, void* self, struct seaqt_string errorString);
QObject* QIOQnxSource_protectedbase_sender(bool* _dynamic_cast_ok, const void* self);
int QIOQnxSource_protectedbase_senderSignalIndex(bool* _dynamic_cast_ok, const void* self);
int QIOQnxSource_protectedbase_receivers(bool* _dynamic_cast_ok, const void* self, const char* signal);
bool QIOQnxSource_protectedbase_isSignalConnected(bool* _dynamic_cast_ok, const void* self, QMetaMethod* signal);

const QMetaObject* QIOQnxSource_staticMetaObject();
void QIOQnxSource_delete(QIOQnxSource* self);

#ifdef __cplusplus
} /* extern C */
#endif

#endif
