#include <QChildEvent>
#include <QEvent>
#include <QIODevice>
#include <QIODeviceBase>
#include <QIOQnxSource>
#include <QMetaMethod>
#include <QMetaObject>
#include <QObject>
#include <QQnxNativeIo>
#include <QString>
#include <QByteArray>
#include <cstring>
#include <QTimerEvent>
#include <qconnection_qnx_qiodevices.h>
#include "gen_qconnection_qnx_qiodevices.h"

#ifdef __cplusplus
extern "C" {
#endif

void miqt_exec_callback_QQnxNativeIo_connected(intptr_t);
void miqt_exec_callback_QQnxNativeIo_disconnected(intptr_t);
void miqt_exec_callback_QQnxNativeIo_errorWithSocketError(intptr_t, int);
void miqt_exec_callback_QQnxNativeIo_stateChanged(intptr_t, int);
QMetaObject* miqt_exec_callback_QQnxNativeIo_metaObject(const QQnxNativeIo*, intptr_t);
void* miqt_exec_callback_QQnxNativeIo_metacast(QQnxNativeIo*, intptr_t, const char*);
int miqt_exec_callback_QQnxNativeIo_metacall(QQnxNativeIo*, intptr_t, int, int, void**);
bool miqt_exec_callback_QQnxNativeIo_isSequential(const QQnxNativeIo*, intptr_t);
long long miqt_exec_callback_QQnxNativeIo_bytesAvailable(const QQnxNativeIo*, intptr_t);
long long miqt_exec_callback_QQnxNativeIo_bytesToWrite(const QQnxNativeIo*, intptr_t);
bool miqt_exec_callback_QQnxNativeIo_open(QQnxNativeIo*, intptr_t, int);
void miqt_exec_callback_QQnxNativeIo_close(QQnxNativeIo*, intptr_t);
bool miqt_exec_callback_QQnxNativeIo_waitForBytesWritten(QQnxNativeIo*, intptr_t, int);
bool miqt_exec_callback_QQnxNativeIo_waitForReadyRead(QQnxNativeIo*, intptr_t, int);
long long miqt_exec_callback_QQnxNativeIo_readData(QQnxNativeIo*, intptr_t, char*, long long);
long long miqt_exec_callback_QQnxNativeIo_writeData(QQnxNativeIo*, intptr_t, const char*, long long);
long long miqt_exec_callback_QQnxNativeIo_pos(const QQnxNativeIo*, intptr_t);
long long miqt_exec_callback_QQnxNativeIo_size(const QQnxNativeIo*, intptr_t);
bool miqt_exec_callback_QQnxNativeIo_seek(QQnxNativeIo*, intptr_t, long long);
bool miqt_exec_callback_QQnxNativeIo_atEnd(const QQnxNativeIo*, intptr_t);
bool miqt_exec_callback_QQnxNativeIo_reset(QQnxNativeIo*, intptr_t);
bool miqt_exec_callback_QQnxNativeIo_canReadLine(const QQnxNativeIo*, intptr_t);
long long miqt_exec_callback_QQnxNativeIo_readLineData(QQnxNativeIo*, intptr_t, char*, long long);
long long miqt_exec_callback_QQnxNativeIo_skipData(QQnxNativeIo*, intptr_t, long long);
bool miqt_exec_callback_QQnxNativeIo_event(QQnxNativeIo*, intptr_t, QEvent*);
bool miqt_exec_callback_QQnxNativeIo_eventFilter(QQnxNativeIo*, intptr_t, QObject*, QEvent*);
void miqt_exec_callback_QQnxNativeIo_timerEvent(QQnxNativeIo*, intptr_t, QTimerEvent*);
void miqt_exec_callback_QQnxNativeIo_childEvent(QQnxNativeIo*, intptr_t, QChildEvent*);
void miqt_exec_callback_QQnxNativeIo_customEvent(QQnxNativeIo*, intptr_t, QEvent*);
void miqt_exec_callback_QQnxNativeIo_connectNotify(QQnxNativeIo*, intptr_t, QMetaMethod*);
void miqt_exec_callback_QQnxNativeIo_disconnectNotify(QQnxNativeIo*, intptr_t, QMetaMethod*);
void miqt_exec_callback_QIOQnxSource_disconnected(intptr_t);
void miqt_exec_callback_QIOQnxSource_errorWithSocketError(intptr_t, int);
void miqt_exec_callback_QIOQnxSource_stateChanged(intptr_t, int);
QMetaObject* miqt_exec_callback_QIOQnxSource_metaObject(const QIOQnxSource*, intptr_t);
void* miqt_exec_callback_QIOQnxSource_metacast(QIOQnxSource*, intptr_t, const char*);
int miqt_exec_callback_QIOQnxSource_metacall(QIOQnxSource*, intptr_t, int, int, void**);
bool miqt_exec_callback_QIOQnxSource_isSequential(const QIOQnxSource*, intptr_t);
long long miqt_exec_callback_QIOQnxSource_bytesAvailable(const QIOQnxSource*, intptr_t);
long long miqt_exec_callback_QIOQnxSource_bytesToWrite(const QIOQnxSource*, intptr_t);
void miqt_exec_callback_QIOQnxSource_close(QIOQnxSource*, intptr_t);
bool miqt_exec_callback_QIOQnxSource_waitForBytesWritten(QIOQnxSource*, intptr_t, int);
bool miqt_exec_callback_QIOQnxSource_waitForReadyRead(QIOQnxSource*, intptr_t, int);
long long miqt_exec_callback_QIOQnxSource_readData(QIOQnxSource*, intptr_t, char*, long long);
long long miqt_exec_callback_QIOQnxSource_writeData(QIOQnxSource*, intptr_t, const char*, long long);
bool miqt_exec_callback_QIOQnxSource_open(QIOQnxSource*, intptr_t, int);
long long miqt_exec_callback_QIOQnxSource_pos(const QIOQnxSource*, intptr_t);
long long miqt_exec_callback_QIOQnxSource_size(const QIOQnxSource*, intptr_t);
bool miqt_exec_callback_QIOQnxSource_seek(QIOQnxSource*, intptr_t, long long);
bool miqt_exec_callback_QIOQnxSource_atEnd(const QIOQnxSource*, intptr_t);
bool miqt_exec_callback_QIOQnxSource_reset(QIOQnxSource*, intptr_t);
bool miqt_exec_callback_QIOQnxSource_canReadLine(const QIOQnxSource*, intptr_t);
long long miqt_exec_callback_QIOQnxSource_readLineData(QIOQnxSource*, intptr_t, char*, long long);
long long miqt_exec_callback_QIOQnxSource_skipData(QIOQnxSource*, intptr_t, long long);
bool miqt_exec_callback_QIOQnxSource_event(QIOQnxSource*, intptr_t, QEvent*);
bool miqt_exec_callback_QIOQnxSource_eventFilter(QIOQnxSource*, intptr_t, QObject*, QEvent*);
void miqt_exec_callback_QIOQnxSource_timerEvent(QIOQnxSource*, intptr_t, QTimerEvent*);
void miqt_exec_callback_QIOQnxSource_childEvent(QIOQnxSource*, intptr_t, QChildEvent*);
void miqt_exec_callback_QIOQnxSource_customEvent(QIOQnxSource*, intptr_t, QEvent*);
void miqt_exec_callback_QIOQnxSource_connectNotify(QIOQnxSource*, intptr_t, QMetaMethod*);
void miqt_exec_callback_QIOQnxSource_disconnectNotify(QIOQnxSource*, intptr_t, QMetaMethod*);
#ifdef __cplusplus
} /* extern C */
#endif

class VirtualQQnxNativeIo final : public QQnxNativeIo {
public:

	VirtualQQnxNativeIo(): QQnxNativeIo() {}
	VirtualQQnxNativeIo(QObject* parent): QQnxNativeIo(parent) {}

	virtual ~VirtualQQnxNativeIo() override = default;

	// cgo.Handle value for overwritten implementation
	intptr_t handle__metaObject = 0;

	// Subclass to allow providing a Go implementation
	virtual const QMetaObject* metaObject() const override {
		if (handle__metaObject == 0) {
			return QQnxNativeIo::metaObject();
		}

		QMetaObject* callback_return_value = miqt_exec_callback_QQnxNativeIo_metaObject(this, handle__metaObject);
		return callback_return_value;
	}

	friend QMetaObject* QQnxNativeIo_virtualbase_metaObject(const void* self);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__metacast = 0;

	// Subclass to allow providing a Go implementation
	virtual void* qt_metacast(const char* param1) override {
		if (handle__metacast == 0) {
			return QQnxNativeIo::qt_metacast(param1);
		}

		const char* sigval1 = (const char*) param1;
		void* callback_return_value = miqt_exec_callback_QQnxNativeIo_metacast(this, handle__metacast, sigval1);
		return callback_return_value;
	}

	friend void* QQnxNativeIo_virtualbase_metacast(void* self, const char* param1);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__metacall = 0;

	// Subclass to allow providing a Go implementation
	virtual int qt_metacall(QMetaObject::Call param1, int param2, void** param3) override {
		if (handle__metacall == 0) {
			return QQnxNativeIo::qt_metacall(param1, param2, param3);
		}

		QMetaObject::Call param1_ret = param1;
		int sigval1 = static_cast<int>(param1_ret);
		int sigval2 = param2;
		void** sigval3 = param3;
		int callback_return_value = miqt_exec_callback_QQnxNativeIo_metacall(this, handle__metacall, sigval1, sigval2, sigval3);
		return static_cast<int>(callback_return_value);
	}

	friend int QQnxNativeIo_virtualbase_metacall(void* self, int param1, int param2, void** param3);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__isSequential = 0;

	// Subclass to allow providing a Go implementation
	virtual bool isSequential() const override {
		if (handle__isSequential == 0) {
			return QQnxNativeIo::isSequential();
		}

		bool callback_return_value = miqt_exec_callback_QQnxNativeIo_isSequential(this, handle__isSequential);
		return callback_return_value;
	}

	friend bool QQnxNativeIo_virtualbase_isSequential(const void* self);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__bytesAvailable = 0;

	// Subclass to allow providing a Go implementation
	virtual qint64 bytesAvailable() const override {
		if (handle__bytesAvailable == 0) {
			return QQnxNativeIo::bytesAvailable();
		}

		long long callback_return_value = miqt_exec_callback_QQnxNativeIo_bytesAvailable(this, handle__bytesAvailable);
		return static_cast<qint64>(callback_return_value);
	}

	friend long long QQnxNativeIo_virtualbase_bytesAvailable(const void* self);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__bytesToWrite = 0;

	// Subclass to allow providing a Go implementation
	virtual qint64 bytesToWrite() const override {
		if (handle__bytesToWrite == 0) {
			return QQnxNativeIo::bytesToWrite();
		}

		long long callback_return_value = miqt_exec_callback_QQnxNativeIo_bytesToWrite(this, handle__bytesToWrite);
		return static_cast<qint64>(callback_return_value);
	}

	friend long long QQnxNativeIo_virtualbase_bytesToWrite(const void* self);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__open = 0;

	// Subclass to allow providing a Go implementation
	virtual bool open(QIODeviceBase::OpenMode openMode) override {
		if (handle__open == 0) {
			return QQnxNativeIo::open(openMode);
		}

		QIODeviceBase::OpenMode openMode_ret = openMode;
		int sigval1 = static_cast<int>(openMode_ret);
		bool callback_return_value = miqt_exec_callback_QQnxNativeIo_open(this, handle__open, sigval1);
		return callback_return_value;
	}

	friend bool QQnxNativeIo_virtualbase_open(void* self, int openMode);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__close = 0;

	// Subclass to allow providing a Go implementation
	virtual void close() override {
		if (handle__close == 0) {
			QQnxNativeIo::close();
			return;
		}

		miqt_exec_callback_QQnxNativeIo_close(this, handle__close);

	}

	friend void QQnxNativeIo_virtualbase_close(void* self);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__waitForBytesWritten = 0;

	// Subclass to allow providing a Go implementation
	virtual bool waitForBytesWritten(int msecs) override {
		if (handle__waitForBytesWritten == 0) {
			return QQnxNativeIo::waitForBytesWritten(msecs);
		}

		int sigval1 = msecs;
		bool callback_return_value = miqt_exec_callback_QQnxNativeIo_waitForBytesWritten(this, handle__waitForBytesWritten, sigval1);
		return callback_return_value;
	}

	friend bool QQnxNativeIo_virtualbase_waitForBytesWritten(void* self, int msecs);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__waitForReadyRead = 0;

	// Subclass to allow providing a Go implementation
	virtual bool waitForReadyRead(int msecs) override {
		if (handle__waitForReadyRead == 0) {
			return QQnxNativeIo::waitForReadyRead(msecs);
		}

		int sigval1 = msecs;
		bool callback_return_value = miqt_exec_callback_QQnxNativeIo_waitForReadyRead(this, handle__waitForReadyRead, sigval1);
		return callback_return_value;
	}

	friend bool QQnxNativeIo_virtualbase_waitForReadyRead(void* self, int msecs);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__readData = 0;

	// Subclass to allow providing a Go implementation
	virtual qint64 readData(char* param1, qint64 param2) override {
		if (handle__readData == 0) {
			return QQnxNativeIo::readData(param1, param2);
		}

		char* sigval1 = param1;
		qint64 param2_ret = param2;
		long long sigval2 = static_cast<long long>(param2_ret);
		long long callback_return_value = miqt_exec_callback_QQnxNativeIo_readData(this, handle__readData, sigval1, sigval2);
		return static_cast<qint64>(callback_return_value);
	}

	friend long long QQnxNativeIo_virtualbase_readData(void* self, char* param1, long long param2);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__writeData = 0;

	// Subclass to allow providing a Go implementation
	virtual qint64 writeData(const char* param1, qint64 param2) override {
		if (handle__writeData == 0) {
			return QQnxNativeIo::writeData(param1, param2);
		}

		const char* sigval1 = (const char*) param1;
		qint64 param2_ret = param2;
		long long sigval2 = static_cast<long long>(param2_ret);
		long long callback_return_value = miqt_exec_callback_QQnxNativeIo_writeData(this, handle__writeData, sigval1, sigval2);
		return static_cast<qint64>(callback_return_value);
	}

	friend long long QQnxNativeIo_virtualbase_writeData(void* self, const char* param1, long long param2);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__pos = 0;

	// Subclass to allow providing a Go implementation
	virtual qint64 pos() const override {
		if (handle__pos == 0) {
			return QQnxNativeIo::pos();
		}

		long long callback_return_value = miqt_exec_callback_QQnxNativeIo_pos(this, handle__pos);
		return static_cast<qint64>(callback_return_value);
	}

	friend long long QQnxNativeIo_virtualbase_pos(const void* self);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__size = 0;

	// Subclass to allow providing a Go implementation
	virtual qint64 size() const override {
		if (handle__size == 0) {
			return QQnxNativeIo::size();
		}

		long long callback_return_value = miqt_exec_callback_QQnxNativeIo_size(this, handle__size);
		return static_cast<qint64>(callback_return_value);
	}

	friend long long QQnxNativeIo_virtualbase_size(const void* self);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__seek = 0;

	// Subclass to allow providing a Go implementation
	virtual bool seek(qint64 pos) override {
		if (handle__seek == 0) {
			return QQnxNativeIo::seek(pos);
		}

		qint64 pos_ret = pos;
		long long sigval1 = static_cast<long long>(pos_ret);
		bool callback_return_value = miqt_exec_callback_QQnxNativeIo_seek(this, handle__seek, sigval1);
		return callback_return_value;
	}

	friend bool QQnxNativeIo_virtualbase_seek(void* self, long long pos);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__atEnd = 0;

	// Subclass to allow providing a Go implementation
	virtual bool atEnd() const override {
		if (handle__atEnd == 0) {
			return QQnxNativeIo::atEnd();
		}

		bool callback_return_value = miqt_exec_callback_QQnxNativeIo_atEnd(this, handle__atEnd);
		return callback_return_value;
	}

	friend bool QQnxNativeIo_virtualbase_atEnd(const void* self);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__reset = 0;

	// Subclass to allow providing a Go implementation
	virtual bool reset() override {
		if (handle__reset == 0) {
			return QQnxNativeIo::reset();
		}

		bool callback_return_value = miqt_exec_callback_QQnxNativeIo_reset(this, handle__reset);
		return callback_return_value;
	}

	friend bool QQnxNativeIo_virtualbase_reset(void* self);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__canReadLine = 0;

	// Subclass to allow providing a Go implementation
	virtual bool canReadLine() const override {
		if (handle__canReadLine == 0) {
			return QQnxNativeIo::canReadLine();
		}

		bool callback_return_value = miqt_exec_callback_QQnxNativeIo_canReadLine(this, handle__canReadLine);
		return callback_return_value;
	}

	friend bool QQnxNativeIo_virtualbase_canReadLine(const void* self);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__readLineData = 0;

	// Subclass to allow providing a Go implementation
	virtual qint64 readLineData(char* data, qint64 maxlen) override {
		if (handle__readLineData == 0) {
			return QQnxNativeIo::readLineData(data, maxlen);
		}

		char* sigval1 = data;
		qint64 maxlen_ret = maxlen;
		long long sigval2 = static_cast<long long>(maxlen_ret);
		long long callback_return_value = miqt_exec_callback_QQnxNativeIo_readLineData(this, handle__readLineData, sigval1, sigval2);
		return static_cast<qint64>(callback_return_value);
	}

	friend long long QQnxNativeIo_virtualbase_readLineData(void* self, char* data, long long maxlen);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__skipData = 0;

	// Subclass to allow providing a Go implementation
	virtual qint64 skipData(qint64 maxSize) override {
		if (handle__skipData == 0) {
			return QQnxNativeIo::skipData(maxSize);
		}

		qint64 maxSize_ret = maxSize;
		long long sigval1 = static_cast<long long>(maxSize_ret);
		long long callback_return_value = miqt_exec_callback_QQnxNativeIo_skipData(this, handle__skipData, sigval1);
		return static_cast<qint64>(callback_return_value);
	}

	friend long long QQnxNativeIo_virtualbase_skipData(void* self, long long maxSize);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__event = 0;

	// Subclass to allow providing a Go implementation
	virtual bool event(QEvent* event) override {
		if (handle__event == 0) {
			return QQnxNativeIo::event(event);
		}

		QEvent* sigval1 = event;
		bool callback_return_value = miqt_exec_callback_QQnxNativeIo_event(this, handle__event, sigval1);
		return callback_return_value;
	}

	friend bool QQnxNativeIo_virtualbase_event(void* self, QEvent* event);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__eventFilter = 0;

	// Subclass to allow providing a Go implementation
	virtual bool eventFilter(QObject* watched, QEvent* event) override {
		if (handle__eventFilter == 0) {
			return QQnxNativeIo::eventFilter(watched, event);
		}

		QObject* sigval1 = watched;
		QEvent* sigval2 = event;
		bool callback_return_value = miqt_exec_callback_QQnxNativeIo_eventFilter(this, handle__eventFilter, sigval1, sigval2);
		return callback_return_value;
	}

	friend bool QQnxNativeIo_virtualbase_eventFilter(void* self, QObject* watched, QEvent* event);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__timerEvent = 0;

	// Subclass to allow providing a Go implementation
	virtual void timerEvent(QTimerEvent* event) override {
		if (handle__timerEvent == 0) {
			QQnxNativeIo::timerEvent(event);
			return;
		}

		QTimerEvent* sigval1 = event;
		miqt_exec_callback_QQnxNativeIo_timerEvent(this, handle__timerEvent, sigval1);

	}

	friend void QQnxNativeIo_virtualbase_timerEvent(void* self, QTimerEvent* event);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__childEvent = 0;

	// Subclass to allow providing a Go implementation
	virtual void childEvent(QChildEvent* event) override {
		if (handle__childEvent == 0) {
			QQnxNativeIo::childEvent(event);
			return;
		}

		QChildEvent* sigval1 = event;
		miqt_exec_callback_QQnxNativeIo_childEvent(this, handle__childEvent, sigval1);

	}

	friend void QQnxNativeIo_virtualbase_childEvent(void* self, QChildEvent* event);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__customEvent = 0;

	// Subclass to allow providing a Go implementation
	virtual void customEvent(QEvent* event) override {
		if (handle__customEvent == 0) {
			QQnxNativeIo::customEvent(event);
			return;
		}

		QEvent* sigval1 = event;
		miqt_exec_callback_QQnxNativeIo_customEvent(this, handle__customEvent, sigval1);

	}

	friend void QQnxNativeIo_virtualbase_customEvent(void* self, QEvent* event);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__connectNotify = 0;

	// Subclass to allow providing a Go implementation
	virtual void connectNotify(const QMetaMethod& signal) override {
		if (handle__connectNotify == 0) {
			QQnxNativeIo::connectNotify(signal);
			return;
		}

		const QMetaMethod& signal_ret = signal;
		// Cast returned reference into pointer
		QMetaMethod* sigval1 = const_cast<QMetaMethod*>(&signal_ret);
		miqt_exec_callback_QQnxNativeIo_connectNotify(this, handle__connectNotify, sigval1);

	}

	friend void QQnxNativeIo_virtualbase_connectNotify(void* self, QMetaMethod* signal);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__disconnectNotify = 0;

	// Subclass to allow providing a Go implementation
	virtual void disconnectNotify(const QMetaMethod& signal) override {
		if (handle__disconnectNotify == 0) {
			QQnxNativeIo::disconnectNotify(signal);
			return;
		}

		const QMetaMethod& signal_ret = signal;
		// Cast returned reference into pointer
		QMetaMethod* sigval1 = const_cast<QMetaMethod*>(&signal_ret);
		miqt_exec_callback_QQnxNativeIo_disconnectNotify(this, handle__disconnectNotify, sigval1);

	}

	friend void QQnxNativeIo_virtualbase_disconnectNotify(void* self, QMetaMethod* signal);

	// Wrappers to allow calling protected methods:
	friend void QQnxNativeIo_protectedbase_setOpenMode(bool* _dynamic_cast_ok, void* self, int openMode);
	friend void QQnxNativeIo_protectedbase_setErrorString(bool* _dynamic_cast_ok, void* self, struct seaqt_string errorString);
	friend QObject* QQnxNativeIo_protectedbase_sender(bool* _dynamic_cast_ok, const void* self);
	friend int QQnxNativeIo_protectedbase_senderSignalIndex(bool* _dynamic_cast_ok, const void* self);
	friend int QQnxNativeIo_protectedbase_receivers(bool* _dynamic_cast_ok, const void* self, const char* signal);
	friend bool QQnxNativeIo_protectedbase_isSignalConnected(bool* _dynamic_cast_ok, const void* self, QMetaMethod* signal);
};

QQnxNativeIo* QQnxNativeIo_new() {
	return new (std::nothrow) VirtualQQnxNativeIo();
}

QQnxNativeIo* QQnxNativeIo_new2(QObject* parent) {
	return new (std::nothrow) VirtualQQnxNativeIo(parent);
}

void QQnxNativeIo_virtbase(QQnxNativeIo* src, QIODevice** outptr_QIODevice) {
	*outptr_QIODevice = static_cast<QIODevice*>(src);
}

QMetaObject* QQnxNativeIo_metaObject(const QQnxNativeIo* self) {
	return (QMetaObject*) self->metaObject();
}

void* QQnxNativeIo_metacast(QQnxNativeIo* self, const char* param1) {
	return self->qt_metacast(param1);
}

int QQnxNativeIo_metacall(QQnxNativeIo* self, int param1, int param2, void** param3) {
	return self->qt_metacall(static_cast<QMetaObject::Call>(param1), static_cast<int>(param2), param3);
}

struct seaqt_string QQnxNativeIo_tr(const char* s) {
	QString _ret = QQnxNativeIo::tr(s);
	// Convert QString from UTF-16 in C++ RAII memory to UTF-8 in manually-managed C memory
	QByteArray _b = _ret.toUtf8();
	struct seaqt_string _ms;
	_ms.len = _b.length();
	_ms.data = static_cast<char*>(malloc(_ms.len));
	memcpy(_ms.data, _b.data(), _ms.len);
	return _ms;
}

bool QQnxNativeIo_connectToServer(QQnxNativeIo* self) {
	return self->connectToServer();
}

bool QQnxNativeIo_connectToServerWithName(QQnxNativeIo* self, struct seaqt_string name) {
	QString name_QString = QString::fromUtf8(name.data, name.len);
	return self->connectToServer(name_QString);
}

void QQnxNativeIo_disconnectFromServer(QQnxNativeIo* self) {
	self->disconnectFromServer();
}

void QQnxNativeIo_setServerName(QQnxNativeIo* self, struct seaqt_string name) {
	QString name_QString = QString::fromUtf8(name.data, name.len);
	self->setServerName(name_QString);
}

struct seaqt_string QQnxNativeIo_serverName(const QQnxNativeIo* self) {
	QString _ret = self->serverName();
	// Convert QString from UTF-16 in C++ RAII memory to UTF-8 in manually-managed C memory
	QByteArray _b = _ret.toUtf8();
	struct seaqt_string _ms;
	_ms.len = _b.length();
	_ms.data = static_cast<char*>(malloc(_ms.len));
	memcpy(_ms.data, _b.data(), _ms.len);
	return _ms;
}

void QQnxNativeIo_abort(QQnxNativeIo* self) {
	self->abort();
}

bool QQnxNativeIo_isSequential(const QQnxNativeIo* self) {
	return self->isSequential();
}

long long QQnxNativeIo_bytesAvailable(const QQnxNativeIo* self) {
	qint64 _ret = self->bytesAvailable();
	return static_cast<long long>(_ret);
}

long long QQnxNativeIo_bytesToWrite(const QQnxNativeIo* self) {
	qint64 _ret = self->bytesToWrite();
	return static_cast<long long>(_ret);
}

bool QQnxNativeIo_open(QQnxNativeIo* self, int openMode) {
	return self->open(static_cast<QIODeviceBase::OpenMode>(openMode));
}

void QQnxNativeIo_close(QQnxNativeIo* self) {
	self->close();
}

int QQnxNativeIo_error(const QQnxNativeIo* self) {
	QAbstractSocket::SocketError _ret = self->error();
	return static_cast<int>(_ret);
}

bool QQnxNativeIo_flush(QQnxNativeIo* self) {
	return self->flush();
}

bool QQnxNativeIo_isValid(const QQnxNativeIo* self) {
	return self->isValid();
}

int QQnxNativeIo_state(const QQnxNativeIo* self) {
	QAbstractSocket::SocketState _ret = self->state();
	return static_cast<int>(_ret);
}

bool QQnxNativeIo_waitForBytesWritten(QQnxNativeIo* self, int msecs) {
	return self->waitForBytesWritten(static_cast<int>(msecs));
}

bool QQnxNativeIo_waitForConnected(QQnxNativeIo* self) {
	return self->waitForConnected();
}

bool QQnxNativeIo_waitForDisconnected(QQnxNativeIo* self) {
	return self->waitForDisconnected();
}

bool QQnxNativeIo_waitForReadyRead(QQnxNativeIo* self, int msecs) {
	return self->waitForReadyRead(static_cast<int>(msecs));
}

void QQnxNativeIo_connected(QQnxNativeIo* self) {
	self->connected();
}

void QQnxNativeIo_connect_connected(QQnxNativeIo* self, intptr_t slot) {
	QQnxNativeIo::connect(self, static_cast<void (QQnxNativeIo::*)()>(&QQnxNativeIo::connected), self, [=]() {
		miqt_exec_callback_QQnxNativeIo_connected(slot);
	});
}

void QQnxNativeIo_disconnected(QQnxNativeIo* self) {
	self->disconnected();
}

void QQnxNativeIo_connect_disconnected(QQnxNativeIo* self, intptr_t slot) {
	QQnxNativeIo::connect(self, static_cast<void (QQnxNativeIo::*)()>(&QQnxNativeIo::disconnected), self, [=]() {
		miqt_exec_callback_QQnxNativeIo_disconnected(slot);
	});
}

void QQnxNativeIo_errorWithSocketError(QQnxNativeIo* self, int socketError) {
	self->error(static_cast<QAbstractSocket::SocketError>(socketError));
}

void QQnxNativeIo_connect_errorWithSocketError(QQnxNativeIo* self, intptr_t slot) {
	QQnxNativeIo::connect(self, static_cast<void (QQnxNativeIo::*)(QAbstractSocket::SocketError)>(&QQnxNativeIo::error), self, [=](QAbstractSocket::SocketError socketError) {
		QAbstractSocket::SocketError socketError_ret = socketError;
		int sigval1 = static_cast<int>(socketError_ret);
		miqt_exec_callback_QQnxNativeIo_errorWithSocketError(slot, sigval1);
	});
}

void QQnxNativeIo_stateChanged(QQnxNativeIo* self, int socketState) {
	self->stateChanged(static_cast<QAbstractSocket::SocketState>(socketState));
}

void QQnxNativeIo_connect_stateChanged(QQnxNativeIo* self, intptr_t slot) {
	QQnxNativeIo::connect(self, static_cast<void (QQnxNativeIo::*)(QAbstractSocket::SocketState)>(&QQnxNativeIo::stateChanged), self, [=](QAbstractSocket::SocketState socketState) {
		QAbstractSocket::SocketState socketState_ret = socketState;
		int sigval1 = static_cast<int>(socketState_ret);
		miqt_exec_callback_QQnxNativeIo_stateChanged(slot, sigval1);
	});
}

struct seaqt_string QQnxNativeIo_tr2(const char* s, const char* c) {
	QString _ret = QQnxNativeIo::tr(s, c);
	// Convert QString from UTF-16 in C++ RAII memory to UTF-8 in manually-managed C memory
	QByteArray _b = _ret.toUtf8();
	struct seaqt_string _ms;
	_ms.len = _b.length();
	_ms.data = static_cast<char*>(malloc(_ms.len));
	memcpy(_ms.data, _b.data(), _ms.len);
	return _ms;
}

struct seaqt_string QQnxNativeIo_tr3(const char* s, const char* c, int n) {
	QString _ret = QQnxNativeIo::tr(s, c, static_cast<int>(n));
	// Convert QString from UTF-16 in C++ RAII memory to UTF-8 in manually-managed C memory
	QByteArray _b = _ret.toUtf8();
	struct seaqt_string _ms;
	_ms.len = _b.length();
	_ms.data = static_cast<char*>(malloc(_ms.len));
	memcpy(_ms.data, _b.data(), _ms.len);
	return _ms;
}

bool QQnxNativeIo_connectToServerWithOpenMode(QQnxNativeIo* self, int openMode) {
	return self->connectToServer(static_cast<QIODeviceBase::OpenMode>(openMode));
}

bool QQnxNativeIo_connectToServer2(QQnxNativeIo* self, struct seaqt_string name, int openMode) {
	QString name_QString = QString::fromUtf8(name.data, name.len);
	return self->connectToServer(name_QString, static_cast<QIODeviceBase::OpenMode>(openMode));
}

bool QQnxNativeIo_waitForConnectedWithMsecs(QQnxNativeIo* self, int msecs) {
	return self->waitForConnected(static_cast<int>(msecs));
}

bool QQnxNativeIo_waitForDisconnectedWithMsecs(QQnxNativeIo* self, int msecs) {
	return self->waitForDisconnected(static_cast<int>(msecs));
}

const QMetaObject* QQnxNativeIo_staticMetaObject() { return &QQnxNativeIo::staticMetaObject; }
bool QQnxNativeIo_override_virtual_metaObject(void* self, intptr_t slot) {
	VirtualQQnxNativeIo* self_cast = dynamic_cast<VirtualQQnxNativeIo*>( (QQnxNativeIo*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__metaObject = slot;
	return true;
}

QMetaObject* QQnxNativeIo_virtualbase_metaObject(const void* self) {
	return (QMetaObject*) static_cast<const VirtualQQnxNativeIo*>(self)->QQnxNativeIo::metaObject();
}

bool QQnxNativeIo_override_virtual_metacast(void* self, intptr_t slot) {
	VirtualQQnxNativeIo* self_cast = dynamic_cast<VirtualQQnxNativeIo*>( (QQnxNativeIo*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__metacast = slot;
	return true;
}

void* QQnxNativeIo_virtualbase_metacast(void* self, const char* param1) {
	return static_cast<VirtualQQnxNativeIo*>(self)->QQnxNativeIo::qt_metacast(param1);
}

bool QQnxNativeIo_override_virtual_metacall(void* self, intptr_t slot) {
	VirtualQQnxNativeIo* self_cast = dynamic_cast<VirtualQQnxNativeIo*>( (QQnxNativeIo*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__metacall = slot;
	return true;
}

int QQnxNativeIo_virtualbase_metacall(void* self, int param1, int param2, void** param3) {
	return static_cast<VirtualQQnxNativeIo*>(self)->QQnxNativeIo::qt_metacall(static_cast<QMetaObject::Call>(param1), static_cast<int>(param2), param3);
}

bool QQnxNativeIo_override_virtual_isSequential(void* self, intptr_t slot) {
	VirtualQQnxNativeIo* self_cast = dynamic_cast<VirtualQQnxNativeIo*>( (QQnxNativeIo*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__isSequential = slot;
	return true;
}

bool QQnxNativeIo_virtualbase_isSequential(const void* self) {
	return static_cast<const VirtualQQnxNativeIo*>(self)->QQnxNativeIo::isSequential();
}

bool QQnxNativeIo_override_virtual_bytesAvailable(void* self, intptr_t slot) {
	VirtualQQnxNativeIo* self_cast = dynamic_cast<VirtualQQnxNativeIo*>( (QQnxNativeIo*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__bytesAvailable = slot;
	return true;
}

long long QQnxNativeIo_virtualbase_bytesAvailable(const void* self) {
	qint64 _ret = static_cast<const VirtualQQnxNativeIo*>(self)->QQnxNativeIo::bytesAvailable();
	return static_cast<long long>(_ret);
}

bool QQnxNativeIo_override_virtual_bytesToWrite(void* self, intptr_t slot) {
	VirtualQQnxNativeIo* self_cast = dynamic_cast<VirtualQQnxNativeIo*>( (QQnxNativeIo*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__bytesToWrite = slot;
	return true;
}

long long QQnxNativeIo_virtualbase_bytesToWrite(const void* self) {
	qint64 _ret = static_cast<const VirtualQQnxNativeIo*>(self)->QQnxNativeIo::bytesToWrite();
	return static_cast<long long>(_ret);
}

bool QQnxNativeIo_override_virtual_open(void* self, intptr_t slot) {
	VirtualQQnxNativeIo* self_cast = dynamic_cast<VirtualQQnxNativeIo*>( (QQnxNativeIo*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__open = slot;
	return true;
}

bool QQnxNativeIo_virtualbase_open(void* self, int openMode) {
	return static_cast<VirtualQQnxNativeIo*>(self)->QQnxNativeIo::open(static_cast<VirtualQQnxNativeIo::OpenMode>(openMode));
}

bool QQnxNativeIo_override_virtual_close(void* self, intptr_t slot) {
	VirtualQQnxNativeIo* self_cast = dynamic_cast<VirtualQQnxNativeIo*>( (QQnxNativeIo*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__close = slot;
	return true;
}

void QQnxNativeIo_virtualbase_close(void* self) {
	static_cast<VirtualQQnxNativeIo*>(self)->QQnxNativeIo::close();
}

bool QQnxNativeIo_override_virtual_waitForBytesWritten(void* self, intptr_t slot) {
	VirtualQQnxNativeIo* self_cast = dynamic_cast<VirtualQQnxNativeIo*>( (QQnxNativeIo*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__waitForBytesWritten = slot;
	return true;
}

bool QQnxNativeIo_virtualbase_waitForBytesWritten(void* self, int msecs) {
	return static_cast<VirtualQQnxNativeIo*>(self)->QQnxNativeIo::waitForBytesWritten(static_cast<int>(msecs));
}

bool QQnxNativeIo_override_virtual_waitForReadyRead(void* self, intptr_t slot) {
	VirtualQQnxNativeIo* self_cast = dynamic_cast<VirtualQQnxNativeIo*>( (QQnxNativeIo*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__waitForReadyRead = slot;
	return true;
}

bool QQnxNativeIo_virtualbase_waitForReadyRead(void* self, int msecs) {
	return static_cast<VirtualQQnxNativeIo*>(self)->QQnxNativeIo::waitForReadyRead(static_cast<int>(msecs));
}

bool QQnxNativeIo_override_virtual_readData(void* self, intptr_t slot) {
	VirtualQQnxNativeIo* self_cast = dynamic_cast<VirtualQQnxNativeIo*>( (QQnxNativeIo*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__readData = slot;
	return true;
}

long long QQnxNativeIo_virtualbase_readData(void* self, char* param1, long long param2) {
	qint64 _ret = static_cast<VirtualQQnxNativeIo*>(self)->QQnxNativeIo::readData(param1, static_cast<qint64>(param2));
	return static_cast<long long>(_ret);
}

bool QQnxNativeIo_override_virtual_writeData(void* self, intptr_t slot) {
	VirtualQQnxNativeIo* self_cast = dynamic_cast<VirtualQQnxNativeIo*>( (QQnxNativeIo*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__writeData = slot;
	return true;
}

long long QQnxNativeIo_virtualbase_writeData(void* self, const char* param1, long long param2) {
	qint64 _ret = static_cast<VirtualQQnxNativeIo*>(self)->QQnxNativeIo::writeData(param1, static_cast<qint64>(param2));
	return static_cast<long long>(_ret);
}

bool QQnxNativeIo_override_virtual_pos(void* self, intptr_t slot) {
	VirtualQQnxNativeIo* self_cast = dynamic_cast<VirtualQQnxNativeIo*>( (QQnxNativeIo*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__pos = slot;
	return true;
}

long long QQnxNativeIo_virtualbase_pos(const void* self) {
	qint64 _ret = static_cast<const VirtualQQnxNativeIo*>(self)->QQnxNativeIo::pos();
	return static_cast<long long>(_ret);
}

bool QQnxNativeIo_override_virtual_size(void* self, intptr_t slot) {
	VirtualQQnxNativeIo* self_cast = dynamic_cast<VirtualQQnxNativeIo*>( (QQnxNativeIo*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__size = slot;
	return true;
}

long long QQnxNativeIo_virtualbase_size(const void* self) {
	qint64 _ret = static_cast<const VirtualQQnxNativeIo*>(self)->QQnxNativeIo::size();
	return static_cast<long long>(_ret);
}

bool QQnxNativeIo_override_virtual_seek(void* self, intptr_t slot) {
	VirtualQQnxNativeIo* self_cast = dynamic_cast<VirtualQQnxNativeIo*>( (QQnxNativeIo*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__seek = slot;
	return true;
}

bool QQnxNativeIo_virtualbase_seek(void* self, long long pos) {
	return static_cast<VirtualQQnxNativeIo*>(self)->QQnxNativeIo::seek(static_cast<qint64>(pos));
}

bool QQnxNativeIo_override_virtual_atEnd(void* self, intptr_t slot) {
	VirtualQQnxNativeIo* self_cast = dynamic_cast<VirtualQQnxNativeIo*>( (QQnxNativeIo*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__atEnd = slot;
	return true;
}

bool QQnxNativeIo_virtualbase_atEnd(const void* self) {
	return static_cast<const VirtualQQnxNativeIo*>(self)->QQnxNativeIo::atEnd();
}

bool QQnxNativeIo_override_virtual_reset(void* self, intptr_t slot) {
	VirtualQQnxNativeIo* self_cast = dynamic_cast<VirtualQQnxNativeIo*>( (QQnxNativeIo*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__reset = slot;
	return true;
}

bool QQnxNativeIo_virtualbase_reset(void* self) {
	return static_cast<VirtualQQnxNativeIo*>(self)->QQnxNativeIo::reset();
}

bool QQnxNativeIo_override_virtual_canReadLine(void* self, intptr_t slot) {
	VirtualQQnxNativeIo* self_cast = dynamic_cast<VirtualQQnxNativeIo*>( (QQnxNativeIo*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__canReadLine = slot;
	return true;
}

bool QQnxNativeIo_virtualbase_canReadLine(const void* self) {
	return static_cast<const VirtualQQnxNativeIo*>(self)->QQnxNativeIo::canReadLine();
}

bool QQnxNativeIo_override_virtual_readLineData(void* self, intptr_t slot) {
	VirtualQQnxNativeIo* self_cast = dynamic_cast<VirtualQQnxNativeIo*>( (QQnxNativeIo*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__readLineData = slot;
	return true;
}

long long QQnxNativeIo_virtualbase_readLineData(void* self, char* data, long long maxlen) {
	qint64 _ret = static_cast<VirtualQQnxNativeIo*>(self)->QQnxNativeIo::readLineData(data, static_cast<qint64>(maxlen));
	return static_cast<long long>(_ret);
}

bool QQnxNativeIo_override_virtual_skipData(void* self, intptr_t slot) {
	VirtualQQnxNativeIo* self_cast = dynamic_cast<VirtualQQnxNativeIo*>( (QQnxNativeIo*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__skipData = slot;
	return true;
}

long long QQnxNativeIo_virtualbase_skipData(void* self, long long maxSize) {
	qint64 _ret = static_cast<VirtualQQnxNativeIo*>(self)->QQnxNativeIo::skipData(static_cast<qint64>(maxSize));
	return static_cast<long long>(_ret);
}

bool QQnxNativeIo_override_virtual_event(void* self, intptr_t slot) {
	VirtualQQnxNativeIo* self_cast = dynamic_cast<VirtualQQnxNativeIo*>( (QQnxNativeIo*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__event = slot;
	return true;
}

bool QQnxNativeIo_virtualbase_event(void* self, QEvent* event) {
	return static_cast<VirtualQQnxNativeIo*>(self)->QQnxNativeIo::event(event);
}

bool QQnxNativeIo_override_virtual_eventFilter(void* self, intptr_t slot) {
	VirtualQQnxNativeIo* self_cast = dynamic_cast<VirtualQQnxNativeIo*>( (QQnxNativeIo*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__eventFilter = slot;
	return true;
}

bool QQnxNativeIo_virtualbase_eventFilter(void* self, QObject* watched, QEvent* event) {
	return static_cast<VirtualQQnxNativeIo*>(self)->QQnxNativeIo::eventFilter(watched, event);
}

bool QQnxNativeIo_override_virtual_timerEvent(void* self, intptr_t slot) {
	VirtualQQnxNativeIo* self_cast = dynamic_cast<VirtualQQnxNativeIo*>( (QQnxNativeIo*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__timerEvent = slot;
	return true;
}

void QQnxNativeIo_virtualbase_timerEvent(void* self, QTimerEvent* event) {
	static_cast<VirtualQQnxNativeIo*>(self)->QQnxNativeIo::timerEvent(event);
}

bool QQnxNativeIo_override_virtual_childEvent(void* self, intptr_t slot) {
	VirtualQQnxNativeIo* self_cast = dynamic_cast<VirtualQQnxNativeIo*>( (QQnxNativeIo*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__childEvent = slot;
	return true;
}

void QQnxNativeIo_virtualbase_childEvent(void* self, QChildEvent* event) {
	static_cast<VirtualQQnxNativeIo*>(self)->QQnxNativeIo::childEvent(event);
}

bool QQnxNativeIo_override_virtual_customEvent(void* self, intptr_t slot) {
	VirtualQQnxNativeIo* self_cast = dynamic_cast<VirtualQQnxNativeIo*>( (QQnxNativeIo*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__customEvent = slot;
	return true;
}

void QQnxNativeIo_virtualbase_customEvent(void* self, QEvent* event) {
	static_cast<VirtualQQnxNativeIo*>(self)->QQnxNativeIo::customEvent(event);
}

bool QQnxNativeIo_override_virtual_connectNotify(void* self, intptr_t slot) {
	VirtualQQnxNativeIo* self_cast = dynamic_cast<VirtualQQnxNativeIo*>( (QQnxNativeIo*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__connectNotify = slot;
	return true;
}

void QQnxNativeIo_virtualbase_connectNotify(void* self, QMetaMethod* signal) {
	static_cast<VirtualQQnxNativeIo*>(self)->QQnxNativeIo::connectNotify(*signal);
}

bool QQnxNativeIo_override_virtual_disconnectNotify(void* self, intptr_t slot) {
	VirtualQQnxNativeIo* self_cast = dynamic_cast<VirtualQQnxNativeIo*>( (QQnxNativeIo*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__disconnectNotify = slot;
	return true;
}

void QQnxNativeIo_virtualbase_disconnectNotify(void* self, QMetaMethod* signal) {
	static_cast<VirtualQQnxNativeIo*>(self)->QQnxNativeIo::disconnectNotify(*signal);
}

void QQnxNativeIo_protectedbase_setOpenMode(bool* _dynamic_cast_ok, void* self, int openMode) {
	VirtualQQnxNativeIo* self_cast = dynamic_cast<VirtualQQnxNativeIo*>( (QQnxNativeIo*)(self) );
	if (self_cast == nullptr) {
		*_dynamic_cast_ok = false;
		return ;
	}

	*_dynamic_cast_ok = true;
	self_cast->setOpenMode(static_cast<VirtualQQnxNativeIo::OpenMode>(openMode));
}

void QQnxNativeIo_protectedbase_setErrorString(bool* _dynamic_cast_ok, void* self, struct seaqt_string errorString) {
	VirtualQQnxNativeIo* self_cast = dynamic_cast<VirtualQQnxNativeIo*>( (QQnxNativeIo*)(self) );
	if (self_cast == nullptr) {
		*_dynamic_cast_ok = false;
		return ;
	}

	*_dynamic_cast_ok = true;
		QString errorString_QString = QString::fromUtf8(errorString.data, errorString.len);
	self_cast->setErrorString(errorString_QString);
}

QObject* QQnxNativeIo_protectedbase_sender(bool* _dynamic_cast_ok, const void* self) {
	VirtualQQnxNativeIo* self_cast = dynamic_cast<VirtualQQnxNativeIo*>( (QQnxNativeIo*)(self) );
	if (self_cast == nullptr) {
		*_dynamic_cast_ok = false;
		return nullptr;
	}

	*_dynamic_cast_ok = true;
	return self_cast->sender();
}

int QQnxNativeIo_protectedbase_senderSignalIndex(bool* _dynamic_cast_ok, const void* self) {
	VirtualQQnxNativeIo* self_cast = dynamic_cast<VirtualQQnxNativeIo*>( (QQnxNativeIo*)(self) );
	if (self_cast == nullptr) {
		*_dynamic_cast_ok = false;
		return 0;
	}

	*_dynamic_cast_ok = true;
	return self_cast->senderSignalIndex();
}

int QQnxNativeIo_protectedbase_receivers(bool* _dynamic_cast_ok, const void* self, const char* signal) {
	VirtualQQnxNativeIo* self_cast = dynamic_cast<VirtualQQnxNativeIo*>( (QQnxNativeIo*)(self) );
	if (self_cast == nullptr) {
		*_dynamic_cast_ok = false;
		return 0;
	}

	*_dynamic_cast_ok = true;
	return self_cast->receivers(signal);
}

bool QQnxNativeIo_protectedbase_isSignalConnected(bool* _dynamic_cast_ok, const void* self, QMetaMethod* signal) {
	VirtualQQnxNativeIo* self_cast = dynamic_cast<VirtualQQnxNativeIo*>( (QQnxNativeIo*)(self) );
	if (self_cast == nullptr) {
		*_dynamic_cast_ok = false;
		return false;
	}

	*_dynamic_cast_ok = true;
	return self_cast->isSignalConnected(*signal);
}

void QQnxNativeIo_delete(QQnxNativeIo* self) {
	delete self;
}

class VirtualQIOQnxSource final : public QIOQnxSource {
public:

	VirtualQIOQnxSource(int rcvid): QIOQnxSource(rcvid) {}
	VirtualQIOQnxSource(int rcvid, QObject* parent): QIOQnxSource(rcvid, parent) {}

	virtual ~VirtualQIOQnxSource() override = default;

	// cgo.Handle value for overwritten implementation
	intptr_t handle__metaObject = 0;

	// Subclass to allow providing a Go implementation
	virtual const QMetaObject* metaObject() const override {
		if (handle__metaObject == 0) {
			return QIOQnxSource::metaObject();
		}

		QMetaObject* callback_return_value = miqt_exec_callback_QIOQnxSource_metaObject(this, handle__metaObject);
		return callback_return_value;
	}

	friend QMetaObject* QIOQnxSource_virtualbase_metaObject(const void* self);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__metacast = 0;

	// Subclass to allow providing a Go implementation
	virtual void* qt_metacast(const char* param1) override {
		if (handle__metacast == 0) {
			return QIOQnxSource::qt_metacast(param1);
		}

		const char* sigval1 = (const char*) param1;
		void* callback_return_value = miqt_exec_callback_QIOQnxSource_metacast(this, handle__metacast, sigval1);
		return callback_return_value;
	}

	friend void* QIOQnxSource_virtualbase_metacast(void* self, const char* param1);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__metacall = 0;

	// Subclass to allow providing a Go implementation
	virtual int qt_metacall(QMetaObject::Call param1, int param2, void** param3) override {
		if (handle__metacall == 0) {
			return QIOQnxSource::qt_metacall(param1, param2, param3);
		}

		QMetaObject::Call param1_ret = param1;
		int sigval1 = static_cast<int>(param1_ret);
		int sigval2 = param2;
		void** sigval3 = param3;
		int callback_return_value = miqt_exec_callback_QIOQnxSource_metacall(this, handle__metacall, sigval1, sigval2, sigval3);
		return static_cast<int>(callback_return_value);
	}

	friend int QIOQnxSource_virtualbase_metacall(void* self, int param1, int param2, void** param3);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__isSequential = 0;

	// Subclass to allow providing a Go implementation
	virtual bool isSequential() const override {
		if (handle__isSequential == 0) {
			return QIOQnxSource::isSequential();
		}

		bool callback_return_value = miqt_exec_callback_QIOQnxSource_isSequential(this, handle__isSequential);
		return callback_return_value;
	}

	friend bool QIOQnxSource_virtualbase_isSequential(const void* self);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__bytesAvailable = 0;

	// Subclass to allow providing a Go implementation
	virtual qint64 bytesAvailable() const override {
		if (handle__bytesAvailable == 0) {
			return QIOQnxSource::bytesAvailable();
		}

		long long callback_return_value = miqt_exec_callback_QIOQnxSource_bytesAvailable(this, handle__bytesAvailable);
		return static_cast<qint64>(callback_return_value);
	}

	friend long long QIOQnxSource_virtualbase_bytesAvailable(const void* self);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__bytesToWrite = 0;

	// Subclass to allow providing a Go implementation
	virtual qint64 bytesToWrite() const override {
		if (handle__bytesToWrite == 0) {
			return QIOQnxSource::bytesToWrite();
		}

		long long callback_return_value = miqt_exec_callback_QIOQnxSource_bytesToWrite(this, handle__bytesToWrite);
		return static_cast<qint64>(callback_return_value);
	}

	friend long long QIOQnxSource_virtualbase_bytesToWrite(const void* self);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__close = 0;

	// Subclass to allow providing a Go implementation
	virtual void close() override {
		if (handle__close == 0) {
			QIOQnxSource::close();
			return;
		}

		miqt_exec_callback_QIOQnxSource_close(this, handle__close);

	}

	friend void QIOQnxSource_virtualbase_close(void* self);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__waitForBytesWritten = 0;

	// Subclass to allow providing a Go implementation
	virtual bool waitForBytesWritten(int msecs) override {
		if (handle__waitForBytesWritten == 0) {
			return QIOQnxSource::waitForBytesWritten(msecs);
		}

		int sigval1 = msecs;
		bool callback_return_value = miqt_exec_callback_QIOQnxSource_waitForBytesWritten(this, handle__waitForBytesWritten, sigval1);
		return callback_return_value;
	}

	friend bool QIOQnxSource_virtualbase_waitForBytesWritten(void* self, int msecs);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__waitForReadyRead = 0;

	// Subclass to allow providing a Go implementation
	virtual bool waitForReadyRead(int msecs) override {
		if (handle__waitForReadyRead == 0) {
			return QIOQnxSource::waitForReadyRead(msecs);
		}

		int sigval1 = msecs;
		bool callback_return_value = miqt_exec_callback_QIOQnxSource_waitForReadyRead(this, handle__waitForReadyRead, sigval1);
		return callback_return_value;
	}

	friend bool QIOQnxSource_virtualbase_waitForReadyRead(void* self, int msecs);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__readData = 0;

	// Subclass to allow providing a Go implementation
	virtual qint64 readData(char* param1, qint64 param2) override {
		if (handle__readData == 0) {
			return QIOQnxSource::readData(param1, param2);
		}

		char* sigval1 = param1;
		qint64 param2_ret = param2;
		long long sigval2 = static_cast<long long>(param2_ret);
		long long callback_return_value = miqt_exec_callback_QIOQnxSource_readData(this, handle__readData, sigval1, sigval2);
		return static_cast<qint64>(callback_return_value);
	}

	friend long long QIOQnxSource_virtualbase_readData(void* self, char* param1, long long param2);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__writeData = 0;

	// Subclass to allow providing a Go implementation
	virtual qint64 writeData(const char* param1, qint64 param2) override {
		if (handle__writeData == 0) {
			return QIOQnxSource::writeData(param1, param2);
		}

		const char* sigval1 = (const char*) param1;
		qint64 param2_ret = param2;
		long long sigval2 = static_cast<long long>(param2_ret);
		long long callback_return_value = miqt_exec_callback_QIOQnxSource_writeData(this, handle__writeData, sigval1, sigval2);
		return static_cast<qint64>(callback_return_value);
	}

	friend long long QIOQnxSource_virtualbase_writeData(void* self, const char* param1, long long param2);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__open = 0;

	// Subclass to allow providing a Go implementation
	virtual bool open(QIODeviceBase::OpenMode openMode) override {
		if (handle__open == 0) {
			return QIOQnxSource::open(openMode);
		}

		QIODeviceBase::OpenMode openMode_ret = openMode;
		int sigval1 = static_cast<int>(openMode_ret);
		bool callback_return_value = miqt_exec_callback_QIOQnxSource_open(this, handle__open, sigval1);
		return callback_return_value;
	}

	friend bool QIOQnxSource_virtualbase_open(void* self, int openMode);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__pos = 0;

	// Subclass to allow providing a Go implementation
	virtual qint64 pos() const override {
		if (handle__pos == 0) {
			return QIOQnxSource::pos();
		}

		long long callback_return_value = miqt_exec_callback_QIOQnxSource_pos(this, handle__pos);
		return static_cast<qint64>(callback_return_value);
	}

	friend long long QIOQnxSource_virtualbase_pos(const void* self);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__size = 0;

	// Subclass to allow providing a Go implementation
	virtual qint64 size() const override {
		if (handle__size == 0) {
			return QIOQnxSource::size();
		}

		long long callback_return_value = miqt_exec_callback_QIOQnxSource_size(this, handle__size);
		return static_cast<qint64>(callback_return_value);
	}

	friend long long QIOQnxSource_virtualbase_size(const void* self);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__seek = 0;

	// Subclass to allow providing a Go implementation
	virtual bool seek(qint64 pos) override {
		if (handle__seek == 0) {
			return QIOQnxSource::seek(pos);
		}

		qint64 pos_ret = pos;
		long long sigval1 = static_cast<long long>(pos_ret);
		bool callback_return_value = miqt_exec_callback_QIOQnxSource_seek(this, handle__seek, sigval1);
		return callback_return_value;
	}

	friend bool QIOQnxSource_virtualbase_seek(void* self, long long pos);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__atEnd = 0;

	// Subclass to allow providing a Go implementation
	virtual bool atEnd() const override {
		if (handle__atEnd == 0) {
			return QIOQnxSource::atEnd();
		}

		bool callback_return_value = miqt_exec_callback_QIOQnxSource_atEnd(this, handle__atEnd);
		return callback_return_value;
	}

	friend bool QIOQnxSource_virtualbase_atEnd(const void* self);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__reset = 0;

	// Subclass to allow providing a Go implementation
	virtual bool reset() override {
		if (handle__reset == 0) {
			return QIOQnxSource::reset();
		}

		bool callback_return_value = miqt_exec_callback_QIOQnxSource_reset(this, handle__reset);
		return callback_return_value;
	}

	friend bool QIOQnxSource_virtualbase_reset(void* self);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__canReadLine = 0;

	// Subclass to allow providing a Go implementation
	virtual bool canReadLine() const override {
		if (handle__canReadLine == 0) {
			return QIOQnxSource::canReadLine();
		}

		bool callback_return_value = miqt_exec_callback_QIOQnxSource_canReadLine(this, handle__canReadLine);
		return callback_return_value;
	}

	friend bool QIOQnxSource_virtualbase_canReadLine(const void* self);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__readLineData = 0;

	// Subclass to allow providing a Go implementation
	virtual qint64 readLineData(char* data, qint64 maxlen) override {
		if (handle__readLineData == 0) {
			return QIOQnxSource::readLineData(data, maxlen);
		}

		char* sigval1 = data;
		qint64 maxlen_ret = maxlen;
		long long sigval2 = static_cast<long long>(maxlen_ret);
		long long callback_return_value = miqt_exec_callback_QIOQnxSource_readLineData(this, handle__readLineData, sigval1, sigval2);
		return static_cast<qint64>(callback_return_value);
	}

	friend long long QIOQnxSource_virtualbase_readLineData(void* self, char* data, long long maxlen);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__skipData = 0;

	// Subclass to allow providing a Go implementation
	virtual qint64 skipData(qint64 maxSize) override {
		if (handle__skipData == 0) {
			return QIOQnxSource::skipData(maxSize);
		}

		qint64 maxSize_ret = maxSize;
		long long sigval1 = static_cast<long long>(maxSize_ret);
		long long callback_return_value = miqt_exec_callback_QIOQnxSource_skipData(this, handle__skipData, sigval1);
		return static_cast<qint64>(callback_return_value);
	}

	friend long long QIOQnxSource_virtualbase_skipData(void* self, long long maxSize);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__event = 0;

	// Subclass to allow providing a Go implementation
	virtual bool event(QEvent* event) override {
		if (handle__event == 0) {
			return QIOQnxSource::event(event);
		}

		QEvent* sigval1 = event;
		bool callback_return_value = miqt_exec_callback_QIOQnxSource_event(this, handle__event, sigval1);
		return callback_return_value;
	}

	friend bool QIOQnxSource_virtualbase_event(void* self, QEvent* event);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__eventFilter = 0;

	// Subclass to allow providing a Go implementation
	virtual bool eventFilter(QObject* watched, QEvent* event) override {
		if (handle__eventFilter == 0) {
			return QIOQnxSource::eventFilter(watched, event);
		}

		QObject* sigval1 = watched;
		QEvent* sigval2 = event;
		bool callback_return_value = miqt_exec_callback_QIOQnxSource_eventFilter(this, handle__eventFilter, sigval1, sigval2);
		return callback_return_value;
	}

	friend bool QIOQnxSource_virtualbase_eventFilter(void* self, QObject* watched, QEvent* event);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__timerEvent = 0;

	// Subclass to allow providing a Go implementation
	virtual void timerEvent(QTimerEvent* event) override {
		if (handle__timerEvent == 0) {
			QIOQnxSource::timerEvent(event);
			return;
		}

		QTimerEvent* sigval1 = event;
		miqt_exec_callback_QIOQnxSource_timerEvent(this, handle__timerEvent, sigval1);

	}

	friend void QIOQnxSource_virtualbase_timerEvent(void* self, QTimerEvent* event);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__childEvent = 0;

	// Subclass to allow providing a Go implementation
	virtual void childEvent(QChildEvent* event) override {
		if (handle__childEvent == 0) {
			QIOQnxSource::childEvent(event);
			return;
		}

		QChildEvent* sigval1 = event;
		miqt_exec_callback_QIOQnxSource_childEvent(this, handle__childEvent, sigval1);

	}

	friend void QIOQnxSource_virtualbase_childEvent(void* self, QChildEvent* event);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__customEvent = 0;

	// Subclass to allow providing a Go implementation
	virtual void customEvent(QEvent* event) override {
		if (handle__customEvent == 0) {
			QIOQnxSource::customEvent(event);
			return;
		}

		QEvent* sigval1 = event;
		miqt_exec_callback_QIOQnxSource_customEvent(this, handle__customEvent, sigval1);

	}

	friend void QIOQnxSource_virtualbase_customEvent(void* self, QEvent* event);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__connectNotify = 0;

	// Subclass to allow providing a Go implementation
	virtual void connectNotify(const QMetaMethod& signal) override {
		if (handle__connectNotify == 0) {
			QIOQnxSource::connectNotify(signal);
			return;
		}

		const QMetaMethod& signal_ret = signal;
		// Cast returned reference into pointer
		QMetaMethod* sigval1 = const_cast<QMetaMethod*>(&signal_ret);
		miqt_exec_callback_QIOQnxSource_connectNotify(this, handle__connectNotify, sigval1);

	}

	friend void QIOQnxSource_virtualbase_connectNotify(void* self, QMetaMethod* signal);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__disconnectNotify = 0;

	// Subclass to allow providing a Go implementation
	virtual void disconnectNotify(const QMetaMethod& signal) override {
		if (handle__disconnectNotify == 0) {
			QIOQnxSource::disconnectNotify(signal);
			return;
		}

		const QMetaMethod& signal_ret = signal;
		// Cast returned reference into pointer
		QMetaMethod* sigval1 = const_cast<QMetaMethod*>(&signal_ret);
		miqt_exec_callback_QIOQnxSource_disconnectNotify(this, handle__disconnectNotify, sigval1);

	}

	friend void QIOQnxSource_virtualbase_disconnectNotify(void* self, QMetaMethod* signal);

	// Wrappers to allow calling protected methods:
	friend void QIOQnxSource_protectedbase_setOpenMode(bool* _dynamic_cast_ok, void* self, int openMode);
	friend void QIOQnxSource_protectedbase_setErrorString(bool* _dynamic_cast_ok, void* self, struct seaqt_string errorString);
	friend QObject* QIOQnxSource_protectedbase_sender(bool* _dynamic_cast_ok, const void* self);
	friend int QIOQnxSource_protectedbase_senderSignalIndex(bool* _dynamic_cast_ok, const void* self);
	friend int QIOQnxSource_protectedbase_receivers(bool* _dynamic_cast_ok, const void* self, const char* signal);
	friend bool QIOQnxSource_protectedbase_isSignalConnected(bool* _dynamic_cast_ok, const void* self, QMetaMethod* signal);
};

QIOQnxSource* QIOQnxSource_new(int rcvid) {
	return new (std::nothrow) VirtualQIOQnxSource(static_cast<int>(rcvid));
}

QIOQnxSource* QIOQnxSource_new2(int rcvid, QObject* parent) {
	return new (std::nothrow) VirtualQIOQnxSource(static_cast<int>(rcvid), parent);
}

void QIOQnxSource_virtbase(QIOQnxSource* src, QIODevice** outptr_QIODevice) {
	*outptr_QIODevice = static_cast<QIODevice*>(src);
}

QMetaObject* QIOQnxSource_metaObject(const QIOQnxSource* self) {
	return (QMetaObject*) self->metaObject();
}

void* QIOQnxSource_metacast(QIOQnxSource* self, const char* param1) {
	return self->qt_metacast(param1);
}

int QIOQnxSource_metacall(QIOQnxSource* self, int param1, int param2, void** param3) {
	return self->qt_metacall(static_cast<QMetaObject::Call>(param1), static_cast<int>(param2), param3);
}

struct seaqt_string QIOQnxSource_tr(const char* s) {
	QString _ret = QIOQnxSource::tr(s);
	// Convert QString from UTF-16 in C++ RAII memory to UTF-8 in manually-managed C memory
	QByteArray _b = _ret.toUtf8();
	struct seaqt_string _ms;
	_ms.len = _b.length();
	_ms.data = static_cast<char*>(malloc(_ms.len));
	memcpy(_ms.data, _b.data(), _ms.len);
	return _ms;
}

bool QIOQnxSource_isSequential(const QIOQnxSource* self) {
	return self->isSequential();
}

long long QIOQnxSource_bytesAvailable(const QIOQnxSource* self) {
	qint64 _ret = self->bytesAvailable();
	return static_cast<long long>(_ret);
}

long long QIOQnxSource_bytesToWrite(const QIOQnxSource* self) {
	qint64 _ret = self->bytesToWrite();
	return static_cast<long long>(_ret);
}

void QIOQnxSource_close(QIOQnxSource* self) {
	self->close();
}

int QIOQnxSource_error(const QIOQnxSource* self) {
	QAbstractSocket::SocketError _ret = self->error();
	return static_cast<int>(_ret);
}

bool QIOQnxSource_isValid(const QIOQnxSource* self) {
	return self->isValid();
}

int QIOQnxSource_state(const QIOQnxSource* self) {
	QAbstractSocket::SocketState _ret = self->state();
	return static_cast<int>(_ret);
}

bool QIOQnxSource_waitForBytesWritten(QIOQnxSource* self, int msecs) {
	return self->waitForBytesWritten(static_cast<int>(msecs));
}

bool QIOQnxSource_waitForConnected(QIOQnxSource* self) {
	return self->waitForConnected();
}

bool QIOQnxSource_waitForDisconnected(QIOQnxSource* self) {
	return self->waitForDisconnected();
}

bool QIOQnxSource_waitForReadyRead(QIOQnxSource* self, int msecs) {
	return self->waitForReadyRead(static_cast<int>(msecs));
}

void QIOQnxSource_disconnected(QIOQnxSource* self) {
	self->disconnected();
}

void QIOQnxSource_connect_disconnected(QIOQnxSource* self, intptr_t slot) {
	QIOQnxSource::connect(self, static_cast<void (QIOQnxSource::*)()>(&QIOQnxSource::disconnected), self, [=]() {
		miqt_exec_callback_QIOQnxSource_disconnected(slot);
	});
}

void QIOQnxSource_errorWithSocketError(QIOQnxSource* self, int socketError) {
	self->error(static_cast<QAbstractSocket::SocketError>(socketError));
}

void QIOQnxSource_connect_errorWithSocketError(QIOQnxSource* self, intptr_t slot) {
	QIOQnxSource::connect(self, static_cast<void (QIOQnxSource::*)(QAbstractSocket::SocketError)>(&QIOQnxSource::error), self, [=](QAbstractSocket::SocketError socketError) {
		QAbstractSocket::SocketError socketError_ret = socketError;
		int sigval1 = static_cast<int>(socketError_ret);
		miqt_exec_callback_QIOQnxSource_errorWithSocketError(slot, sigval1);
	});
}

void QIOQnxSource_stateChanged(QIOQnxSource* self, int socketState) {
	self->stateChanged(static_cast<QAbstractSocket::SocketState>(socketState));
}

void QIOQnxSource_connect_stateChanged(QIOQnxSource* self, intptr_t slot) {
	QIOQnxSource::connect(self, static_cast<void (QIOQnxSource::*)(QAbstractSocket::SocketState)>(&QIOQnxSource::stateChanged), self, [=](QAbstractSocket::SocketState socketState) {
		QAbstractSocket::SocketState socketState_ret = socketState;
		int sigval1 = static_cast<int>(socketState_ret);
		miqt_exec_callback_QIOQnxSource_stateChanged(slot, sigval1);
	});
}

struct seaqt_string QIOQnxSource_tr2(const char* s, const char* c) {
	QString _ret = QIOQnxSource::tr(s, c);
	// Convert QString from UTF-16 in C++ RAII memory to UTF-8 in manually-managed C memory
	QByteArray _b = _ret.toUtf8();
	struct seaqt_string _ms;
	_ms.len = _b.length();
	_ms.data = static_cast<char*>(malloc(_ms.len));
	memcpy(_ms.data, _b.data(), _ms.len);
	return _ms;
}

struct seaqt_string QIOQnxSource_tr3(const char* s, const char* c, int n) {
	QString _ret = QIOQnxSource::tr(s, c, static_cast<int>(n));
	// Convert QString from UTF-16 in C++ RAII memory to UTF-8 in manually-managed C memory
	QByteArray _b = _ret.toUtf8();
	struct seaqt_string _ms;
	_ms.len = _b.length();
	_ms.data = static_cast<char*>(malloc(_ms.len));
	memcpy(_ms.data, _b.data(), _ms.len);
	return _ms;
}

bool QIOQnxSource_waitForConnectedWithMsecs(QIOQnxSource* self, int msecs) {
	return self->waitForConnected(static_cast<int>(msecs));
}

bool QIOQnxSource_waitForDisconnectedWithMsecs(QIOQnxSource* self, int msecs) {
	return self->waitForDisconnected(static_cast<int>(msecs));
}

const QMetaObject* QIOQnxSource_staticMetaObject() { return &QIOQnxSource::staticMetaObject; }
bool QIOQnxSource_override_virtual_metaObject(void* self, intptr_t slot) {
	VirtualQIOQnxSource* self_cast = dynamic_cast<VirtualQIOQnxSource*>( (QIOQnxSource*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__metaObject = slot;
	return true;
}

QMetaObject* QIOQnxSource_virtualbase_metaObject(const void* self) {
	return (QMetaObject*) static_cast<const VirtualQIOQnxSource*>(self)->QIOQnxSource::metaObject();
}

bool QIOQnxSource_override_virtual_metacast(void* self, intptr_t slot) {
	VirtualQIOQnxSource* self_cast = dynamic_cast<VirtualQIOQnxSource*>( (QIOQnxSource*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__metacast = slot;
	return true;
}

void* QIOQnxSource_virtualbase_metacast(void* self, const char* param1) {
	return static_cast<VirtualQIOQnxSource*>(self)->QIOQnxSource::qt_metacast(param1);
}

bool QIOQnxSource_override_virtual_metacall(void* self, intptr_t slot) {
	VirtualQIOQnxSource* self_cast = dynamic_cast<VirtualQIOQnxSource*>( (QIOQnxSource*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__metacall = slot;
	return true;
}

int QIOQnxSource_virtualbase_metacall(void* self, int param1, int param2, void** param3) {
	return static_cast<VirtualQIOQnxSource*>(self)->QIOQnxSource::qt_metacall(static_cast<QMetaObject::Call>(param1), static_cast<int>(param2), param3);
}

bool QIOQnxSource_override_virtual_isSequential(void* self, intptr_t slot) {
	VirtualQIOQnxSource* self_cast = dynamic_cast<VirtualQIOQnxSource*>( (QIOQnxSource*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__isSequential = slot;
	return true;
}

bool QIOQnxSource_virtualbase_isSequential(const void* self) {
	return static_cast<const VirtualQIOQnxSource*>(self)->QIOQnxSource::isSequential();
}

bool QIOQnxSource_override_virtual_bytesAvailable(void* self, intptr_t slot) {
	VirtualQIOQnxSource* self_cast = dynamic_cast<VirtualQIOQnxSource*>( (QIOQnxSource*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__bytesAvailable = slot;
	return true;
}

long long QIOQnxSource_virtualbase_bytesAvailable(const void* self) {
	qint64 _ret = static_cast<const VirtualQIOQnxSource*>(self)->QIOQnxSource::bytesAvailable();
	return static_cast<long long>(_ret);
}

bool QIOQnxSource_override_virtual_bytesToWrite(void* self, intptr_t slot) {
	VirtualQIOQnxSource* self_cast = dynamic_cast<VirtualQIOQnxSource*>( (QIOQnxSource*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__bytesToWrite = slot;
	return true;
}

long long QIOQnxSource_virtualbase_bytesToWrite(const void* self) {
	qint64 _ret = static_cast<const VirtualQIOQnxSource*>(self)->QIOQnxSource::bytesToWrite();
	return static_cast<long long>(_ret);
}

bool QIOQnxSource_override_virtual_close(void* self, intptr_t slot) {
	VirtualQIOQnxSource* self_cast = dynamic_cast<VirtualQIOQnxSource*>( (QIOQnxSource*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__close = slot;
	return true;
}

void QIOQnxSource_virtualbase_close(void* self) {
	static_cast<VirtualQIOQnxSource*>(self)->QIOQnxSource::close();
}

bool QIOQnxSource_override_virtual_waitForBytesWritten(void* self, intptr_t slot) {
	VirtualQIOQnxSource* self_cast = dynamic_cast<VirtualQIOQnxSource*>( (QIOQnxSource*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__waitForBytesWritten = slot;
	return true;
}

bool QIOQnxSource_virtualbase_waitForBytesWritten(void* self, int msecs) {
	return static_cast<VirtualQIOQnxSource*>(self)->QIOQnxSource::waitForBytesWritten(static_cast<int>(msecs));
}

bool QIOQnxSource_override_virtual_waitForReadyRead(void* self, intptr_t slot) {
	VirtualQIOQnxSource* self_cast = dynamic_cast<VirtualQIOQnxSource*>( (QIOQnxSource*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__waitForReadyRead = slot;
	return true;
}

bool QIOQnxSource_virtualbase_waitForReadyRead(void* self, int msecs) {
	return static_cast<VirtualQIOQnxSource*>(self)->QIOQnxSource::waitForReadyRead(static_cast<int>(msecs));
}

bool QIOQnxSource_override_virtual_readData(void* self, intptr_t slot) {
	VirtualQIOQnxSource* self_cast = dynamic_cast<VirtualQIOQnxSource*>( (QIOQnxSource*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__readData = slot;
	return true;
}

long long QIOQnxSource_virtualbase_readData(void* self, char* param1, long long param2) {
	qint64 _ret = static_cast<VirtualQIOQnxSource*>(self)->QIOQnxSource::readData(param1, static_cast<qint64>(param2));
	return static_cast<long long>(_ret);
}

bool QIOQnxSource_override_virtual_writeData(void* self, intptr_t slot) {
	VirtualQIOQnxSource* self_cast = dynamic_cast<VirtualQIOQnxSource*>( (QIOQnxSource*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__writeData = slot;
	return true;
}

long long QIOQnxSource_virtualbase_writeData(void* self, const char* param1, long long param2) {
	qint64 _ret = static_cast<VirtualQIOQnxSource*>(self)->QIOQnxSource::writeData(param1, static_cast<qint64>(param2));
	return static_cast<long long>(_ret);
}

bool QIOQnxSource_override_virtual_open(void* self, intptr_t slot) {
	VirtualQIOQnxSource* self_cast = dynamic_cast<VirtualQIOQnxSource*>( (QIOQnxSource*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__open = slot;
	return true;
}

bool QIOQnxSource_virtualbase_open(void* self, int openMode) {
	return static_cast<VirtualQIOQnxSource*>(self)->QIOQnxSource::open(static_cast<VirtualQIOQnxSource::OpenMode>(openMode));
}

bool QIOQnxSource_override_virtual_pos(void* self, intptr_t slot) {
	VirtualQIOQnxSource* self_cast = dynamic_cast<VirtualQIOQnxSource*>( (QIOQnxSource*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__pos = slot;
	return true;
}

long long QIOQnxSource_virtualbase_pos(const void* self) {
	qint64 _ret = static_cast<const VirtualQIOQnxSource*>(self)->QIOQnxSource::pos();
	return static_cast<long long>(_ret);
}

bool QIOQnxSource_override_virtual_size(void* self, intptr_t slot) {
	VirtualQIOQnxSource* self_cast = dynamic_cast<VirtualQIOQnxSource*>( (QIOQnxSource*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__size = slot;
	return true;
}

long long QIOQnxSource_virtualbase_size(const void* self) {
	qint64 _ret = static_cast<const VirtualQIOQnxSource*>(self)->QIOQnxSource::size();
	return static_cast<long long>(_ret);
}

bool QIOQnxSource_override_virtual_seek(void* self, intptr_t slot) {
	VirtualQIOQnxSource* self_cast = dynamic_cast<VirtualQIOQnxSource*>( (QIOQnxSource*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__seek = slot;
	return true;
}

bool QIOQnxSource_virtualbase_seek(void* self, long long pos) {
	return static_cast<VirtualQIOQnxSource*>(self)->QIOQnxSource::seek(static_cast<qint64>(pos));
}

bool QIOQnxSource_override_virtual_atEnd(void* self, intptr_t slot) {
	VirtualQIOQnxSource* self_cast = dynamic_cast<VirtualQIOQnxSource*>( (QIOQnxSource*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__atEnd = slot;
	return true;
}

bool QIOQnxSource_virtualbase_atEnd(const void* self) {
	return static_cast<const VirtualQIOQnxSource*>(self)->QIOQnxSource::atEnd();
}

bool QIOQnxSource_override_virtual_reset(void* self, intptr_t slot) {
	VirtualQIOQnxSource* self_cast = dynamic_cast<VirtualQIOQnxSource*>( (QIOQnxSource*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__reset = slot;
	return true;
}

bool QIOQnxSource_virtualbase_reset(void* self) {
	return static_cast<VirtualQIOQnxSource*>(self)->QIOQnxSource::reset();
}

bool QIOQnxSource_override_virtual_canReadLine(void* self, intptr_t slot) {
	VirtualQIOQnxSource* self_cast = dynamic_cast<VirtualQIOQnxSource*>( (QIOQnxSource*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__canReadLine = slot;
	return true;
}

bool QIOQnxSource_virtualbase_canReadLine(const void* self) {
	return static_cast<const VirtualQIOQnxSource*>(self)->QIOQnxSource::canReadLine();
}

bool QIOQnxSource_override_virtual_readLineData(void* self, intptr_t slot) {
	VirtualQIOQnxSource* self_cast = dynamic_cast<VirtualQIOQnxSource*>( (QIOQnxSource*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__readLineData = slot;
	return true;
}

long long QIOQnxSource_virtualbase_readLineData(void* self, char* data, long long maxlen) {
	qint64 _ret = static_cast<VirtualQIOQnxSource*>(self)->QIOQnxSource::readLineData(data, static_cast<qint64>(maxlen));
	return static_cast<long long>(_ret);
}

bool QIOQnxSource_override_virtual_skipData(void* self, intptr_t slot) {
	VirtualQIOQnxSource* self_cast = dynamic_cast<VirtualQIOQnxSource*>( (QIOQnxSource*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__skipData = slot;
	return true;
}

long long QIOQnxSource_virtualbase_skipData(void* self, long long maxSize) {
	qint64 _ret = static_cast<VirtualQIOQnxSource*>(self)->QIOQnxSource::skipData(static_cast<qint64>(maxSize));
	return static_cast<long long>(_ret);
}

bool QIOQnxSource_override_virtual_event(void* self, intptr_t slot) {
	VirtualQIOQnxSource* self_cast = dynamic_cast<VirtualQIOQnxSource*>( (QIOQnxSource*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__event = slot;
	return true;
}

bool QIOQnxSource_virtualbase_event(void* self, QEvent* event) {
	return static_cast<VirtualQIOQnxSource*>(self)->QIOQnxSource::event(event);
}

bool QIOQnxSource_override_virtual_eventFilter(void* self, intptr_t slot) {
	VirtualQIOQnxSource* self_cast = dynamic_cast<VirtualQIOQnxSource*>( (QIOQnxSource*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__eventFilter = slot;
	return true;
}

bool QIOQnxSource_virtualbase_eventFilter(void* self, QObject* watched, QEvent* event) {
	return static_cast<VirtualQIOQnxSource*>(self)->QIOQnxSource::eventFilter(watched, event);
}

bool QIOQnxSource_override_virtual_timerEvent(void* self, intptr_t slot) {
	VirtualQIOQnxSource* self_cast = dynamic_cast<VirtualQIOQnxSource*>( (QIOQnxSource*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__timerEvent = slot;
	return true;
}

void QIOQnxSource_virtualbase_timerEvent(void* self, QTimerEvent* event) {
	static_cast<VirtualQIOQnxSource*>(self)->QIOQnxSource::timerEvent(event);
}

bool QIOQnxSource_override_virtual_childEvent(void* self, intptr_t slot) {
	VirtualQIOQnxSource* self_cast = dynamic_cast<VirtualQIOQnxSource*>( (QIOQnxSource*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__childEvent = slot;
	return true;
}

void QIOQnxSource_virtualbase_childEvent(void* self, QChildEvent* event) {
	static_cast<VirtualQIOQnxSource*>(self)->QIOQnxSource::childEvent(event);
}

bool QIOQnxSource_override_virtual_customEvent(void* self, intptr_t slot) {
	VirtualQIOQnxSource* self_cast = dynamic_cast<VirtualQIOQnxSource*>( (QIOQnxSource*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__customEvent = slot;
	return true;
}

void QIOQnxSource_virtualbase_customEvent(void* self, QEvent* event) {
	static_cast<VirtualQIOQnxSource*>(self)->QIOQnxSource::customEvent(event);
}

bool QIOQnxSource_override_virtual_connectNotify(void* self, intptr_t slot) {
	VirtualQIOQnxSource* self_cast = dynamic_cast<VirtualQIOQnxSource*>( (QIOQnxSource*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__connectNotify = slot;
	return true;
}

void QIOQnxSource_virtualbase_connectNotify(void* self, QMetaMethod* signal) {
	static_cast<VirtualQIOQnxSource*>(self)->QIOQnxSource::connectNotify(*signal);
}

bool QIOQnxSource_override_virtual_disconnectNotify(void* self, intptr_t slot) {
	VirtualQIOQnxSource* self_cast = dynamic_cast<VirtualQIOQnxSource*>( (QIOQnxSource*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__disconnectNotify = slot;
	return true;
}

void QIOQnxSource_virtualbase_disconnectNotify(void* self, QMetaMethod* signal) {
	static_cast<VirtualQIOQnxSource*>(self)->QIOQnxSource::disconnectNotify(*signal);
}

void QIOQnxSource_protectedbase_setOpenMode(bool* _dynamic_cast_ok, void* self, int openMode) {
	VirtualQIOQnxSource* self_cast = dynamic_cast<VirtualQIOQnxSource*>( (QIOQnxSource*)(self) );
	if (self_cast == nullptr) {
		*_dynamic_cast_ok = false;
		return ;
	}

	*_dynamic_cast_ok = true;
	self_cast->setOpenMode(static_cast<VirtualQIOQnxSource::OpenMode>(openMode));
}

void QIOQnxSource_protectedbase_setErrorString(bool* _dynamic_cast_ok, void* self, struct seaqt_string errorString) {
	VirtualQIOQnxSource* self_cast = dynamic_cast<VirtualQIOQnxSource*>( (QIOQnxSource*)(self) );
	if (self_cast == nullptr) {
		*_dynamic_cast_ok = false;
		return ;
	}

	*_dynamic_cast_ok = true;
		QString errorString_QString = QString::fromUtf8(errorString.data, errorString.len);
	self_cast->setErrorString(errorString_QString);
}

QObject* QIOQnxSource_protectedbase_sender(bool* _dynamic_cast_ok, const void* self) {
	VirtualQIOQnxSource* self_cast = dynamic_cast<VirtualQIOQnxSource*>( (QIOQnxSource*)(self) );
	if (self_cast == nullptr) {
		*_dynamic_cast_ok = false;
		return nullptr;
	}

	*_dynamic_cast_ok = true;
	return self_cast->sender();
}

int QIOQnxSource_protectedbase_senderSignalIndex(bool* _dynamic_cast_ok, const void* self) {
	VirtualQIOQnxSource* self_cast = dynamic_cast<VirtualQIOQnxSource*>( (QIOQnxSource*)(self) );
	if (self_cast == nullptr) {
		*_dynamic_cast_ok = false;
		return 0;
	}

	*_dynamic_cast_ok = true;
	return self_cast->senderSignalIndex();
}

int QIOQnxSource_protectedbase_receivers(bool* _dynamic_cast_ok, const void* self, const char* signal) {
	VirtualQIOQnxSource* self_cast = dynamic_cast<VirtualQIOQnxSource*>( (QIOQnxSource*)(self) );
	if (self_cast == nullptr) {
		*_dynamic_cast_ok = false;
		return 0;
	}

	*_dynamic_cast_ok = true;
	return self_cast->receivers(signal);
}

bool QIOQnxSource_protectedbase_isSignalConnected(bool* _dynamic_cast_ok, const void* self, QMetaMethod* signal) {
	VirtualQIOQnxSource* self_cast = dynamic_cast<VirtualQIOQnxSource*>( (QIOQnxSource*)(self) );
	if (self_cast == nullptr) {
		*_dynamic_cast_ok = false;
		return false;
	}

	*_dynamic_cast_ok = true;
	return self_cast->isSignalConnected(*signal);
}

void QIOQnxSource_delete(QIOQnxSource* self) {
	delete self;
}

