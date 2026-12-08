#include <QByteArray>
#include <QChildEvent>
#include <QConnectionAbstractServer>
#include <QEvent>
#include <QIODevice>
#include <QMetaMethod>
#include <QMetaObject>
#include <QObject>
#include <QSet>
#include <QString>
#include <QByteArray>
#include <cstring>
#include <QTimerEvent>
#include <QUrl>
#include <QtROClientFactory>
#include <QtROClientIoDevice>
#include <QtROIoDeviceBase>
#include <QtROServerFactory>
#include <QtROServerIoDevice>
#include <qconnectionfactories.h>
#include "gen_qconnectionfactories.h"

#ifdef __cplusplus
extern "C" {
#endif

void miqt_exec_callback_QtROIoDeviceBase_readyRead(intptr_t);
void miqt_exec_callback_QtROIoDeviceBase_disconnected(intptr_t);
QMetaObject* miqt_exec_callback_QtROIoDeviceBase_metaObject(const QtROIoDeviceBase*, intptr_t);
void* miqt_exec_callback_QtROIoDeviceBase_metacast(QtROIoDeviceBase*, intptr_t, const char*);
int miqt_exec_callback_QtROIoDeviceBase_metacall(QtROIoDeviceBase*, intptr_t, int, int, void**);
void miqt_exec_callback_QtROIoDeviceBase_write(QtROIoDeviceBase*, intptr_t, struct seaqt_string);
void miqt_exec_callback_QtROIoDeviceBase_write2(QtROIoDeviceBase*, intptr_t, struct seaqt_string, long long);
bool miqt_exec_callback_QtROIoDeviceBase_isOpen(const QtROIoDeviceBase*, intptr_t);
void miqt_exec_callback_QtROIoDeviceBase_close(QtROIoDeviceBase*, intptr_t);
long long miqt_exec_callback_QtROIoDeviceBase_bytesAvailable(const QtROIoDeviceBase*, intptr_t);
QIODevice* miqt_exec_callback_QtROIoDeviceBase_connection(const QtROIoDeviceBase*, intptr_t);
struct seaqt_string miqt_exec_callback_QtROIoDeviceBase_deviceType(const QtROIoDeviceBase*, intptr_t);
void miqt_exec_callback_QtROIoDeviceBase_doClose(QtROIoDeviceBase*, intptr_t);
bool miqt_exec_callback_QtROIoDeviceBase_event(QtROIoDeviceBase*, intptr_t, QEvent*);
bool miqt_exec_callback_QtROIoDeviceBase_eventFilter(QtROIoDeviceBase*, intptr_t, QObject*, QEvent*);
void miqt_exec_callback_QtROIoDeviceBase_timerEvent(QtROIoDeviceBase*, intptr_t, QTimerEvent*);
void miqt_exec_callback_QtROIoDeviceBase_childEvent(QtROIoDeviceBase*, intptr_t, QChildEvent*);
void miqt_exec_callback_QtROIoDeviceBase_customEvent(QtROIoDeviceBase*, intptr_t, QEvent*);
void miqt_exec_callback_QtROIoDeviceBase_connectNotify(QtROIoDeviceBase*, intptr_t, QMetaMethod*);
void miqt_exec_callback_QtROIoDeviceBase_disconnectNotify(QtROIoDeviceBase*, intptr_t, QMetaMethod*);
QMetaObject* miqt_exec_callback_QtROServerIoDevice_metaObject(const QtROServerIoDevice*, intptr_t);
void* miqt_exec_callback_QtROServerIoDevice_metacast(QtROServerIoDevice*, intptr_t, const char*);
int miqt_exec_callback_QtROServerIoDevice_metacall(QtROServerIoDevice*, intptr_t, int, int, void**);
struct seaqt_string miqt_exec_callback_QtROServerIoDevice_deviceType(const QtROServerIoDevice*, intptr_t);
void miqt_exec_callback_QtROServerIoDevice_write(QtROServerIoDevice*, intptr_t, struct seaqt_string);
bool miqt_exec_callback_QtROServerIoDevice_isOpen(const QtROServerIoDevice*, intptr_t);
void miqt_exec_callback_QtROServerIoDevice_close(QtROServerIoDevice*, intptr_t);
long long miqt_exec_callback_QtROServerIoDevice_bytesAvailable(const QtROServerIoDevice*, intptr_t);
QIODevice* miqt_exec_callback_QtROServerIoDevice_connection(const QtROServerIoDevice*, intptr_t);
void miqt_exec_callback_QtROServerIoDevice_doClose(QtROServerIoDevice*, intptr_t);
bool miqt_exec_callback_QtROServerIoDevice_event(QtROServerIoDevice*, intptr_t, QEvent*);
bool miqt_exec_callback_QtROServerIoDevice_eventFilter(QtROServerIoDevice*, intptr_t, QObject*, QEvent*);
void miqt_exec_callback_QtROServerIoDevice_timerEvent(QtROServerIoDevice*, intptr_t, QTimerEvent*);
void miqt_exec_callback_QtROServerIoDevice_childEvent(QtROServerIoDevice*, intptr_t, QChildEvent*);
void miqt_exec_callback_QtROServerIoDevice_customEvent(QtROServerIoDevice*, intptr_t, QEvent*);
void miqt_exec_callback_QtROServerIoDevice_connectNotify(QtROServerIoDevice*, intptr_t, QMetaMethod*);
void miqt_exec_callback_QtROServerIoDevice_disconnectNotify(QtROServerIoDevice*, intptr_t, QMetaMethod*);
void miqt_exec_callback_QConnectionAbstractServer_newConnection(intptr_t);
QMetaObject* miqt_exec_callback_QConnectionAbstractServer_metaObject(const QConnectionAbstractServer*, intptr_t);
void* miqt_exec_callback_QConnectionAbstractServer_metacast(QConnectionAbstractServer*, intptr_t, const char*);
int miqt_exec_callback_QConnectionAbstractServer_metacall(QConnectionAbstractServer*, intptr_t, int, int, void**);
bool miqt_exec_callback_QConnectionAbstractServer_hasPendingConnections(const QConnectionAbstractServer*, intptr_t);
QUrl* miqt_exec_callback_QConnectionAbstractServer_address(const QConnectionAbstractServer*, intptr_t);
bool miqt_exec_callback_QConnectionAbstractServer_listen(QConnectionAbstractServer*, intptr_t, QUrl*);
int miqt_exec_callback_QConnectionAbstractServer_serverError(const QConnectionAbstractServer*, intptr_t);
void miqt_exec_callback_QConnectionAbstractServer_close(QConnectionAbstractServer*, intptr_t);
QtROServerIoDevice* miqt_exec_callback_QConnectionAbstractServer_configureNewConnection(QConnectionAbstractServer*, intptr_t);
bool miqt_exec_callback_QConnectionAbstractServer_event(QConnectionAbstractServer*, intptr_t, QEvent*);
bool miqt_exec_callback_QConnectionAbstractServer_eventFilter(QConnectionAbstractServer*, intptr_t, QObject*, QEvent*);
void miqt_exec_callback_QConnectionAbstractServer_timerEvent(QConnectionAbstractServer*, intptr_t, QTimerEvent*);
void miqt_exec_callback_QConnectionAbstractServer_childEvent(QConnectionAbstractServer*, intptr_t, QChildEvent*);
void miqt_exec_callback_QConnectionAbstractServer_customEvent(QConnectionAbstractServer*, intptr_t, QEvent*);
void miqt_exec_callback_QConnectionAbstractServer_connectNotify(QConnectionAbstractServer*, intptr_t, QMetaMethod*);
void miqt_exec_callback_QConnectionAbstractServer_disconnectNotify(QConnectionAbstractServer*, intptr_t, QMetaMethod*);
void miqt_exec_callback_QtROClientIoDevice_shouldReconnect(intptr_t, QtROClientIoDevice*);
QMetaObject* miqt_exec_callback_QtROClientIoDevice_metaObject(const QtROClientIoDevice*, intptr_t);
void* miqt_exec_callback_QtROClientIoDevice_metacast(QtROClientIoDevice*, intptr_t, const char*);
int miqt_exec_callback_QtROClientIoDevice_metacall(QtROClientIoDevice*, intptr_t, int, int, void**);
void miqt_exec_callback_QtROClientIoDevice_connectToServer(QtROClientIoDevice*, intptr_t);
void miqt_exec_callback_QtROClientIoDevice_doDisconnectFromServer(QtROClientIoDevice*, intptr_t);
struct seaqt_string miqt_exec_callback_QtROClientIoDevice_deviceType(const QtROClientIoDevice*, intptr_t);
void miqt_exec_callback_QtROClientIoDevice_write(QtROClientIoDevice*, intptr_t, struct seaqt_string);
bool miqt_exec_callback_QtROClientIoDevice_isOpen(const QtROClientIoDevice*, intptr_t);
void miqt_exec_callback_QtROClientIoDevice_close(QtROClientIoDevice*, intptr_t);
long long miqt_exec_callback_QtROClientIoDevice_bytesAvailable(const QtROClientIoDevice*, intptr_t);
QIODevice* miqt_exec_callback_QtROClientIoDevice_connection(const QtROClientIoDevice*, intptr_t);
void miqt_exec_callback_QtROClientIoDevice_doClose(QtROClientIoDevice*, intptr_t);
bool miqt_exec_callback_QtROClientIoDevice_event(QtROClientIoDevice*, intptr_t, QEvent*);
bool miqt_exec_callback_QtROClientIoDevice_eventFilter(QtROClientIoDevice*, intptr_t, QObject*, QEvent*);
void miqt_exec_callback_QtROClientIoDevice_timerEvent(QtROClientIoDevice*, intptr_t, QTimerEvent*);
void miqt_exec_callback_QtROClientIoDevice_childEvent(QtROClientIoDevice*, intptr_t, QChildEvent*);
void miqt_exec_callback_QtROClientIoDevice_customEvent(QtROClientIoDevice*, intptr_t, QEvent*);
void miqt_exec_callback_QtROClientIoDevice_connectNotify(QtROClientIoDevice*, intptr_t, QMetaMethod*);
void miqt_exec_callback_QtROClientIoDevice_disconnectNotify(QtROClientIoDevice*, intptr_t, QMetaMethod*);
#ifdef __cplusplus
} /* extern C */
#endif

class VirtualQtROIoDeviceBase final : public QtROIoDeviceBase {
public:

	VirtualQtROIoDeviceBase(): QtROIoDeviceBase() {}
	VirtualQtROIoDeviceBase(QObject* parent): QtROIoDeviceBase(parent) {}

	virtual ~VirtualQtROIoDeviceBase() override = default;

	// cgo.Handle value for overwritten implementation
	intptr_t handle__metaObject = 0;

	// Subclass to allow providing a Go implementation
	virtual const QMetaObject* metaObject() const override {
		if (handle__metaObject == 0) {
			return QtROIoDeviceBase::metaObject();
		}

		QMetaObject* callback_return_value = miqt_exec_callback_QtROIoDeviceBase_metaObject(this, handle__metaObject);
		return callback_return_value;
	}

	friend QMetaObject* QtROIoDeviceBase_virtualbase_metaObject(const void* self);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__metacast = 0;

	// Subclass to allow providing a Go implementation
	virtual void* qt_metacast(const char* param1) override {
		if (handle__metacast == 0) {
			return QtROIoDeviceBase::qt_metacast(param1);
		}

		const char* sigval1 = (const char*) param1;
		void* callback_return_value = miqt_exec_callback_QtROIoDeviceBase_metacast(this, handle__metacast, sigval1);
		return callback_return_value;
	}

	friend void* QtROIoDeviceBase_virtualbase_metacast(void* self, const char* param1);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__metacall = 0;

	// Subclass to allow providing a Go implementation
	virtual int qt_metacall(QMetaObject::Call param1, int param2, void** param3) override {
		if (handle__metacall == 0) {
			return QtROIoDeviceBase::qt_metacall(param1, param2, param3);
		}

		QMetaObject::Call param1_ret = param1;
		int sigval1 = static_cast<int>(param1_ret);
		int sigval2 = param2;
		void** sigval3 = param3;
		int callback_return_value = miqt_exec_callback_QtROIoDeviceBase_metacall(this, handle__metacall, sigval1, sigval2, sigval3);
		return static_cast<int>(callback_return_value);
	}

	friend int QtROIoDeviceBase_virtualbase_metacall(void* self, int param1, int param2, void** param3);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__write = 0;

	// Subclass to allow providing a Go implementation
	virtual void write(const QByteArray& data) override {
		if (handle__write == 0) {
			QtROIoDeviceBase::write(data);
			return;
		}

		const QByteArray data_qb = data;
		struct seaqt_string data_ms;
		data_ms.len = data_qb.length();
		data_ms.data = static_cast<char*>(malloc(data_ms.len));
		memcpy(data_ms.data, data_qb.data(), data_ms.len);
		struct seaqt_string sigval1 = data_ms;
		miqt_exec_callback_QtROIoDeviceBase_write(this, handle__write, sigval1);

	}

	friend void QtROIoDeviceBase_virtualbase_write(void* self, struct seaqt_string data);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__write2 = 0;

	// Subclass to allow providing a Go implementation
	virtual void write(const QByteArray& data, qint64 param2) override {
		if (handle__write2 == 0) {
			QtROIoDeviceBase::write(data, param2);
			return;
		}

		const QByteArray data_qb = data;
		struct seaqt_string data_ms;
		data_ms.len = data_qb.length();
		data_ms.data = static_cast<char*>(malloc(data_ms.len));
		memcpy(data_ms.data, data_qb.data(), data_ms.len);
		struct seaqt_string sigval1 = data_ms;
		qint64 param2_ret = param2;
		long long sigval2 = static_cast<long long>(param2_ret);
		miqt_exec_callback_QtROIoDeviceBase_write2(this, handle__write2, sigval1, sigval2);

	}

	friend void QtROIoDeviceBase_virtualbase_write2(void* self, struct seaqt_string data, long long param2);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__isOpen = 0;

	// Subclass to allow providing a Go implementation
	virtual bool isOpen() const override {
		if (handle__isOpen == 0) {
			return QtROIoDeviceBase::isOpen();
		}

		bool callback_return_value = miqt_exec_callback_QtROIoDeviceBase_isOpen(this, handle__isOpen);
		return callback_return_value;
	}

	friend bool QtROIoDeviceBase_virtualbase_isOpen(const void* self);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__close = 0;

	// Subclass to allow providing a Go implementation
	virtual void close() override {
		if (handle__close == 0) {
			QtROIoDeviceBase::close();
			return;
		}

		miqt_exec_callback_QtROIoDeviceBase_close(this, handle__close);

	}

	friend void QtROIoDeviceBase_virtualbase_close(void* self);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__bytesAvailable = 0;

	// Subclass to allow providing a Go implementation
	virtual qint64 bytesAvailable() const override {
		if (handle__bytesAvailable == 0) {
			return QtROIoDeviceBase::bytesAvailable();
		}

		long long callback_return_value = miqt_exec_callback_QtROIoDeviceBase_bytesAvailable(this, handle__bytesAvailable);
		return static_cast<qint64>(callback_return_value);
	}

	friend long long QtROIoDeviceBase_virtualbase_bytesAvailable(const void* self);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__connection = 0;

	// Subclass to allow providing a Go implementation
	virtual QIODevice* connection() const override {
		if (handle__connection == 0) {
			return nullptr; // Pure virtual, there is no base we can call
		}

		QIODevice* callback_return_value = miqt_exec_callback_QtROIoDeviceBase_connection(this, handle__connection);
		return callback_return_value;
	}

	// cgo.Handle value for overwritten implementation
	intptr_t handle__deviceType = 0;

	// Subclass to allow providing a Go implementation
	virtual QString deviceType() const override {
		if (handle__deviceType == 0) {
			return QString(); // Pure virtual, there is no base we can call
		}

		struct seaqt_string callback_return_value = miqt_exec_callback_QtROIoDeviceBase_deviceType(this, handle__deviceType);
		QString callback_return_value_QString = QString::fromUtf8(callback_return_value.data, callback_return_value.len);
		free(callback_return_value.data);
		return callback_return_value_QString;
	}

	// cgo.Handle value for overwritten implementation
	intptr_t handle__doClose = 0;

	// Subclass to allow providing a Go implementation
	virtual void doClose() override {
		if (handle__doClose == 0) {
			return; // Pure virtual, there is no base we can call
		}

		miqt_exec_callback_QtROIoDeviceBase_doClose(this, handle__doClose);

	}

	// cgo.Handle value for overwritten implementation
	intptr_t handle__event = 0;

	// Subclass to allow providing a Go implementation
	virtual bool event(QEvent* event) override {
		if (handle__event == 0) {
			return QtROIoDeviceBase::event(event);
		}

		QEvent* sigval1 = event;
		bool callback_return_value = miqt_exec_callback_QtROIoDeviceBase_event(this, handle__event, sigval1);
		return callback_return_value;
	}

	friend bool QtROIoDeviceBase_virtualbase_event(void* self, QEvent* event);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__eventFilter = 0;

	// Subclass to allow providing a Go implementation
	virtual bool eventFilter(QObject* watched, QEvent* event) override {
		if (handle__eventFilter == 0) {
			return QtROIoDeviceBase::eventFilter(watched, event);
		}

		QObject* sigval1 = watched;
		QEvent* sigval2 = event;
		bool callback_return_value = miqt_exec_callback_QtROIoDeviceBase_eventFilter(this, handle__eventFilter, sigval1, sigval2);
		return callback_return_value;
	}

	friend bool QtROIoDeviceBase_virtualbase_eventFilter(void* self, QObject* watched, QEvent* event);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__timerEvent = 0;

	// Subclass to allow providing a Go implementation
	virtual void timerEvent(QTimerEvent* event) override {
		if (handle__timerEvent == 0) {
			QtROIoDeviceBase::timerEvent(event);
			return;
		}

		QTimerEvent* sigval1 = event;
		miqt_exec_callback_QtROIoDeviceBase_timerEvent(this, handle__timerEvent, sigval1);

	}

	friend void QtROIoDeviceBase_virtualbase_timerEvent(void* self, QTimerEvent* event);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__childEvent = 0;

	// Subclass to allow providing a Go implementation
	virtual void childEvent(QChildEvent* event) override {
		if (handle__childEvent == 0) {
			QtROIoDeviceBase::childEvent(event);
			return;
		}

		QChildEvent* sigval1 = event;
		miqt_exec_callback_QtROIoDeviceBase_childEvent(this, handle__childEvent, sigval1);

	}

	friend void QtROIoDeviceBase_virtualbase_childEvent(void* self, QChildEvent* event);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__customEvent = 0;

	// Subclass to allow providing a Go implementation
	virtual void customEvent(QEvent* event) override {
		if (handle__customEvent == 0) {
			QtROIoDeviceBase::customEvent(event);
			return;
		}

		QEvent* sigval1 = event;
		miqt_exec_callback_QtROIoDeviceBase_customEvent(this, handle__customEvent, sigval1);

	}

	friend void QtROIoDeviceBase_virtualbase_customEvent(void* self, QEvent* event);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__connectNotify = 0;

	// Subclass to allow providing a Go implementation
	virtual void connectNotify(const QMetaMethod& signal) override {
		if (handle__connectNotify == 0) {
			QtROIoDeviceBase::connectNotify(signal);
			return;
		}

		const QMetaMethod& signal_ret = signal;
		// Cast returned reference into pointer
		QMetaMethod* sigval1 = const_cast<QMetaMethod*>(&signal_ret);
		miqt_exec_callback_QtROIoDeviceBase_connectNotify(this, handle__connectNotify, sigval1);

	}

	friend void QtROIoDeviceBase_virtualbase_connectNotify(void* self, QMetaMethod* signal);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__disconnectNotify = 0;

	// Subclass to allow providing a Go implementation
	virtual void disconnectNotify(const QMetaMethod& signal) override {
		if (handle__disconnectNotify == 0) {
			QtROIoDeviceBase::disconnectNotify(signal);
			return;
		}

		const QMetaMethod& signal_ret = signal;
		// Cast returned reference into pointer
		QMetaMethod* sigval1 = const_cast<QMetaMethod*>(&signal_ret);
		miqt_exec_callback_QtROIoDeviceBase_disconnectNotify(this, handle__disconnectNotify, sigval1);

	}

	friend void QtROIoDeviceBase_virtualbase_disconnectNotify(void* self, QMetaMethod* signal);

	// Wrappers to allow calling protected methods:
	friend QObject* QtROIoDeviceBase_protectedbase_sender(bool* _dynamic_cast_ok, const void* self);
	friend int QtROIoDeviceBase_protectedbase_senderSignalIndex(bool* _dynamic_cast_ok, const void* self);
	friend int QtROIoDeviceBase_protectedbase_receivers(bool* _dynamic_cast_ok, const void* self, const char* signal);
	friend bool QtROIoDeviceBase_protectedbase_isSignalConnected(bool* _dynamic_cast_ok, const void* self, QMetaMethod* signal);
};

QtROIoDeviceBase* QtROIoDeviceBase_new() {
	return new (std::nothrow) VirtualQtROIoDeviceBase();
}

QtROIoDeviceBase* QtROIoDeviceBase_new2(QObject* parent) {
	return new (std::nothrow) VirtualQtROIoDeviceBase(parent);
}

void QtROIoDeviceBase_virtbase(QtROIoDeviceBase* src, QObject** outptr_QObject) {
	*outptr_QObject = static_cast<QObject*>(src);
}

QMetaObject* QtROIoDeviceBase_metaObject(const QtROIoDeviceBase* self) {
	return (QMetaObject*) self->metaObject();
}

void* QtROIoDeviceBase_metacast(QtROIoDeviceBase* self, const char* param1) {
	return self->qt_metacast(param1);
}

int QtROIoDeviceBase_metacall(QtROIoDeviceBase* self, int param1, int param2, void** param3) {
	return self->qt_metacall(static_cast<QMetaObject::Call>(param1), static_cast<int>(param2), param3);
}

struct seaqt_string QtROIoDeviceBase_tr(const char* s) {
	QString _ret = QtROIoDeviceBase::tr(s);
	// Convert QString from UTF-16 in C++ RAII memory to UTF-8 in manually-managed C memory
	QByteArray _b = _ret.toUtf8();
	struct seaqt_string _ms;
	_ms.len = _b.length();
	_ms.data = static_cast<char*>(malloc(_ms.len));
	memcpy(_ms.data, _b.data(), _ms.len);
	return _ms;
}

bool QtROIoDeviceBase_read(QtROIoDeviceBase* self, int* param1, struct seaqt_string param2) {
	QString param2_QString = QString::fromUtf8(param2.data, param2.len);
	return self->read((QtRemoteObjects::QRemoteObjectPacketTypeEnum&)(*param1), param2_QString);
}

void QtROIoDeviceBase_write(QtROIoDeviceBase* self, struct seaqt_string data) {
	QByteArray data_QByteArray(data.data, data.len);
	self->write(data_QByteArray);
}

void QtROIoDeviceBase_write2(QtROIoDeviceBase* self, struct seaqt_string data, long long param2) {
	QByteArray data_QByteArray(data.data, data.len);
	self->write(data_QByteArray, static_cast<qint64>(param2));
}

bool QtROIoDeviceBase_isOpen(const QtROIoDeviceBase* self) {
	return self->isOpen();
}

void QtROIoDeviceBase_close(QtROIoDeviceBase* self) {
	self->close();
}

long long QtROIoDeviceBase_bytesAvailable(const QtROIoDeviceBase* self) {
	qint64 _ret = self->bytesAvailable();
	return static_cast<long long>(_ret);
}

QIODevice* QtROIoDeviceBase_connection(const QtROIoDeviceBase* self) {
	return self->connection();
}

void QtROIoDeviceBase_initializeDataStream(QtROIoDeviceBase* self) {
	self->initializeDataStream();
}

bool QtROIoDeviceBase_isClosing(const QtROIoDeviceBase* self) {
	return self->isClosing();
}

void QtROIoDeviceBase_addSource(QtROIoDeviceBase* self, struct seaqt_string param1) {
	QString param1_QString = QString::fromUtf8(param1.data, param1.len);
	self->addSource(param1_QString);
}

void QtROIoDeviceBase_removeSource(QtROIoDeviceBase* self, struct seaqt_string param1) {
	QString param1_QString = QString::fromUtf8(param1.data, param1.len);
	self->removeSource(param1_QString);
}

struct seaqt_array /* set of struct seaqt_string */  QtROIoDeviceBase_remoteObjects(const QtROIoDeviceBase* self) {
	QSet<QString> _ret = self->remoteObjects();
	// Convert QSet<> from C++ memory to manually-managed C memory
	struct seaqt_string* _arr = static_cast<struct seaqt_string*>(malloc(sizeof(struct seaqt_string) * _ret.size()));
	int _ctr = 0;
	QSetIterator<QString> _itr(_ret);
	while (_itr.hasNext()) {
		QString _sv_ret = _itr.next();
		// Convert QString from UTF-16 in C++ RAII memory to UTF-8 in manually-managed C memory
		QByteArray _sv_b = _sv_ret.toUtf8();
		struct seaqt_string _sv_ms;
		_sv_ms.len = _sv_b.length();
		_sv_ms.data = static_cast<char*>(malloc(_sv_ms.len));
		memcpy(_sv_ms.data, _sv_b.data(), _sv_ms.len);
		_arr[_ctr++] = _sv_ms;
	}
	struct seaqt_array _out;
	_out.len = _ret.size();
	_out.data = static_cast<void*>(_arr);
	return _out;
}

void QtROIoDeviceBase_readyRead(QtROIoDeviceBase* self) {
	self->readyRead();
}

void QtROIoDeviceBase_connect_readyRead(QtROIoDeviceBase* self, intptr_t slot) {
	QtROIoDeviceBase::connect(self, static_cast<void (QtROIoDeviceBase::*)()>(&QtROIoDeviceBase::readyRead), self, [=]() {
		miqt_exec_callback_QtROIoDeviceBase_readyRead(slot);
	});
}

void QtROIoDeviceBase_disconnected(QtROIoDeviceBase* self) {
	self->disconnected();
}

void QtROIoDeviceBase_connect_disconnected(QtROIoDeviceBase* self, intptr_t slot) {
	QtROIoDeviceBase::connect(self, static_cast<void (QtROIoDeviceBase::*)()>(&QtROIoDeviceBase::disconnected), self, [=]() {
		miqt_exec_callback_QtROIoDeviceBase_disconnected(slot);
	});
}

struct seaqt_string QtROIoDeviceBase_tr2(const char* s, const char* c) {
	QString _ret = QtROIoDeviceBase::tr(s, c);
	// Convert QString from UTF-16 in C++ RAII memory to UTF-8 in manually-managed C memory
	QByteArray _b = _ret.toUtf8();
	struct seaqt_string _ms;
	_ms.len = _b.length();
	_ms.data = static_cast<char*>(malloc(_ms.len));
	memcpy(_ms.data, _b.data(), _ms.len);
	return _ms;
}

struct seaqt_string QtROIoDeviceBase_tr3(const char* s, const char* c, int n) {
	QString _ret = QtROIoDeviceBase::tr(s, c, static_cast<int>(n));
	// Convert QString from UTF-16 in C++ RAII memory to UTF-8 in manually-managed C memory
	QByteArray _b = _ret.toUtf8();
	struct seaqt_string _ms;
	_ms.len = _b.length();
	_ms.data = static_cast<char*>(malloc(_ms.len));
	memcpy(_ms.data, _b.data(), _ms.len);
	return _ms;
}

const QMetaObject* QtROIoDeviceBase_staticMetaObject() { return &QtROIoDeviceBase::staticMetaObject; }
bool QtROIoDeviceBase_override_virtual_metaObject(void* self, intptr_t slot) {
	VirtualQtROIoDeviceBase* self_cast = dynamic_cast<VirtualQtROIoDeviceBase*>( (QtROIoDeviceBase*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__metaObject = slot;
	return true;
}

QMetaObject* QtROIoDeviceBase_virtualbase_metaObject(const void* self) {
	return (QMetaObject*) static_cast<const VirtualQtROIoDeviceBase*>(self)->QtROIoDeviceBase::metaObject();
}

bool QtROIoDeviceBase_override_virtual_metacast(void* self, intptr_t slot) {
	VirtualQtROIoDeviceBase* self_cast = dynamic_cast<VirtualQtROIoDeviceBase*>( (QtROIoDeviceBase*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__metacast = slot;
	return true;
}

void* QtROIoDeviceBase_virtualbase_metacast(void* self, const char* param1) {
	return static_cast<VirtualQtROIoDeviceBase*>(self)->QtROIoDeviceBase::qt_metacast(param1);
}

bool QtROIoDeviceBase_override_virtual_metacall(void* self, intptr_t slot) {
	VirtualQtROIoDeviceBase* self_cast = dynamic_cast<VirtualQtROIoDeviceBase*>( (QtROIoDeviceBase*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__metacall = slot;
	return true;
}

int QtROIoDeviceBase_virtualbase_metacall(void* self, int param1, int param2, void** param3) {
	return static_cast<VirtualQtROIoDeviceBase*>(self)->QtROIoDeviceBase::qt_metacall(static_cast<QMetaObject::Call>(param1), static_cast<int>(param2), param3);
}

bool QtROIoDeviceBase_override_virtual_write(void* self, intptr_t slot) {
	VirtualQtROIoDeviceBase* self_cast = dynamic_cast<VirtualQtROIoDeviceBase*>( (QtROIoDeviceBase*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__write = slot;
	return true;
}

void QtROIoDeviceBase_virtualbase_write(void* self, struct seaqt_string data) {
	QByteArray data_QByteArray(data.data, data.len);
	static_cast<VirtualQtROIoDeviceBase*>(self)->QtROIoDeviceBase::write(data_QByteArray);
}

bool QtROIoDeviceBase_override_virtual_write2(void* self, intptr_t slot) {
	VirtualQtROIoDeviceBase* self_cast = dynamic_cast<VirtualQtROIoDeviceBase*>( (QtROIoDeviceBase*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__write2 = slot;
	return true;
}

void QtROIoDeviceBase_virtualbase_write2(void* self, struct seaqt_string data, long long param2) {
	QByteArray data_QByteArray(data.data, data.len);
	static_cast<VirtualQtROIoDeviceBase*>(self)->QtROIoDeviceBase::write(data_QByteArray, static_cast<qint64>(param2));
}

bool QtROIoDeviceBase_override_virtual_isOpen(void* self, intptr_t slot) {
	VirtualQtROIoDeviceBase* self_cast = dynamic_cast<VirtualQtROIoDeviceBase*>( (QtROIoDeviceBase*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__isOpen = slot;
	return true;
}

bool QtROIoDeviceBase_virtualbase_isOpen(const void* self) {
	return static_cast<const VirtualQtROIoDeviceBase*>(self)->QtROIoDeviceBase::isOpen();
}

bool QtROIoDeviceBase_override_virtual_close(void* self, intptr_t slot) {
	VirtualQtROIoDeviceBase* self_cast = dynamic_cast<VirtualQtROIoDeviceBase*>( (QtROIoDeviceBase*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__close = slot;
	return true;
}

void QtROIoDeviceBase_virtualbase_close(void* self) {
	static_cast<VirtualQtROIoDeviceBase*>(self)->QtROIoDeviceBase::close();
}

bool QtROIoDeviceBase_override_virtual_bytesAvailable(void* self, intptr_t slot) {
	VirtualQtROIoDeviceBase* self_cast = dynamic_cast<VirtualQtROIoDeviceBase*>( (QtROIoDeviceBase*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__bytesAvailable = slot;
	return true;
}

long long QtROIoDeviceBase_virtualbase_bytesAvailable(const void* self) {
	qint64 _ret = static_cast<const VirtualQtROIoDeviceBase*>(self)->QtROIoDeviceBase::bytesAvailable();
	return static_cast<long long>(_ret);
}

bool QtROIoDeviceBase_override_virtual_connection(void* self, intptr_t slot) {
	VirtualQtROIoDeviceBase* self_cast = dynamic_cast<VirtualQtROIoDeviceBase*>( (QtROIoDeviceBase*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__connection = slot;
	return true;
}

bool QtROIoDeviceBase_override_virtual_deviceType(void* self, intptr_t slot) {
	VirtualQtROIoDeviceBase* self_cast = dynamic_cast<VirtualQtROIoDeviceBase*>( (QtROIoDeviceBase*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__deviceType = slot;
	return true;
}

bool QtROIoDeviceBase_override_virtual_doClose(void* self, intptr_t slot) {
	VirtualQtROIoDeviceBase* self_cast = dynamic_cast<VirtualQtROIoDeviceBase*>( (QtROIoDeviceBase*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__doClose = slot;
	return true;
}

bool QtROIoDeviceBase_override_virtual_event(void* self, intptr_t slot) {
	VirtualQtROIoDeviceBase* self_cast = dynamic_cast<VirtualQtROIoDeviceBase*>( (QtROIoDeviceBase*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__event = slot;
	return true;
}

bool QtROIoDeviceBase_virtualbase_event(void* self, QEvent* event) {
	return static_cast<VirtualQtROIoDeviceBase*>(self)->QtROIoDeviceBase::event(event);
}

bool QtROIoDeviceBase_override_virtual_eventFilter(void* self, intptr_t slot) {
	VirtualQtROIoDeviceBase* self_cast = dynamic_cast<VirtualQtROIoDeviceBase*>( (QtROIoDeviceBase*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__eventFilter = slot;
	return true;
}

bool QtROIoDeviceBase_virtualbase_eventFilter(void* self, QObject* watched, QEvent* event) {
	return static_cast<VirtualQtROIoDeviceBase*>(self)->QtROIoDeviceBase::eventFilter(watched, event);
}

bool QtROIoDeviceBase_override_virtual_timerEvent(void* self, intptr_t slot) {
	VirtualQtROIoDeviceBase* self_cast = dynamic_cast<VirtualQtROIoDeviceBase*>( (QtROIoDeviceBase*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__timerEvent = slot;
	return true;
}

void QtROIoDeviceBase_virtualbase_timerEvent(void* self, QTimerEvent* event) {
	static_cast<VirtualQtROIoDeviceBase*>(self)->QtROIoDeviceBase::timerEvent(event);
}

bool QtROIoDeviceBase_override_virtual_childEvent(void* self, intptr_t slot) {
	VirtualQtROIoDeviceBase* self_cast = dynamic_cast<VirtualQtROIoDeviceBase*>( (QtROIoDeviceBase*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__childEvent = slot;
	return true;
}

void QtROIoDeviceBase_virtualbase_childEvent(void* self, QChildEvent* event) {
	static_cast<VirtualQtROIoDeviceBase*>(self)->QtROIoDeviceBase::childEvent(event);
}

bool QtROIoDeviceBase_override_virtual_customEvent(void* self, intptr_t slot) {
	VirtualQtROIoDeviceBase* self_cast = dynamic_cast<VirtualQtROIoDeviceBase*>( (QtROIoDeviceBase*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__customEvent = slot;
	return true;
}

void QtROIoDeviceBase_virtualbase_customEvent(void* self, QEvent* event) {
	static_cast<VirtualQtROIoDeviceBase*>(self)->QtROIoDeviceBase::customEvent(event);
}

bool QtROIoDeviceBase_override_virtual_connectNotify(void* self, intptr_t slot) {
	VirtualQtROIoDeviceBase* self_cast = dynamic_cast<VirtualQtROIoDeviceBase*>( (QtROIoDeviceBase*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__connectNotify = slot;
	return true;
}

void QtROIoDeviceBase_virtualbase_connectNotify(void* self, QMetaMethod* signal) {
	static_cast<VirtualQtROIoDeviceBase*>(self)->QtROIoDeviceBase::connectNotify(*signal);
}

bool QtROIoDeviceBase_override_virtual_disconnectNotify(void* self, intptr_t slot) {
	VirtualQtROIoDeviceBase* self_cast = dynamic_cast<VirtualQtROIoDeviceBase*>( (QtROIoDeviceBase*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__disconnectNotify = slot;
	return true;
}

void QtROIoDeviceBase_virtualbase_disconnectNotify(void* self, QMetaMethod* signal) {
	static_cast<VirtualQtROIoDeviceBase*>(self)->QtROIoDeviceBase::disconnectNotify(*signal);
}

QObject* QtROIoDeviceBase_protectedbase_sender(bool* _dynamic_cast_ok, const void* self) {
	VirtualQtROIoDeviceBase* self_cast = dynamic_cast<VirtualQtROIoDeviceBase*>( (QtROIoDeviceBase*)(self) );
	if (self_cast == nullptr) {
		*_dynamic_cast_ok = false;
		return nullptr;
	}

	*_dynamic_cast_ok = true;
	return self_cast->sender();
}

int QtROIoDeviceBase_protectedbase_senderSignalIndex(bool* _dynamic_cast_ok, const void* self) {
	VirtualQtROIoDeviceBase* self_cast = dynamic_cast<VirtualQtROIoDeviceBase*>( (QtROIoDeviceBase*)(self) );
	if (self_cast == nullptr) {
		*_dynamic_cast_ok = false;
		return 0;
	}

	*_dynamic_cast_ok = true;
	return self_cast->senderSignalIndex();
}

int QtROIoDeviceBase_protectedbase_receivers(bool* _dynamic_cast_ok, const void* self, const char* signal) {
	VirtualQtROIoDeviceBase* self_cast = dynamic_cast<VirtualQtROIoDeviceBase*>( (QtROIoDeviceBase*)(self) );
	if (self_cast == nullptr) {
		*_dynamic_cast_ok = false;
		return 0;
	}

	*_dynamic_cast_ok = true;
	return self_cast->receivers(signal);
}

bool QtROIoDeviceBase_protectedbase_isSignalConnected(bool* _dynamic_cast_ok, const void* self, QMetaMethod* signal) {
	VirtualQtROIoDeviceBase* self_cast = dynamic_cast<VirtualQtROIoDeviceBase*>( (QtROIoDeviceBase*)(self) );
	if (self_cast == nullptr) {
		*_dynamic_cast_ok = false;
		return false;
	}

	*_dynamic_cast_ok = true;
	return self_cast->isSignalConnected(*signal);
}

void QtROIoDeviceBase_delete(QtROIoDeviceBase* self) {
	delete self;
}

class VirtualQtROServerIoDevice final : public QtROServerIoDevice {
public:

	VirtualQtROServerIoDevice(): QtROServerIoDevice() {}
	VirtualQtROServerIoDevice(QObject* parent): QtROServerIoDevice(parent) {}

	virtual ~VirtualQtROServerIoDevice() override = default;

	// cgo.Handle value for overwritten implementation
	intptr_t handle__metaObject = 0;

	// Subclass to allow providing a Go implementation
	virtual const QMetaObject* metaObject() const override {
		if (handle__metaObject == 0) {
			return QtROServerIoDevice::metaObject();
		}

		QMetaObject* callback_return_value = miqt_exec_callback_QtROServerIoDevice_metaObject(this, handle__metaObject);
		return callback_return_value;
	}

	friend QMetaObject* QtROServerIoDevice_virtualbase_metaObject(const void* self);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__metacast = 0;

	// Subclass to allow providing a Go implementation
	virtual void* qt_metacast(const char* param1) override {
		if (handle__metacast == 0) {
			return QtROServerIoDevice::qt_metacast(param1);
		}

		const char* sigval1 = (const char*) param1;
		void* callback_return_value = miqt_exec_callback_QtROServerIoDevice_metacast(this, handle__metacast, sigval1);
		return callback_return_value;
	}

	friend void* QtROServerIoDevice_virtualbase_metacast(void* self, const char* param1);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__metacall = 0;

	// Subclass to allow providing a Go implementation
	virtual int qt_metacall(QMetaObject::Call param1, int param2, void** param3) override {
		if (handle__metacall == 0) {
			return QtROServerIoDevice::qt_metacall(param1, param2, param3);
		}

		QMetaObject::Call param1_ret = param1;
		int sigval1 = static_cast<int>(param1_ret);
		int sigval2 = param2;
		void** sigval3 = param3;
		int callback_return_value = miqt_exec_callback_QtROServerIoDevice_metacall(this, handle__metacall, sigval1, sigval2, sigval3);
		return static_cast<int>(callback_return_value);
	}

	friend int QtROServerIoDevice_virtualbase_metacall(void* self, int param1, int param2, void** param3);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__deviceType = 0;

	// Subclass to allow providing a Go implementation
	virtual QString deviceType() const override {
		if (handle__deviceType == 0) {
			return QtROServerIoDevice::deviceType();
		}

		struct seaqt_string callback_return_value = miqt_exec_callback_QtROServerIoDevice_deviceType(this, handle__deviceType);
		QString callback_return_value_QString = QString::fromUtf8(callback_return_value.data, callback_return_value.len);
		free(callback_return_value.data);
		return callback_return_value_QString;
	}

	friend struct seaqt_string QtROServerIoDevice_virtualbase_deviceType(const void* self);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__write = 0;

	// Subclass to allow providing a Go implementation
	virtual void write(const QByteArray& data) override {
		if (handle__write == 0) {
			QtROServerIoDevice::write(data);
			return;
		}

		const QByteArray data_qb = data;
		struct seaqt_string data_ms;
		data_ms.len = data_qb.length();
		data_ms.data = static_cast<char*>(malloc(data_ms.len));
		memcpy(data_ms.data, data_qb.data(), data_ms.len);
		struct seaqt_string sigval1 = data_ms;
		miqt_exec_callback_QtROServerIoDevice_write(this, handle__write, sigval1);

	}

	friend void QtROServerIoDevice_virtualbase_write(void* self, struct seaqt_string data);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__isOpen = 0;

	// Subclass to allow providing a Go implementation
	virtual bool isOpen() const override {
		if (handle__isOpen == 0) {
			return QtROServerIoDevice::isOpen();
		}

		bool callback_return_value = miqt_exec_callback_QtROServerIoDevice_isOpen(this, handle__isOpen);
		return callback_return_value;
	}

	friend bool QtROServerIoDevice_virtualbase_isOpen(const void* self);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__close = 0;

	// Subclass to allow providing a Go implementation
	virtual void close() override {
		if (handle__close == 0) {
			QtROServerIoDevice::close();
			return;
		}

		miqt_exec_callback_QtROServerIoDevice_close(this, handle__close);

	}

	friend void QtROServerIoDevice_virtualbase_close(void* self);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__bytesAvailable = 0;

	// Subclass to allow providing a Go implementation
	virtual qint64 bytesAvailable() const override {
		if (handle__bytesAvailable == 0) {
			return QtROServerIoDevice::bytesAvailable();
		}

		long long callback_return_value = miqt_exec_callback_QtROServerIoDevice_bytesAvailable(this, handle__bytesAvailable);
		return static_cast<qint64>(callback_return_value);
	}

	friend long long QtROServerIoDevice_virtualbase_bytesAvailable(const void* self);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__connection = 0;

	// Subclass to allow providing a Go implementation
	virtual QIODevice* connection() const override {
		if (handle__connection == 0) {
			return nullptr; // Pure virtual, there is no base we can call
		}

		QIODevice* callback_return_value = miqt_exec_callback_QtROServerIoDevice_connection(this, handle__connection);
		return callback_return_value;
	}

	// cgo.Handle value for overwritten implementation
	intptr_t handle__doClose = 0;

	// Subclass to allow providing a Go implementation
	virtual void doClose() override {
		if (handle__doClose == 0) {
			return; // Pure virtual, there is no base we can call
		}

		miqt_exec_callback_QtROServerIoDevice_doClose(this, handle__doClose);

	}

	// cgo.Handle value for overwritten implementation
	intptr_t handle__event = 0;

	// Subclass to allow providing a Go implementation
	virtual bool event(QEvent* event) override {
		if (handle__event == 0) {
			return QtROServerIoDevice::event(event);
		}

		QEvent* sigval1 = event;
		bool callback_return_value = miqt_exec_callback_QtROServerIoDevice_event(this, handle__event, sigval1);
		return callback_return_value;
	}

	friend bool QtROServerIoDevice_virtualbase_event(void* self, QEvent* event);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__eventFilter = 0;

	// Subclass to allow providing a Go implementation
	virtual bool eventFilter(QObject* watched, QEvent* event) override {
		if (handle__eventFilter == 0) {
			return QtROServerIoDevice::eventFilter(watched, event);
		}

		QObject* sigval1 = watched;
		QEvent* sigval2 = event;
		bool callback_return_value = miqt_exec_callback_QtROServerIoDevice_eventFilter(this, handle__eventFilter, sigval1, sigval2);
		return callback_return_value;
	}

	friend bool QtROServerIoDevice_virtualbase_eventFilter(void* self, QObject* watched, QEvent* event);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__timerEvent = 0;

	// Subclass to allow providing a Go implementation
	virtual void timerEvent(QTimerEvent* event) override {
		if (handle__timerEvent == 0) {
			QtROServerIoDevice::timerEvent(event);
			return;
		}

		QTimerEvent* sigval1 = event;
		miqt_exec_callback_QtROServerIoDevice_timerEvent(this, handle__timerEvent, sigval1);

	}

	friend void QtROServerIoDevice_virtualbase_timerEvent(void* self, QTimerEvent* event);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__childEvent = 0;

	// Subclass to allow providing a Go implementation
	virtual void childEvent(QChildEvent* event) override {
		if (handle__childEvent == 0) {
			QtROServerIoDevice::childEvent(event);
			return;
		}

		QChildEvent* sigval1 = event;
		miqt_exec_callback_QtROServerIoDevice_childEvent(this, handle__childEvent, sigval1);

	}

	friend void QtROServerIoDevice_virtualbase_childEvent(void* self, QChildEvent* event);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__customEvent = 0;

	// Subclass to allow providing a Go implementation
	virtual void customEvent(QEvent* event) override {
		if (handle__customEvent == 0) {
			QtROServerIoDevice::customEvent(event);
			return;
		}

		QEvent* sigval1 = event;
		miqt_exec_callback_QtROServerIoDevice_customEvent(this, handle__customEvent, sigval1);

	}

	friend void QtROServerIoDevice_virtualbase_customEvent(void* self, QEvent* event);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__connectNotify = 0;

	// Subclass to allow providing a Go implementation
	virtual void connectNotify(const QMetaMethod& signal) override {
		if (handle__connectNotify == 0) {
			QtROServerIoDevice::connectNotify(signal);
			return;
		}

		const QMetaMethod& signal_ret = signal;
		// Cast returned reference into pointer
		QMetaMethod* sigval1 = const_cast<QMetaMethod*>(&signal_ret);
		miqt_exec_callback_QtROServerIoDevice_connectNotify(this, handle__connectNotify, sigval1);

	}

	friend void QtROServerIoDevice_virtualbase_connectNotify(void* self, QMetaMethod* signal);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__disconnectNotify = 0;

	// Subclass to allow providing a Go implementation
	virtual void disconnectNotify(const QMetaMethod& signal) override {
		if (handle__disconnectNotify == 0) {
			QtROServerIoDevice::disconnectNotify(signal);
			return;
		}

		const QMetaMethod& signal_ret = signal;
		// Cast returned reference into pointer
		QMetaMethod* sigval1 = const_cast<QMetaMethod*>(&signal_ret);
		miqt_exec_callback_QtROServerIoDevice_disconnectNotify(this, handle__disconnectNotify, sigval1);

	}

	friend void QtROServerIoDevice_virtualbase_disconnectNotify(void* self, QMetaMethod* signal);

	// Wrappers to allow calling protected methods:
	friend QObject* QtROServerIoDevice_protectedbase_sender(bool* _dynamic_cast_ok, const void* self);
	friend int QtROServerIoDevice_protectedbase_senderSignalIndex(bool* _dynamic_cast_ok, const void* self);
	friend int QtROServerIoDevice_protectedbase_receivers(bool* _dynamic_cast_ok, const void* self, const char* signal);
	friend bool QtROServerIoDevice_protectedbase_isSignalConnected(bool* _dynamic_cast_ok, const void* self, QMetaMethod* signal);
};

QtROServerIoDevice* QtROServerIoDevice_new() {
	return new (std::nothrow) VirtualQtROServerIoDevice();
}

QtROServerIoDevice* QtROServerIoDevice_new2(QObject* parent) {
	return new (std::nothrow) VirtualQtROServerIoDevice(parent);
}

void QtROServerIoDevice_virtbase(QtROServerIoDevice* src, QtROIoDeviceBase** outptr_QtROIoDeviceBase) {
	*outptr_QtROIoDeviceBase = static_cast<QtROIoDeviceBase*>(src);
}

QMetaObject* QtROServerIoDevice_metaObject(const QtROServerIoDevice* self) {
	return (QMetaObject*) self->metaObject();
}

void* QtROServerIoDevice_metacast(QtROServerIoDevice* self, const char* param1) {
	return self->qt_metacast(param1);
}

int QtROServerIoDevice_metacall(QtROServerIoDevice* self, int param1, int param2, void** param3) {
	return self->qt_metacall(static_cast<QMetaObject::Call>(param1), static_cast<int>(param2), param3);
}

struct seaqt_string QtROServerIoDevice_tr(const char* s) {
	QString _ret = QtROServerIoDevice::tr(s);
	// Convert QString from UTF-16 in C++ RAII memory to UTF-8 in manually-managed C memory
	QByteArray _b = _ret.toUtf8();
	struct seaqt_string _ms;
	_ms.len = _b.length();
	_ms.data = static_cast<char*>(malloc(_ms.len));
	memcpy(_ms.data, _b.data(), _ms.len);
	return _ms;
}

struct seaqt_string QtROServerIoDevice_tr2(const char* s, const char* c) {
	QString _ret = QtROServerIoDevice::tr(s, c);
	// Convert QString from UTF-16 in C++ RAII memory to UTF-8 in manually-managed C memory
	QByteArray _b = _ret.toUtf8();
	struct seaqt_string _ms;
	_ms.len = _b.length();
	_ms.data = static_cast<char*>(malloc(_ms.len));
	memcpy(_ms.data, _b.data(), _ms.len);
	return _ms;
}

struct seaqt_string QtROServerIoDevice_tr3(const char* s, const char* c, int n) {
	QString _ret = QtROServerIoDevice::tr(s, c, static_cast<int>(n));
	// Convert QString from UTF-16 in C++ RAII memory to UTF-8 in manually-managed C memory
	QByteArray _b = _ret.toUtf8();
	struct seaqt_string _ms;
	_ms.len = _b.length();
	_ms.data = static_cast<char*>(malloc(_ms.len));
	memcpy(_ms.data, _b.data(), _ms.len);
	return _ms;
}

const QMetaObject* QtROServerIoDevice_staticMetaObject() { return &QtROServerIoDevice::staticMetaObject; }
bool QtROServerIoDevice_override_virtual_metaObject(void* self, intptr_t slot) {
	VirtualQtROServerIoDevice* self_cast = dynamic_cast<VirtualQtROServerIoDevice*>( (QtROServerIoDevice*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__metaObject = slot;
	return true;
}

QMetaObject* QtROServerIoDevice_virtualbase_metaObject(const void* self) {
	return (QMetaObject*) static_cast<const VirtualQtROServerIoDevice*>(self)->QtROServerIoDevice::metaObject();
}

bool QtROServerIoDevice_override_virtual_metacast(void* self, intptr_t slot) {
	VirtualQtROServerIoDevice* self_cast = dynamic_cast<VirtualQtROServerIoDevice*>( (QtROServerIoDevice*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__metacast = slot;
	return true;
}

void* QtROServerIoDevice_virtualbase_metacast(void* self, const char* param1) {
	return static_cast<VirtualQtROServerIoDevice*>(self)->QtROServerIoDevice::qt_metacast(param1);
}

bool QtROServerIoDevice_override_virtual_metacall(void* self, intptr_t slot) {
	VirtualQtROServerIoDevice* self_cast = dynamic_cast<VirtualQtROServerIoDevice*>( (QtROServerIoDevice*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__metacall = slot;
	return true;
}

int QtROServerIoDevice_virtualbase_metacall(void* self, int param1, int param2, void** param3) {
	return static_cast<VirtualQtROServerIoDevice*>(self)->QtROServerIoDevice::qt_metacall(static_cast<QMetaObject::Call>(param1), static_cast<int>(param2), param3);
}

bool QtROServerIoDevice_override_virtual_deviceType(void* self, intptr_t slot) {
	VirtualQtROServerIoDevice* self_cast = dynamic_cast<VirtualQtROServerIoDevice*>( (QtROServerIoDevice*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__deviceType = slot;
	return true;
}

struct seaqt_string QtROServerIoDevice_virtualbase_deviceType(const void* self) {
	QString _ret = static_cast<const VirtualQtROServerIoDevice*>(self)->QtROServerIoDevice::deviceType();
	// Convert QString from UTF-16 in C++ RAII memory to UTF-8 in manually-managed C memory
	QByteArray _b = _ret.toUtf8();
	struct seaqt_string _ms;
	_ms.len = _b.length();
	_ms.data = static_cast<char*>(malloc(_ms.len));
	memcpy(_ms.data, _b.data(), _ms.len);
	return _ms;
}

bool QtROServerIoDevice_override_virtual_write(void* self, intptr_t slot) {
	VirtualQtROServerIoDevice* self_cast = dynamic_cast<VirtualQtROServerIoDevice*>( (QtROServerIoDevice*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__write = slot;
	return true;
}

void QtROServerIoDevice_virtualbase_write(void* self, struct seaqt_string data) {
	QByteArray data_QByteArray(data.data, data.len);
	static_cast<VirtualQtROServerIoDevice*>(self)->QtROServerIoDevice::write(data_QByteArray);
}

bool QtROServerIoDevice_override_virtual_isOpen(void* self, intptr_t slot) {
	VirtualQtROServerIoDevice* self_cast = dynamic_cast<VirtualQtROServerIoDevice*>( (QtROServerIoDevice*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__isOpen = slot;
	return true;
}

bool QtROServerIoDevice_virtualbase_isOpen(const void* self) {
	return static_cast<const VirtualQtROServerIoDevice*>(self)->QtROServerIoDevice::isOpen();
}

bool QtROServerIoDevice_override_virtual_close(void* self, intptr_t slot) {
	VirtualQtROServerIoDevice* self_cast = dynamic_cast<VirtualQtROServerIoDevice*>( (QtROServerIoDevice*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__close = slot;
	return true;
}

void QtROServerIoDevice_virtualbase_close(void* self) {
	static_cast<VirtualQtROServerIoDevice*>(self)->QtROServerIoDevice::close();
}

bool QtROServerIoDevice_override_virtual_bytesAvailable(void* self, intptr_t slot) {
	VirtualQtROServerIoDevice* self_cast = dynamic_cast<VirtualQtROServerIoDevice*>( (QtROServerIoDevice*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__bytesAvailable = slot;
	return true;
}

long long QtROServerIoDevice_virtualbase_bytesAvailable(const void* self) {
	qint64 _ret = static_cast<const VirtualQtROServerIoDevice*>(self)->QtROServerIoDevice::bytesAvailable();
	return static_cast<long long>(_ret);
}

bool QtROServerIoDevice_override_virtual_connection(void* self, intptr_t slot) {
	VirtualQtROServerIoDevice* self_cast = dynamic_cast<VirtualQtROServerIoDevice*>( (QtROServerIoDevice*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__connection = slot;
	return true;
}

bool QtROServerIoDevice_override_virtual_doClose(void* self, intptr_t slot) {
	VirtualQtROServerIoDevice* self_cast = dynamic_cast<VirtualQtROServerIoDevice*>( (QtROServerIoDevice*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__doClose = slot;
	return true;
}

bool QtROServerIoDevice_override_virtual_event(void* self, intptr_t slot) {
	VirtualQtROServerIoDevice* self_cast = dynamic_cast<VirtualQtROServerIoDevice*>( (QtROServerIoDevice*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__event = slot;
	return true;
}

bool QtROServerIoDevice_virtualbase_event(void* self, QEvent* event) {
	return static_cast<VirtualQtROServerIoDevice*>(self)->QtROServerIoDevice::event(event);
}

bool QtROServerIoDevice_override_virtual_eventFilter(void* self, intptr_t slot) {
	VirtualQtROServerIoDevice* self_cast = dynamic_cast<VirtualQtROServerIoDevice*>( (QtROServerIoDevice*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__eventFilter = slot;
	return true;
}

bool QtROServerIoDevice_virtualbase_eventFilter(void* self, QObject* watched, QEvent* event) {
	return static_cast<VirtualQtROServerIoDevice*>(self)->QtROServerIoDevice::eventFilter(watched, event);
}

bool QtROServerIoDevice_override_virtual_timerEvent(void* self, intptr_t slot) {
	VirtualQtROServerIoDevice* self_cast = dynamic_cast<VirtualQtROServerIoDevice*>( (QtROServerIoDevice*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__timerEvent = slot;
	return true;
}

void QtROServerIoDevice_virtualbase_timerEvent(void* self, QTimerEvent* event) {
	static_cast<VirtualQtROServerIoDevice*>(self)->QtROServerIoDevice::timerEvent(event);
}

bool QtROServerIoDevice_override_virtual_childEvent(void* self, intptr_t slot) {
	VirtualQtROServerIoDevice* self_cast = dynamic_cast<VirtualQtROServerIoDevice*>( (QtROServerIoDevice*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__childEvent = slot;
	return true;
}

void QtROServerIoDevice_virtualbase_childEvent(void* self, QChildEvent* event) {
	static_cast<VirtualQtROServerIoDevice*>(self)->QtROServerIoDevice::childEvent(event);
}

bool QtROServerIoDevice_override_virtual_customEvent(void* self, intptr_t slot) {
	VirtualQtROServerIoDevice* self_cast = dynamic_cast<VirtualQtROServerIoDevice*>( (QtROServerIoDevice*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__customEvent = slot;
	return true;
}

void QtROServerIoDevice_virtualbase_customEvent(void* self, QEvent* event) {
	static_cast<VirtualQtROServerIoDevice*>(self)->QtROServerIoDevice::customEvent(event);
}

bool QtROServerIoDevice_override_virtual_connectNotify(void* self, intptr_t slot) {
	VirtualQtROServerIoDevice* self_cast = dynamic_cast<VirtualQtROServerIoDevice*>( (QtROServerIoDevice*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__connectNotify = slot;
	return true;
}

void QtROServerIoDevice_virtualbase_connectNotify(void* self, QMetaMethod* signal) {
	static_cast<VirtualQtROServerIoDevice*>(self)->QtROServerIoDevice::connectNotify(*signal);
}

bool QtROServerIoDevice_override_virtual_disconnectNotify(void* self, intptr_t slot) {
	VirtualQtROServerIoDevice* self_cast = dynamic_cast<VirtualQtROServerIoDevice*>( (QtROServerIoDevice*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__disconnectNotify = slot;
	return true;
}

void QtROServerIoDevice_virtualbase_disconnectNotify(void* self, QMetaMethod* signal) {
	static_cast<VirtualQtROServerIoDevice*>(self)->QtROServerIoDevice::disconnectNotify(*signal);
}

QObject* QtROServerIoDevice_protectedbase_sender(bool* _dynamic_cast_ok, const void* self) {
	VirtualQtROServerIoDevice* self_cast = dynamic_cast<VirtualQtROServerIoDevice*>( (QtROServerIoDevice*)(self) );
	if (self_cast == nullptr) {
		*_dynamic_cast_ok = false;
		return nullptr;
	}

	*_dynamic_cast_ok = true;
	return self_cast->sender();
}

int QtROServerIoDevice_protectedbase_senderSignalIndex(bool* _dynamic_cast_ok, const void* self) {
	VirtualQtROServerIoDevice* self_cast = dynamic_cast<VirtualQtROServerIoDevice*>( (QtROServerIoDevice*)(self) );
	if (self_cast == nullptr) {
		*_dynamic_cast_ok = false;
		return 0;
	}

	*_dynamic_cast_ok = true;
	return self_cast->senderSignalIndex();
}

int QtROServerIoDevice_protectedbase_receivers(bool* _dynamic_cast_ok, const void* self, const char* signal) {
	VirtualQtROServerIoDevice* self_cast = dynamic_cast<VirtualQtROServerIoDevice*>( (QtROServerIoDevice*)(self) );
	if (self_cast == nullptr) {
		*_dynamic_cast_ok = false;
		return 0;
	}

	*_dynamic_cast_ok = true;
	return self_cast->receivers(signal);
}

bool QtROServerIoDevice_protectedbase_isSignalConnected(bool* _dynamic_cast_ok, const void* self, QMetaMethod* signal) {
	VirtualQtROServerIoDevice* self_cast = dynamic_cast<VirtualQtROServerIoDevice*>( (QtROServerIoDevice*)(self) );
	if (self_cast == nullptr) {
		*_dynamic_cast_ok = false;
		return false;
	}

	*_dynamic_cast_ok = true;
	return self_cast->isSignalConnected(*signal);
}

void QtROServerIoDevice_delete(QtROServerIoDevice* self) {
	delete self;
}

class VirtualQConnectionAbstractServer final : public QConnectionAbstractServer {
public:

	VirtualQConnectionAbstractServer(): QConnectionAbstractServer() {}
	VirtualQConnectionAbstractServer(QObject* parent): QConnectionAbstractServer(parent) {}

	virtual ~VirtualQConnectionAbstractServer() override = default;

	// cgo.Handle value for overwritten implementation
	intptr_t handle__metaObject = 0;

	// Subclass to allow providing a Go implementation
	virtual const QMetaObject* metaObject() const override {
		if (handle__metaObject == 0) {
			return QConnectionAbstractServer::metaObject();
		}

		QMetaObject* callback_return_value = miqt_exec_callback_QConnectionAbstractServer_metaObject(this, handle__metaObject);
		return callback_return_value;
	}

	friend QMetaObject* QConnectionAbstractServer_virtualbase_metaObject(const void* self);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__metacast = 0;

	// Subclass to allow providing a Go implementation
	virtual void* qt_metacast(const char* param1) override {
		if (handle__metacast == 0) {
			return QConnectionAbstractServer::qt_metacast(param1);
		}

		const char* sigval1 = (const char*) param1;
		void* callback_return_value = miqt_exec_callback_QConnectionAbstractServer_metacast(this, handle__metacast, sigval1);
		return callback_return_value;
	}

	friend void* QConnectionAbstractServer_virtualbase_metacast(void* self, const char* param1);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__metacall = 0;

	// Subclass to allow providing a Go implementation
	virtual int qt_metacall(QMetaObject::Call param1, int param2, void** param3) override {
		if (handle__metacall == 0) {
			return QConnectionAbstractServer::qt_metacall(param1, param2, param3);
		}

		QMetaObject::Call param1_ret = param1;
		int sigval1 = static_cast<int>(param1_ret);
		int sigval2 = param2;
		void** sigval3 = param3;
		int callback_return_value = miqt_exec_callback_QConnectionAbstractServer_metacall(this, handle__metacall, sigval1, sigval2, sigval3);
		return static_cast<int>(callback_return_value);
	}

	friend int QConnectionAbstractServer_virtualbase_metacall(void* self, int param1, int param2, void** param3);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__hasPendingConnections = 0;

	// Subclass to allow providing a Go implementation
	virtual bool hasPendingConnections() const override {
		if (handle__hasPendingConnections == 0) {
			return false; // Pure virtual, there is no base we can call
		}

		bool callback_return_value = miqt_exec_callback_QConnectionAbstractServer_hasPendingConnections(this, handle__hasPendingConnections);
		return callback_return_value;
	}

	// cgo.Handle value for overwritten implementation
	intptr_t handle__address = 0;

	// Subclass to allow providing a Go implementation
	virtual QUrl address() const override {
		if (handle__address == 0) {
			return QUrl(); // Pure virtual, there is no base we can call
		}

		QUrl* callback_return_value = miqt_exec_callback_QConnectionAbstractServer_address(this, handle__address);
		return *callback_return_value;
	}

	// cgo.Handle value for overwritten implementation
	intptr_t handle__listen = 0;

	// Subclass to allow providing a Go implementation
	virtual bool listen(const QUrl& address) override {
		if (handle__listen == 0) {
			return false; // Pure virtual, there is no base we can call
		}

		const QUrl& address_ret = address;
		// Cast returned reference into pointer
		QUrl* sigval1 = const_cast<QUrl*>(&address_ret);
		bool callback_return_value = miqt_exec_callback_QConnectionAbstractServer_listen(this, handle__listen, sigval1);
		return callback_return_value;
	}

	// cgo.Handle value for overwritten implementation
	intptr_t handle__serverError = 0;

	// Subclass to allow providing a Go implementation
	virtual QAbstractSocket::SocketError serverError() const override {
		if (handle__serverError == 0) {
			return (QAbstractSocket::SocketError)(0); // Pure virtual, there is no base we can call
		}

		int callback_return_value = miqt_exec_callback_QConnectionAbstractServer_serverError(this, handle__serverError);
		return static_cast<QAbstractSocket::SocketError>(callback_return_value);
	}

	// cgo.Handle value for overwritten implementation
	intptr_t handle__close = 0;

	// Subclass to allow providing a Go implementation
	virtual void close() override {
		if (handle__close == 0) {
			return; // Pure virtual, there is no base we can call
		}

		miqt_exec_callback_QConnectionAbstractServer_close(this, handle__close);

	}

	// cgo.Handle value for overwritten implementation
	intptr_t handle__configureNewConnection = 0;

	// Subclass to allow providing a Go implementation
	virtual QtROServerIoDevice* configureNewConnection() override {
		if (handle__configureNewConnection == 0) {
			return nullptr; // Pure virtual, there is no base we can call
		}

		QtROServerIoDevice* callback_return_value = miqt_exec_callback_QConnectionAbstractServer_configureNewConnection(this, handle__configureNewConnection);
		return callback_return_value;
	}

	// cgo.Handle value for overwritten implementation
	intptr_t handle__event = 0;

	// Subclass to allow providing a Go implementation
	virtual bool event(QEvent* event) override {
		if (handle__event == 0) {
			return QConnectionAbstractServer::event(event);
		}

		QEvent* sigval1 = event;
		bool callback_return_value = miqt_exec_callback_QConnectionAbstractServer_event(this, handle__event, sigval1);
		return callback_return_value;
	}

	friend bool QConnectionAbstractServer_virtualbase_event(void* self, QEvent* event);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__eventFilter = 0;

	// Subclass to allow providing a Go implementation
	virtual bool eventFilter(QObject* watched, QEvent* event) override {
		if (handle__eventFilter == 0) {
			return QConnectionAbstractServer::eventFilter(watched, event);
		}

		QObject* sigval1 = watched;
		QEvent* sigval2 = event;
		bool callback_return_value = miqt_exec_callback_QConnectionAbstractServer_eventFilter(this, handle__eventFilter, sigval1, sigval2);
		return callback_return_value;
	}

	friend bool QConnectionAbstractServer_virtualbase_eventFilter(void* self, QObject* watched, QEvent* event);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__timerEvent = 0;

	// Subclass to allow providing a Go implementation
	virtual void timerEvent(QTimerEvent* event) override {
		if (handle__timerEvent == 0) {
			QConnectionAbstractServer::timerEvent(event);
			return;
		}

		QTimerEvent* sigval1 = event;
		miqt_exec_callback_QConnectionAbstractServer_timerEvent(this, handle__timerEvent, sigval1);

	}

	friend void QConnectionAbstractServer_virtualbase_timerEvent(void* self, QTimerEvent* event);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__childEvent = 0;

	// Subclass to allow providing a Go implementation
	virtual void childEvent(QChildEvent* event) override {
		if (handle__childEvent == 0) {
			QConnectionAbstractServer::childEvent(event);
			return;
		}

		QChildEvent* sigval1 = event;
		miqt_exec_callback_QConnectionAbstractServer_childEvent(this, handle__childEvent, sigval1);

	}

	friend void QConnectionAbstractServer_virtualbase_childEvent(void* self, QChildEvent* event);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__customEvent = 0;

	// Subclass to allow providing a Go implementation
	virtual void customEvent(QEvent* event) override {
		if (handle__customEvent == 0) {
			QConnectionAbstractServer::customEvent(event);
			return;
		}

		QEvent* sigval1 = event;
		miqt_exec_callback_QConnectionAbstractServer_customEvent(this, handle__customEvent, sigval1);

	}

	friend void QConnectionAbstractServer_virtualbase_customEvent(void* self, QEvent* event);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__connectNotify = 0;

	// Subclass to allow providing a Go implementation
	virtual void connectNotify(const QMetaMethod& signal) override {
		if (handle__connectNotify == 0) {
			QConnectionAbstractServer::connectNotify(signal);
			return;
		}

		const QMetaMethod& signal_ret = signal;
		// Cast returned reference into pointer
		QMetaMethod* sigval1 = const_cast<QMetaMethod*>(&signal_ret);
		miqt_exec_callback_QConnectionAbstractServer_connectNotify(this, handle__connectNotify, sigval1);

	}

	friend void QConnectionAbstractServer_virtualbase_connectNotify(void* self, QMetaMethod* signal);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__disconnectNotify = 0;

	// Subclass to allow providing a Go implementation
	virtual void disconnectNotify(const QMetaMethod& signal) override {
		if (handle__disconnectNotify == 0) {
			QConnectionAbstractServer::disconnectNotify(signal);
			return;
		}

		const QMetaMethod& signal_ret = signal;
		// Cast returned reference into pointer
		QMetaMethod* sigval1 = const_cast<QMetaMethod*>(&signal_ret);
		miqt_exec_callback_QConnectionAbstractServer_disconnectNotify(this, handle__disconnectNotify, sigval1);

	}

	friend void QConnectionAbstractServer_virtualbase_disconnectNotify(void* self, QMetaMethod* signal);

	// Wrappers to allow calling protected methods:
	friend QObject* QConnectionAbstractServer_protectedbase_sender(bool* _dynamic_cast_ok, const void* self);
	friend int QConnectionAbstractServer_protectedbase_senderSignalIndex(bool* _dynamic_cast_ok, const void* self);
	friend int QConnectionAbstractServer_protectedbase_receivers(bool* _dynamic_cast_ok, const void* self, const char* signal);
	friend bool QConnectionAbstractServer_protectedbase_isSignalConnected(bool* _dynamic_cast_ok, const void* self, QMetaMethod* signal);
};

QConnectionAbstractServer* QConnectionAbstractServer_new() {
	return new (std::nothrow) VirtualQConnectionAbstractServer();
}

QConnectionAbstractServer* QConnectionAbstractServer_new2(QObject* parent) {
	return new (std::nothrow) VirtualQConnectionAbstractServer(parent);
}

void QConnectionAbstractServer_virtbase(QConnectionAbstractServer* src, QObject** outptr_QObject) {
	*outptr_QObject = static_cast<QObject*>(src);
}

QMetaObject* QConnectionAbstractServer_metaObject(const QConnectionAbstractServer* self) {
	return (QMetaObject*) self->metaObject();
}

void* QConnectionAbstractServer_metacast(QConnectionAbstractServer* self, const char* param1) {
	return self->qt_metacast(param1);
}

int QConnectionAbstractServer_metacall(QConnectionAbstractServer* self, int param1, int param2, void** param3) {
	return self->qt_metacall(static_cast<QMetaObject::Call>(param1), static_cast<int>(param2), param3);
}

struct seaqt_string QConnectionAbstractServer_tr(const char* s) {
	QString _ret = QConnectionAbstractServer::tr(s);
	// Convert QString from UTF-16 in C++ RAII memory to UTF-8 in manually-managed C memory
	QByteArray _b = _ret.toUtf8();
	struct seaqt_string _ms;
	_ms.len = _b.length();
	_ms.data = static_cast<char*>(malloc(_ms.len));
	memcpy(_ms.data, _b.data(), _ms.len);
	return _ms;
}

bool QConnectionAbstractServer_hasPendingConnections(const QConnectionAbstractServer* self) {
	return self->hasPendingConnections();
}

QtROServerIoDevice* QConnectionAbstractServer_nextPendingConnection(QConnectionAbstractServer* self) {
	return self->nextPendingConnection();
}

QUrl* QConnectionAbstractServer_address(const QConnectionAbstractServer* self) {
	return new QUrl(self->address());
}

bool QConnectionAbstractServer_listen(QConnectionAbstractServer* self, QUrl* address) {
	return self->listen(*address);
}

int QConnectionAbstractServer_serverError(const QConnectionAbstractServer* self) {
	QAbstractSocket::SocketError _ret = self->serverError();
	return static_cast<int>(_ret);
}

void QConnectionAbstractServer_close(QConnectionAbstractServer* self) {
	self->close();
}

void QConnectionAbstractServer_newConnection(QConnectionAbstractServer* self) {
	self->newConnection();
}

void QConnectionAbstractServer_connect_newConnection(QConnectionAbstractServer* self, intptr_t slot) {
	QConnectionAbstractServer::connect(self, static_cast<void (QConnectionAbstractServer::*)()>(&QConnectionAbstractServer::newConnection), self, [=]() {
		miqt_exec_callback_QConnectionAbstractServer_newConnection(slot);
	});
}

struct seaqt_string QConnectionAbstractServer_tr2(const char* s, const char* c) {
	QString _ret = QConnectionAbstractServer::tr(s, c);
	// Convert QString from UTF-16 in C++ RAII memory to UTF-8 in manually-managed C memory
	QByteArray _b = _ret.toUtf8();
	struct seaqt_string _ms;
	_ms.len = _b.length();
	_ms.data = static_cast<char*>(malloc(_ms.len));
	memcpy(_ms.data, _b.data(), _ms.len);
	return _ms;
}

struct seaqt_string QConnectionAbstractServer_tr3(const char* s, const char* c, int n) {
	QString _ret = QConnectionAbstractServer::tr(s, c, static_cast<int>(n));
	// Convert QString from UTF-16 in C++ RAII memory to UTF-8 in manually-managed C memory
	QByteArray _b = _ret.toUtf8();
	struct seaqt_string _ms;
	_ms.len = _b.length();
	_ms.data = static_cast<char*>(malloc(_ms.len));
	memcpy(_ms.data, _b.data(), _ms.len);
	return _ms;
}

const QMetaObject* QConnectionAbstractServer_staticMetaObject() { return &QConnectionAbstractServer::staticMetaObject; }
bool QConnectionAbstractServer_override_virtual_metaObject(void* self, intptr_t slot) {
	VirtualQConnectionAbstractServer* self_cast = dynamic_cast<VirtualQConnectionAbstractServer*>( (QConnectionAbstractServer*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__metaObject = slot;
	return true;
}

QMetaObject* QConnectionAbstractServer_virtualbase_metaObject(const void* self) {
	return (QMetaObject*) static_cast<const VirtualQConnectionAbstractServer*>(self)->QConnectionAbstractServer::metaObject();
}

bool QConnectionAbstractServer_override_virtual_metacast(void* self, intptr_t slot) {
	VirtualQConnectionAbstractServer* self_cast = dynamic_cast<VirtualQConnectionAbstractServer*>( (QConnectionAbstractServer*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__metacast = slot;
	return true;
}

void* QConnectionAbstractServer_virtualbase_metacast(void* self, const char* param1) {
	return static_cast<VirtualQConnectionAbstractServer*>(self)->QConnectionAbstractServer::qt_metacast(param1);
}

bool QConnectionAbstractServer_override_virtual_metacall(void* self, intptr_t slot) {
	VirtualQConnectionAbstractServer* self_cast = dynamic_cast<VirtualQConnectionAbstractServer*>( (QConnectionAbstractServer*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__metacall = slot;
	return true;
}

int QConnectionAbstractServer_virtualbase_metacall(void* self, int param1, int param2, void** param3) {
	return static_cast<VirtualQConnectionAbstractServer*>(self)->QConnectionAbstractServer::qt_metacall(static_cast<QMetaObject::Call>(param1), static_cast<int>(param2), param3);
}

bool QConnectionAbstractServer_override_virtual_hasPendingConnections(void* self, intptr_t slot) {
	VirtualQConnectionAbstractServer* self_cast = dynamic_cast<VirtualQConnectionAbstractServer*>( (QConnectionAbstractServer*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__hasPendingConnections = slot;
	return true;
}

bool QConnectionAbstractServer_override_virtual_address(void* self, intptr_t slot) {
	VirtualQConnectionAbstractServer* self_cast = dynamic_cast<VirtualQConnectionAbstractServer*>( (QConnectionAbstractServer*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__address = slot;
	return true;
}

bool QConnectionAbstractServer_override_virtual_listen(void* self, intptr_t slot) {
	VirtualQConnectionAbstractServer* self_cast = dynamic_cast<VirtualQConnectionAbstractServer*>( (QConnectionAbstractServer*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__listen = slot;
	return true;
}

bool QConnectionAbstractServer_override_virtual_serverError(void* self, intptr_t slot) {
	VirtualQConnectionAbstractServer* self_cast = dynamic_cast<VirtualQConnectionAbstractServer*>( (QConnectionAbstractServer*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__serverError = slot;
	return true;
}

bool QConnectionAbstractServer_override_virtual_close(void* self, intptr_t slot) {
	VirtualQConnectionAbstractServer* self_cast = dynamic_cast<VirtualQConnectionAbstractServer*>( (QConnectionAbstractServer*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__close = slot;
	return true;
}

bool QConnectionAbstractServer_override_virtual_configureNewConnection(void* self, intptr_t slot) {
	VirtualQConnectionAbstractServer* self_cast = dynamic_cast<VirtualQConnectionAbstractServer*>( (QConnectionAbstractServer*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__configureNewConnection = slot;
	return true;
}

bool QConnectionAbstractServer_override_virtual_event(void* self, intptr_t slot) {
	VirtualQConnectionAbstractServer* self_cast = dynamic_cast<VirtualQConnectionAbstractServer*>( (QConnectionAbstractServer*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__event = slot;
	return true;
}

bool QConnectionAbstractServer_virtualbase_event(void* self, QEvent* event) {
	return static_cast<VirtualQConnectionAbstractServer*>(self)->QConnectionAbstractServer::event(event);
}

bool QConnectionAbstractServer_override_virtual_eventFilter(void* self, intptr_t slot) {
	VirtualQConnectionAbstractServer* self_cast = dynamic_cast<VirtualQConnectionAbstractServer*>( (QConnectionAbstractServer*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__eventFilter = slot;
	return true;
}

bool QConnectionAbstractServer_virtualbase_eventFilter(void* self, QObject* watched, QEvent* event) {
	return static_cast<VirtualQConnectionAbstractServer*>(self)->QConnectionAbstractServer::eventFilter(watched, event);
}

bool QConnectionAbstractServer_override_virtual_timerEvent(void* self, intptr_t slot) {
	VirtualQConnectionAbstractServer* self_cast = dynamic_cast<VirtualQConnectionAbstractServer*>( (QConnectionAbstractServer*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__timerEvent = slot;
	return true;
}

void QConnectionAbstractServer_virtualbase_timerEvent(void* self, QTimerEvent* event) {
	static_cast<VirtualQConnectionAbstractServer*>(self)->QConnectionAbstractServer::timerEvent(event);
}

bool QConnectionAbstractServer_override_virtual_childEvent(void* self, intptr_t slot) {
	VirtualQConnectionAbstractServer* self_cast = dynamic_cast<VirtualQConnectionAbstractServer*>( (QConnectionAbstractServer*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__childEvent = slot;
	return true;
}

void QConnectionAbstractServer_virtualbase_childEvent(void* self, QChildEvent* event) {
	static_cast<VirtualQConnectionAbstractServer*>(self)->QConnectionAbstractServer::childEvent(event);
}

bool QConnectionAbstractServer_override_virtual_customEvent(void* self, intptr_t slot) {
	VirtualQConnectionAbstractServer* self_cast = dynamic_cast<VirtualQConnectionAbstractServer*>( (QConnectionAbstractServer*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__customEvent = slot;
	return true;
}

void QConnectionAbstractServer_virtualbase_customEvent(void* self, QEvent* event) {
	static_cast<VirtualQConnectionAbstractServer*>(self)->QConnectionAbstractServer::customEvent(event);
}

bool QConnectionAbstractServer_override_virtual_connectNotify(void* self, intptr_t slot) {
	VirtualQConnectionAbstractServer* self_cast = dynamic_cast<VirtualQConnectionAbstractServer*>( (QConnectionAbstractServer*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__connectNotify = slot;
	return true;
}

void QConnectionAbstractServer_virtualbase_connectNotify(void* self, QMetaMethod* signal) {
	static_cast<VirtualQConnectionAbstractServer*>(self)->QConnectionAbstractServer::connectNotify(*signal);
}

bool QConnectionAbstractServer_override_virtual_disconnectNotify(void* self, intptr_t slot) {
	VirtualQConnectionAbstractServer* self_cast = dynamic_cast<VirtualQConnectionAbstractServer*>( (QConnectionAbstractServer*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__disconnectNotify = slot;
	return true;
}

void QConnectionAbstractServer_virtualbase_disconnectNotify(void* self, QMetaMethod* signal) {
	static_cast<VirtualQConnectionAbstractServer*>(self)->QConnectionAbstractServer::disconnectNotify(*signal);
}

QObject* QConnectionAbstractServer_protectedbase_sender(bool* _dynamic_cast_ok, const void* self) {
	VirtualQConnectionAbstractServer* self_cast = dynamic_cast<VirtualQConnectionAbstractServer*>( (QConnectionAbstractServer*)(self) );
	if (self_cast == nullptr) {
		*_dynamic_cast_ok = false;
		return nullptr;
	}

	*_dynamic_cast_ok = true;
	return self_cast->sender();
}

int QConnectionAbstractServer_protectedbase_senderSignalIndex(bool* _dynamic_cast_ok, const void* self) {
	VirtualQConnectionAbstractServer* self_cast = dynamic_cast<VirtualQConnectionAbstractServer*>( (QConnectionAbstractServer*)(self) );
	if (self_cast == nullptr) {
		*_dynamic_cast_ok = false;
		return 0;
	}

	*_dynamic_cast_ok = true;
	return self_cast->senderSignalIndex();
}

int QConnectionAbstractServer_protectedbase_receivers(bool* _dynamic_cast_ok, const void* self, const char* signal) {
	VirtualQConnectionAbstractServer* self_cast = dynamic_cast<VirtualQConnectionAbstractServer*>( (QConnectionAbstractServer*)(self) );
	if (self_cast == nullptr) {
		*_dynamic_cast_ok = false;
		return 0;
	}

	*_dynamic_cast_ok = true;
	return self_cast->receivers(signal);
}

bool QConnectionAbstractServer_protectedbase_isSignalConnected(bool* _dynamic_cast_ok, const void* self, QMetaMethod* signal) {
	VirtualQConnectionAbstractServer* self_cast = dynamic_cast<VirtualQConnectionAbstractServer*>( (QConnectionAbstractServer*)(self) );
	if (self_cast == nullptr) {
		*_dynamic_cast_ok = false;
		return false;
	}

	*_dynamic_cast_ok = true;
	return self_cast->isSignalConnected(*signal);
}

void QConnectionAbstractServer_delete(QConnectionAbstractServer* self) {
	delete self;
}

class VirtualQtROClientIoDevice final : public QtROClientIoDevice {
public:

	VirtualQtROClientIoDevice(): QtROClientIoDevice() {}
	VirtualQtROClientIoDevice(QObject* parent): QtROClientIoDevice(parent) {}

	virtual ~VirtualQtROClientIoDevice() override = default;

	// cgo.Handle value for overwritten implementation
	intptr_t handle__metaObject = 0;

	// Subclass to allow providing a Go implementation
	virtual const QMetaObject* metaObject() const override {
		if (handle__metaObject == 0) {
			return QtROClientIoDevice::metaObject();
		}

		QMetaObject* callback_return_value = miqt_exec_callback_QtROClientIoDevice_metaObject(this, handle__metaObject);
		return callback_return_value;
	}

	friend QMetaObject* QtROClientIoDevice_virtualbase_metaObject(const void* self);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__metacast = 0;

	// Subclass to allow providing a Go implementation
	virtual void* qt_metacast(const char* param1) override {
		if (handle__metacast == 0) {
			return QtROClientIoDevice::qt_metacast(param1);
		}

		const char* sigval1 = (const char*) param1;
		void* callback_return_value = miqt_exec_callback_QtROClientIoDevice_metacast(this, handle__metacast, sigval1);
		return callback_return_value;
	}

	friend void* QtROClientIoDevice_virtualbase_metacast(void* self, const char* param1);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__metacall = 0;

	// Subclass to allow providing a Go implementation
	virtual int qt_metacall(QMetaObject::Call param1, int param2, void** param3) override {
		if (handle__metacall == 0) {
			return QtROClientIoDevice::qt_metacall(param1, param2, param3);
		}

		QMetaObject::Call param1_ret = param1;
		int sigval1 = static_cast<int>(param1_ret);
		int sigval2 = param2;
		void** sigval3 = param3;
		int callback_return_value = miqt_exec_callback_QtROClientIoDevice_metacall(this, handle__metacall, sigval1, sigval2, sigval3);
		return static_cast<int>(callback_return_value);
	}

	friend int QtROClientIoDevice_virtualbase_metacall(void* self, int param1, int param2, void** param3);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__connectToServer = 0;

	// Subclass to allow providing a Go implementation
	virtual void connectToServer() override {
		if (handle__connectToServer == 0) {
			return; // Pure virtual, there is no base we can call
		}

		miqt_exec_callback_QtROClientIoDevice_connectToServer(this, handle__connectToServer);

	}

	// cgo.Handle value for overwritten implementation
	intptr_t handle__doDisconnectFromServer = 0;

	// Subclass to allow providing a Go implementation
	virtual void doDisconnectFromServer() override {
		if (handle__doDisconnectFromServer == 0) {
			return; // Pure virtual, there is no base we can call
		}

		miqt_exec_callback_QtROClientIoDevice_doDisconnectFromServer(this, handle__doDisconnectFromServer);

	}

	// cgo.Handle value for overwritten implementation
	intptr_t handle__deviceType = 0;

	// Subclass to allow providing a Go implementation
	virtual QString deviceType() const override {
		if (handle__deviceType == 0) {
			return QtROClientIoDevice::deviceType();
		}

		struct seaqt_string callback_return_value = miqt_exec_callback_QtROClientIoDevice_deviceType(this, handle__deviceType);
		QString callback_return_value_QString = QString::fromUtf8(callback_return_value.data, callback_return_value.len);
		free(callback_return_value.data);
		return callback_return_value_QString;
	}

	friend struct seaqt_string QtROClientIoDevice_virtualbase_deviceType(const void* self);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__write = 0;

	// Subclass to allow providing a Go implementation
	virtual void write(const QByteArray& data) override {
		if (handle__write == 0) {
			QtROClientIoDevice::write(data);
			return;
		}

		const QByteArray data_qb = data;
		struct seaqt_string data_ms;
		data_ms.len = data_qb.length();
		data_ms.data = static_cast<char*>(malloc(data_ms.len));
		memcpy(data_ms.data, data_qb.data(), data_ms.len);
		struct seaqt_string sigval1 = data_ms;
		miqt_exec_callback_QtROClientIoDevice_write(this, handle__write, sigval1);

	}

	friend void QtROClientIoDevice_virtualbase_write(void* self, struct seaqt_string data);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__isOpen = 0;

	// Subclass to allow providing a Go implementation
	virtual bool isOpen() const override {
		if (handle__isOpen == 0) {
			return QtROClientIoDevice::isOpen();
		}

		bool callback_return_value = miqt_exec_callback_QtROClientIoDevice_isOpen(this, handle__isOpen);
		return callback_return_value;
	}

	friend bool QtROClientIoDevice_virtualbase_isOpen(const void* self);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__close = 0;

	// Subclass to allow providing a Go implementation
	virtual void close() override {
		if (handle__close == 0) {
			QtROClientIoDevice::close();
			return;
		}

		miqt_exec_callback_QtROClientIoDevice_close(this, handle__close);

	}

	friend void QtROClientIoDevice_virtualbase_close(void* self);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__bytesAvailable = 0;

	// Subclass to allow providing a Go implementation
	virtual qint64 bytesAvailable() const override {
		if (handle__bytesAvailable == 0) {
			return QtROClientIoDevice::bytesAvailable();
		}

		long long callback_return_value = miqt_exec_callback_QtROClientIoDevice_bytesAvailable(this, handle__bytesAvailable);
		return static_cast<qint64>(callback_return_value);
	}

	friend long long QtROClientIoDevice_virtualbase_bytesAvailable(const void* self);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__connection = 0;

	// Subclass to allow providing a Go implementation
	virtual QIODevice* connection() const override {
		if (handle__connection == 0) {
			return nullptr; // Pure virtual, there is no base we can call
		}

		QIODevice* callback_return_value = miqt_exec_callback_QtROClientIoDevice_connection(this, handle__connection);
		return callback_return_value;
	}

	// cgo.Handle value for overwritten implementation
	intptr_t handle__doClose = 0;

	// Subclass to allow providing a Go implementation
	virtual void doClose() override {
		if (handle__doClose == 0) {
			return; // Pure virtual, there is no base we can call
		}

		miqt_exec_callback_QtROClientIoDevice_doClose(this, handle__doClose);

	}

	// cgo.Handle value for overwritten implementation
	intptr_t handle__event = 0;

	// Subclass to allow providing a Go implementation
	virtual bool event(QEvent* event) override {
		if (handle__event == 0) {
			return QtROClientIoDevice::event(event);
		}

		QEvent* sigval1 = event;
		bool callback_return_value = miqt_exec_callback_QtROClientIoDevice_event(this, handle__event, sigval1);
		return callback_return_value;
	}

	friend bool QtROClientIoDevice_virtualbase_event(void* self, QEvent* event);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__eventFilter = 0;

	// Subclass to allow providing a Go implementation
	virtual bool eventFilter(QObject* watched, QEvent* event) override {
		if (handle__eventFilter == 0) {
			return QtROClientIoDevice::eventFilter(watched, event);
		}

		QObject* sigval1 = watched;
		QEvent* sigval2 = event;
		bool callback_return_value = miqt_exec_callback_QtROClientIoDevice_eventFilter(this, handle__eventFilter, sigval1, sigval2);
		return callback_return_value;
	}

	friend bool QtROClientIoDevice_virtualbase_eventFilter(void* self, QObject* watched, QEvent* event);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__timerEvent = 0;

	// Subclass to allow providing a Go implementation
	virtual void timerEvent(QTimerEvent* event) override {
		if (handle__timerEvent == 0) {
			QtROClientIoDevice::timerEvent(event);
			return;
		}

		QTimerEvent* sigval1 = event;
		miqt_exec_callback_QtROClientIoDevice_timerEvent(this, handle__timerEvent, sigval1);

	}

	friend void QtROClientIoDevice_virtualbase_timerEvent(void* self, QTimerEvent* event);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__childEvent = 0;

	// Subclass to allow providing a Go implementation
	virtual void childEvent(QChildEvent* event) override {
		if (handle__childEvent == 0) {
			QtROClientIoDevice::childEvent(event);
			return;
		}

		QChildEvent* sigval1 = event;
		miqt_exec_callback_QtROClientIoDevice_childEvent(this, handle__childEvent, sigval1);

	}

	friend void QtROClientIoDevice_virtualbase_childEvent(void* self, QChildEvent* event);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__customEvent = 0;

	// Subclass to allow providing a Go implementation
	virtual void customEvent(QEvent* event) override {
		if (handle__customEvent == 0) {
			QtROClientIoDevice::customEvent(event);
			return;
		}

		QEvent* sigval1 = event;
		miqt_exec_callback_QtROClientIoDevice_customEvent(this, handle__customEvent, sigval1);

	}

	friend void QtROClientIoDevice_virtualbase_customEvent(void* self, QEvent* event);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__connectNotify = 0;

	// Subclass to allow providing a Go implementation
	virtual void connectNotify(const QMetaMethod& signal) override {
		if (handle__connectNotify == 0) {
			QtROClientIoDevice::connectNotify(signal);
			return;
		}

		const QMetaMethod& signal_ret = signal;
		// Cast returned reference into pointer
		QMetaMethod* sigval1 = const_cast<QMetaMethod*>(&signal_ret);
		miqt_exec_callback_QtROClientIoDevice_connectNotify(this, handle__connectNotify, sigval1);

	}

	friend void QtROClientIoDevice_virtualbase_connectNotify(void* self, QMetaMethod* signal);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__disconnectNotify = 0;

	// Subclass to allow providing a Go implementation
	virtual void disconnectNotify(const QMetaMethod& signal) override {
		if (handle__disconnectNotify == 0) {
			QtROClientIoDevice::disconnectNotify(signal);
			return;
		}

		const QMetaMethod& signal_ret = signal;
		// Cast returned reference into pointer
		QMetaMethod* sigval1 = const_cast<QMetaMethod*>(&signal_ret);
		miqt_exec_callback_QtROClientIoDevice_disconnectNotify(this, handle__disconnectNotify, sigval1);

	}

	friend void QtROClientIoDevice_virtualbase_disconnectNotify(void* self, QMetaMethod* signal);

	// Wrappers to allow calling protected methods:
	friend void QtROClientIoDevice_protectedbase_setUrl(bool* _dynamic_cast_ok, void* self, QUrl* url);
	friend QObject* QtROClientIoDevice_protectedbase_sender(bool* _dynamic_cast_ok, const void* self);
	friend int QtROClientIoDevice_protectedbase_senderSignalIndex(bool* _dynamic_cast_ok, const void* self);
	friend int QtROClientIoDevice_protectedbase_receivers(bool* _dynamic_cast_ok, const void* self, const char* signal);
	friend bool QtROClientIoDevice_protectedbase_isSignalConnected(bool* _dynamic_cast_ok, const void* self, QMetaMethod* signal);
};

QtROClientIoDevice* QtROClientIoDevice_new() {
	return new (std::nothrow) VirtualQtROClientIoDevice();
}

QtROClientIoDevice* QtROClientIoDevice_new2(QObject* parent) {
	return new (std::nothrow) VirtualQtROClientIoDevice(parent);
}

void QtROClientIoDevice_virtbase(QtROClientIoDevice* src, QtROIoDeviceBase** outptr_QtROIoDeviceBase) {
	*outptr_QtROIoDeviceBase = static_cast<QtROIoDeviceBase*>(src);
}

QMetaObject* QtROClientIoDevice_metaObject(const QtROClientIoDevice* self) {
	return (QMetaObject*) self->metaObject();
}

void* QtROClientIoDevice_metacast(QtROClientIoDevice* self, const char* param1) {
	return self->qt_metacast(param1);
}

int QtROClientIoDevice_metacall(QtROClientIoDevice* self, int param1, int param2, void** param3) {
	return self->qt_metacall(static_cast<QMetaObject::Call>(param1), static_cast<int>(param2), param3);
}

struct seaqt_string QtROClientIoDevice_tr(const char* s) {
	QString _ret = QtROClientIoDevice::tr(s);
	// Convert QString from UTF-16 in C++ RAII memory to UTF-8 in manually-managed C memory
	QByteArray _b = _ret.toUtf8();
	struct seaqt_string _ms;
	_ms.len = _b.length();
	_ms.data = static_cast<char*>(malloc(_ms.len));
	memcpy(_ms.data, _b.data(), _ms.len);
	return _ms;
}

void QtROClientIoDevice_disconnectFromServer(QtROClientIoDevice* self) {
	self->disconnectFromServer();
}

void QtROClientIoDevice_connectToServer(QtROClientIoDevice* self) {
	self->connectToServer();
}

QUrl* QtROClientIoDevice_url(const QtROClientIoDevice* self) {
	return new QUrl(self->url());
}

void QtROClientIoDevice_shouldReconnect(QtROClientIoDevice* self, QtROClientIoDevice* param1) {
	self->shouldReconnect(param1);
}

void QtROClientIoDevice_connect_shouldReconnect(QtROClientIoDevice* self, intptr_t slot) {
	QtROClientIoDevice::connect(self, static_cast<void (QtROClientIoDevice::*)(QtROClientIoDevice*)>(&QtROClientIoDevice::shouldReconnect), self, [=](QtROClientIoDevice* param1) {
		QtROClientIoDevice* sigval1 = param1;
		miqt_exec_callback_QtROClientIoDevice_shouldReconnect(slot, sigval1);
	});
}

struct seaqt_string QtROClientIoDevice_tr2(const char* s, const char* c) {
	QString _ret = QtROClientIoDevice::tr(s, c);
	// Convert QString from UTF-16 in C++ RAII memory to UTF-8 in manually-managed C memory
	QByteArray _b = _ret.toUtf8();
	struct seaqt_string _ms;
	_ms.len = _b.length();
	_ms.data = static_cast<char*>(malloc(_ms.len));
	memcpy(_ms.data, _b.data(), _ms.len);
	return _ms;
}

struct seaqt_string QtROClientIoDevice_tr3(const char* s, const char* c, int n) {
	QString _ret = QtROClientIoDevice::tr(s, c, static_cast<int>(n));
	// Convert QString from UTF-16 in C++ RAII memory to UTF-8 in manually-managed C memory
	QByteArray _b = _ret.toUtf8();
	struct seaqt_string _ms;
	_ms.len = _b.length();
	_ms.data = static_cast<char*>(malloc(_ms.len));
	memcpy(_ms.data, _b.data(), _ms.len);
	return _ms;
}

const QMetaObject* QtROClientIoDevice_staticMetaObject() { return &QtROClientIoDevice::staticMetaObject; }
bool QtROClientIoDevice_override_virtual_metaObject(void* self, intptr_t slot) {
	VirtualQtROClientIoDevice* self_cast = dynamic_cast<VirtualQtROClientIoDevice*>( (QtROClientIoDevice*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__metaObject = slot;
	return true;
}

QMetaObject* QtROClientIoDevice_virtualbase_metaObject(const void* self) {
	return (QMetaObject*) static_cast<const VirtualQtROClientIoDevice*>(self)->QtROClientIoDevice::metaObject();
}

bool QtROClientIoDevice_override_virtual_metacast(void* self, intptr_t slot) {
	VirtualQtROClientIoDevice* self_cast = dynamic_cast<VirtualQtROClientIoDevice*>( (QtROClientIoDevice*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__metacast = slot;
	return true;
}

void* QtROClientIoDevice_virtualbase_metacast(void* self, const char* param1) {
	return static_cast<VirtualQtROClientIoDevice*>(self)->QtROClientIoDevice::qt_metacast(param1);
}

bool QtROClientIoDevice_override_virtual_metacall(void* self, intptr_t slot) {
	VirtualQtROClientIoDevice* self_cast = dynamic_cast<VirtualQtROClientIoDevice*>( (QtROClientIoDevice*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__metacall = slot;
	return true;
}

int QtROClientIoDevice_virtualbase_metacall(void* self, int param1, int param2, void** param3) {
	return static_cast<VirtualQtROClientIoDevice*>(self)->QtROClientIoDevice::qt_metacall(static_cast<QMetaObject::Call>(param1), static_cast<int>(param2), param3);
}

bool QtROClientIoDevice_override_virtual_connectToServer(void* self, intptr_t slot) {
	VirtualQtROClientIoDevice* self_cast = dynamic_cast<VirtualQtROClientIoDevice*>( (QtROClientIoDevice*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__connectToServer = slot;
	return true;
}

bool QtROClientIoDevice_override_virtual_doDisconnectFromServer(void* self, intptr_t slot) {
	VirtualQtROClientIoDevice* self_cast = dynamic_cast<VirtualQtROClientIoDevice*>( (QtROClientIoDevice*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__doDisconnectFromServer = slot;
	return true;
}

bool QtROClientIoDevice_override_virtual_deviceType(void* self, intptr_t slot) {
	VirtualQtROClientIoDevice* self_cast = dynamic_cast<VirtualQtROClientIoDevice*>( (QtROClientIoDevice*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__deviceType = slot;
	return true;
}

struct seaqt_string QtROClientIoDevice_virtualbase_deviceType(const void* self) {
	QString _ret = static_cast<const VirtualQtROClientIoDevice*>(self)->QtROClientIoDevice::deviceType();
	// Convert QString from UTF-16 in C++ RAII memory to UTF-8 in manually-managed C memory
	QByteArray _b = _ret.toUtf8();
	struct seaqt_string _ms;
	_ms.len = _b.length();
	_ms.data = static_cast<char*>(malloc(_ms.len));
	memcpy(_ms.data, _b.data(), _ms.len);
	return _ms;
}

bool QtROClientIoDevice_override_virtual_write(void* self, intptr_t slot) {
	VirtualQtROClientIoDevice* self_cast = dynamic_cast<VirtualQtROClientIoDevice*>( (QtROClientIoDevice*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__write = slot;
	return true;
}

void QtROClientIoDevice_virtualbase_write(void* self, struct seaqt_string data) {
	QByteArray data_QByteArray(data.data, data.len);
	static_cast<VirtualQtROClientIoDevice*>(self)->QtROClientIoDevice::write(data_QByteArray);
}

bool QtROClientIoDevice_override_virtual_isOpen(void* self, intptr_t slot) {
	VirtualQtROClientIoDevice* self_cast = dynamic_cast<VirtualQtROClientIoDevice*>( (QtROClientIoDevice*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__isOpen = slot;
	return true;
}

bool QtROClientIoDevice_virtualbase_isOpen(const void* self) {
	return static_cast<const VirtualQtROClientIoDevice*>(self)->QtROClientIoDevice::isOpen();
}

bool QtROClientIoDevice_override_virtual_close(void* self, intptr_t slot) {
	VirtualQtROClientIoDevice* self_cast = dynamic_cast<VirtualQtROClientIoDevice*>( (QtROClientIoDevice*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__close = slot;
	return true;
}

void QtROClientIoDevice_virtualbase_close(void* self) {
	static_cast<VirtualQtROClientIoDevice*>(self)->QtROClientIoDevice::close();
}

bool QtROClientIoDevice_override_virtual_bytesAvailable(void* self, intptr_t slot) {
	VirtualQtROClientIoDevice* self_cast = dynamic_cast<VirtualQtROClientIoDevice*>( (QtROClientIoDevice*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__bytesAvailable = slot;
	return true;
}

long long QtROClientIoDevice_virtualbase_bytesAvailable(const void* self) {
	qint64 _ret = static_cast<const VirtualQtROClientIoDevice*>(self)->QtROClientIoDevice::bytesAvailable();
	return static_cast<long long>(_ret);
}

bool QtROClientIoDevice_override_virtual_connection(void* self, intptr_t slot) {
	VirtualQtROClientIoDevice* self_cast = dynamic_cast<VirtualQtROClientIoDevice*>( (QtROClientIoDevice*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__connection = slot;
	return true;
}

bool QtROClientIoDevice_override_virtual_doClose(void* self, intptr_t slot) {
	VirtualQtROClientIoDevice* self_cast = dynamic_cast<VirtualQtROClientIoDevice*>( (QtROClientIoDevice*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__doClose = slot;
	return true;
}

bool QtROClientIoDevice_override_virtual_event(void* self, intptr_t slot) {
	VirtualQtROClientIoDevice* self_cast = dynamic_cast<VirtualQtROClientIoDevice*>( (QtROClientIoDevice*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__event = slot;
	return true;
}

bool QtROClientIoDevice_virtualbase_event(void* self, QEvent* event) {
	return static_cast<VirtualQtROClientIoDevice*>(self)->QtROClientIoDevice::event(event);
}

bool QtROClientIoDevice_override_virtual_eventFilter(void* self, intptr_t slot) {
	VirtualQtROClientIoDevice* self_cast = dynamic_cast<VirtualQtROClientIoDevice*>( (QtROClientIoDevice*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__eventFilter = slot;
	return true;
}

bool QtROClientIoDevice_virtualbase_eventFilter(void* self, QObject* watched, QEvent* event) {
	return static_cast<VirtualQtROClientIoDevice*>(self)->QtROClientIoDevice::eventFilter(watched, event);
}

bool QtROClientIoDevice_override_virtual_timerEvent(void* self, intptr_t slot) {
	VirtualQtROClientIoDevice* self_cast = dynamic_cast<VirtualQtROClientIoDevice*>( (QtROClientIoDevice*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__timerEvent = slot;
	return true;
}

void QtROClientIoDevice_virtualbase_timerEvent(void* self, QTimerEvent* event) {
	static_cast<VirtualQtROClientIoDevice*>(self)->QtROClientIoDevice::timerEvent(event);
}

bool QtROClientIoDevice_override_virtual_childEvent(void* self, intptr_t slot) {
	VirtualQtROClientIoDevice* self_cast = dynamic_cast<VirtualQtROClientIoDevice*>( (QtROClientIoDevice*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__childEvent = slot;
	return true;
}

void QtROClientIoDevice_virtualbase_childEvent(void* self, QChildEvent* event) {
	static_cast<VirtualQtROClientIoDevice*>(self)->QtROClientIoDevice::childEvent(event);
}

bool QtROClientIoDevice_override_virtual_customEvent(void* self, intptr_t slot) {
	VirtualQtROClientIoDevice* self_cast = dynamic_cast<VirtualQtROClientIoDevice*>( (QtROClientIoDevice*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__customEvent = slot;
	return true;
}

void QtROClientIoDevice_virtualbase_customEvent(void* self, QEvent* event) {
	static_cast<VirtualQtROClientIoDevice*>(self)->QtROClientIoDevice::customEvent(event);
}

bool QtROClientIoDevice_override_virtual_connectNotify(void* self, intptr_t slot) {
	VirtualQtROClientIoDevice* self_cast = dynamic_cast<VirtualQtROClientIoDevice*>( (QtROClientIoDevice*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__connectNotify = slot;
	return true;
}

void QtROClientIoDevice_virtualbase_connectNotify(void* self, QMetaMethod* signal) {
	static_cast<VirtualQtROClientIoDevice*>(self)->QtROClientIoDevice::connectNotify(*signal);
}

bool QtROClientIoDevice_override_virtual_disconnectNotify(void* self, intptr_t slot) {
	VirtualQtROClientIoDevice* self_cast = dynamic_cast<VirtualQtROClientIoDevice*>( (QtROClientIoDevice*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__disconnectNotify = slot;
	return true;
}

void QtROClientIoDevice_virtualbase_disconnectNotify(void* self, QMetaMethod* signal) {
	static_cast<VirtualQtROClientIoDevice*>(self)->QtROClientIoDevice::disconnectNotify(*signal);
}

void QtROClientIoDevice_protectedbase_setUrl(bool* _dynamic_cast_ok, void* self, QUrl* url) {
	VirtualQtROClientIoDevice* self_cast = dynamic_cast<VirtualQtROClientIoDevice*>( (QtROClientIoDevice*)(self) );
	if (self_cast == nullptr) {
		*_dynamic_cast_ok = false;
		return ;
	}

	*_dynamic_cast_ok = true;
	self_cast->setUrl(*url);
}

QObject* QtROClientIoDevice_protectedbase_sender(bool* _dynamic_cast_ok, const void* self) {
	VirtualQtROClientIoDevice* self_cast = dynamic_cast<VirtualQtROClientIoDevice*>( (QtROClientIoDevice*)(self) );
	if (self_cast == nullptr) {
		*_dynamic_cast_ok = false;
		return nullptr;
	}

	*_dynamic_cast_ok = true;
	return self_cast->sender();
}

int QtROClientIoDevice_protectedbase_senderSignalIndex(bool* _dynamic_cast_ok, const void* self) {
	VirtualQtROClientIoDevice* self_cast = dynamic_cast<VirtualQtROClientIoDevice*>( (QtROClientIoDevice*)(self) );
	if (self_cast == nullptr) {
		*_dynamic_cast_ok = false;
		return 0;
	}

	*_dynamic_cast_ok = true;
	return self_cast->senderSignalIndex();
}

int QtROClientIoDevice_protectedbase_receivers(bool* _dynamic_cast_ok, const void* self, const char* signal) {
	VirtualQtROClientIoDevice* self_cast = dynamic_cast<VirtualQtROClientIoDevice*>( (QtROClientIoDevice*)(self) );
	if (self_cast == nullptr) {
		*_dynamic_cast_ok = false;
		return 0;
	}

	*_dynamic_cast_ok = true;
	return self_cast->receivers(signal);
}

bool QtROClientIoDevice_protectedbase_isSignalConnected(bool* _dynamic_cast_ok, const void* self, QMetaMethod* signal) {
	VirtualQtROClientIoDevice* self_cast = dynamic_cast<VirtualQtROClientIoDevice*>( (QtROClientIoDevice*)(self) );
	if (self_cast == nullptr) {
		*_dynamic_cast_ok = false;
		return false;
	}

	*_dynamic_cast_ok = true;
	return self_cast->isSignalConnected(*signal);
}

void QtROClientIoDevice_delete(QtROClientIoDevice* self) {
	delete self;
}

QtROServerFactory* QtROServerFactory_new(QtROServerFactory* param1) {
	return new (std::nothrow) QtROServerFactory(*param1);
}

QtROServerFactory* QtROServerFactory_instance() {
	return QtROServerFactory::instance();
}

QConnectionAbstractServer* QtROServerFactory_create(QtROServerFactory* self, QUrl* url) {
	return self->create(*url);
}

bool QtROServerFactory_isValid(QtROServerFactory* self, QUrl* url) {
	return self->isValid(*url);
}

void QtROServerFactory_operatorAssign(QtROServerFactory* self, QtROServerFactory* param1) {
	self->operator=(*param1);
}

QConnectionAbstractServer* QtROServerFactory_create2(QtROServerFactory* self, QUrl* url, QObject* parent) {
	return self->create(*url, parent);
}

void QtROServerFactory_delete(QtROServerFactory* self) {
	delete self;
}

QtROClientFactory* QtROClientFactory_new(QtROClientFactory* param1) {
	return new (std::nothrow) QtROClientFactory(*param1);
}

QtROClientFactory* QtROClientFactory_instance() {
	return QtROClientFactory::instance();
}

QtROClientIoDevice* QtROClientFactory_create(QtROClientFactory* self, QUrl* url) {
	return self->create(*url);
}

bool QtROClientFactory_isValid(QtROClientFactory* self, QUrl* url) {
	return self->isValid(*url);
}

void QtROClientFactory_operatorAssign(QtROClientFactory* self, QtROClientFactory* param1) {
	self->operator=(*param1);
}

QtROClientIoDevice* QtROClientFactory_create2(QtROClientFactory* self, QUrl* url, QObject* parent) {
	return self->create(*url, parent);
}

void QtROClientFactory_delete(QtROClientFactory* self) {
	delete self;
}

