#include <QChildEvent>
#include <QEvent>
#include <QMetaMethod>
#include <QMetaObject>
#include <QObject>
#include <QQnxNativeServer>
#include <QString>
#include <QByteArray>
#include <cstring>
#include <QTimerEvent>
#include <qconnection_qnx_server.h>
#include "gen_qconnection_qnx_server.h"

#ifdef __cplusplus
extern "C" {
#endif

void miqt_exec_callback_QQnxNativeServer_newConnection(intptr_t);
QMetaObject* miqt_exec_callback_QQnxNativeServer_metaObject(const QQnxNativeServer*, intptr_t);
void* miqt_exec_callback_QQnxNativeServer_metacast(QQnxNativeServer*, intptr_t, const char*);
int miqt_exec_callback_QQnxNativeServer_metacall(QQnxNativeServer*, intptr_t, int, int, void**);
bool miqt_exec_callback_QQnxNativeServer_event(QQnxNativeServer*, intptr_t, QEvent*);
bool miqt_exec_callback_QQnxNativeServer_eventFilter(QQnxNativeServer*, intptr_t, QObject*, QEvent*);
void miqt_exec_callback_QQnxNativeServer_timerEvent(QQnxNativeServer*, intptr_t, QTimerEvent*);
void miqt_exec_callback_QQnxNativeServer_childEvent(QQnxNativeServer*, intptr_t, QChildEvent*);
void miqt_exec_callback_QQnxNativeServer_customEvent(QQnxNativeServer*, intptr_t, QEvent*);
void miqt_exec_callback_QQnxNativeServer_connectNotify(QQnxNativeServer*, intptr_t, QMetaMethod*);
void miqt_exec_callback_QQnxNativeServer_disconnectNotify(QQnxNativeServer*, intptr_t, QMetaMethod*);
#ifdef __cplusplus
} /* extern C */
#endif

class VirtualQQnxNativeServer final : public QQnxNativeServer {
public:

	VirtualQQnxNativeServer(): QQnxNativeServer() {}
	VirtualQQnxNativeServer(QObject* parent): QQnxNativeServer(parent) {}

	virtual ~VirtualQQnxNativeServer() override = default;

	// cgo.Handle value for overwritten implementation
	intptr_t handle__metaObject = 0;

	// Subclass to allow providing a Go implementation
	virtual const QMetaObject* metaObject() const override {
		if (handle__metaObject == 0) {
			return QQnxNativeServer::metaObject();
		}

		QMetaObject* callback_return_value = miqt_exec_callback_QQnxNativeServer_metaObject(this, handle__metaObject);
		return callback_return_value;
	}

	friend QMetaObject* QQnxNativeServer_virtualbase_metaObject(const void* self);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__metacast = 0;

	// Subclass to allow providing a Go implementation
	virtual void* qt_metacast(const char* param1) override {
		if (handle__metacast == 0) {
			return QQnxNativeServer::qt_metacast(param1);
		}

		const char* sigval1 = (const char*) param1;
		void* callback_return_value = miqt_exec_callback_QQnxNativeServer_metacast(this, handle__metacast, sigval1);
		return callback_return_value;
	}

	friend void* QQnxNativeServer_virtualbase_metacast(void* self, const char* param1);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__metacall = 0;

	// Subclass to allow providing a Go implementation
	virtual int qt_metacall(QMetaObject::Call param1, int param2, void** param3) override {
		if (handle__metacall == 0) {
			return QQnxNativeServer::qt_metacall(param1, param2, param3);
		}

		QMetaObject::Call param1_ret = param1;
		int sigval1 = static_cast<int>(param1_ret);
		int sigval2 = param2;
		void** sigval3 = param3;
		int callback_return_value = miqt_exec_callback_QQnxNativeServer_metacall(this, handle__metacall, sigval1, sigval2, sigval3);
		return static_cast<int>(callback_return_value);
	}

	friend int QQnxNativeServer_virtualbase_metacall(void* self, int param1, int param2, void** param3);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__event = 0;

	// Subclass to allow providing a Go implementation
	virtual bool event(QEvent* event) override {
		if (handle__event == 0) {
			return QQnxNativeServer::event(event);
		}

		QEvent* sigval1 = event;
		bool callback_return_value = miqt_exec_callback_QQnxNativeServer_event(this, handle__event, sigval1);
		return callback_return_value;
	}

	friend bool QQnxNativeServer_virtualbase_event(void* self, QEvent* event);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__eventFilter = 0;

	// Subclass to allow providing a Go implementation
	virtual bool eventFilter(QObject* watched, QEvent* event) override {
		if (handle__eventFilter == 0) {
			return QQnxNativeServer::eventFilter(watched, event);
		}

		QObject* sigval1 = watched;
		QEvent* sigval2 = event;
		bool callback_return_value = miqt_exec_callback_QQnxNativeServer_eventFilter(this, handle__eventFilter, sigval1, sigval2);
		return callback_return_value;
	}

	friend bool QQnxNativeServer_virtualbase_eventFilter(void* self, QObject* watched, QEvent* event);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__timerEvent = 0;

	// Subclass to allow providing a Go implementation
	virtual void timerEvent(QTimerEvent* event) override {
		if (handle__timerEvent == 0) {
			QQnxNativeServer::timerEvent(event);
			return;
		}

		QTimerEvent* sigval1 = event;
		miqt_exec_callback_QQnxNativeServer_timerEvent(this, handle__timerEvent, sigval1);

	}

	friend void QQnxNativeServer_virtualbase_timerEvent(void* self, QTimerEvent* event);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__childEvent = 0;

	// Subclass to allow providing a Go implementation
	virtual void childEvent(QChildEvent* event) override {
		if (handle__childEvent == 0) {
			QQnxNativeServer::childEvent(event);
			return;
		}

		QChildEvent* sigval1 = event;
		miqt_exec_callback_QQnxNativeServer_childEvent(this, handle__childEvent, sigval1);

	}

	friend void QQnxNativeServer_virtualbase_childEvent(void* self, QChildEvent* event);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__customEvent = 0;

	// Subclass to allow providing a Go implementation
	virtual void customEvent(QEvent* event) override {
		if (handle__customEvent == 0) {
			QQnxNativeServer::customEvent(event);
			return;
		}

		QEvent* sigval1 = event;
		miqt_exec_callback_QQnxNativeServer_customEvent(this, handle__customEvent, sigval1);

	}

	friend void QQnxNativeServer_virtualbase_customEvent(void* self, QEvent* event);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__connectNotify = 0;

	// Subclass to allow providing a Go implementation
	virtual void connectNotify(const QMetaMethod& signal) override {
		if (handle__connectNotify == 0) {
			QQnxNativeServer::connectNotify(signal);
			return;
		}

		const QMetaMethod& signal_ret = signal;
		// Cast returned reference into pointer
		QMetaMethod* sigval1 = const_cast<QMetaMethod*>(&signal_ret);
		miqt_exec_callback_QQnxNativeServer_connectNotify(this, handle__connectNotify, sigval1);

	}

	friend void QQnxNativeServer_virtualbase_connectNotify(void* self, QMetaMethod* signal);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__disconnectNotify = 0;

	// Subclass to allow providing a Go implementation
	virtual void disconnectNotify(const QMetaMethod& signal) override {
		if (handle__disconnectNotify == 0) {
			QQnxNativeServer::disconnectNotify(signal);
			return;
		}

		const QMetaMethod& signal_ret = signal;
		// Cast returned reference into pointer
		QMetaMethod* sigval1 = const_cast<QMetaMethod*>(&signal_ret);
		miqt_exec_callback_QQnxNativeServer_disconnectNotify(this, handle__disconnectNotify, sigval1);

	}

	friend void QQnxNativeServer_virtualbase_disconnectNotify(void* self, QMetaMethod* signal);

	// Wrappers to allow calling protected methods:
	friend QObject* QQnxNativeServer_protectedbase_sender(bool* _dynamic_cast_ok, const void* self);
	friend int QQnxNativeServer_protectedbase_senderSignalIndex(bool* _dynamic_cast_ok, const void* self);
	friend int QQnxNativeServer_protectedbase_receivers(bool* _dynamic_cast_ok, const void* self, const char* signal);
	friend bool QQnxNativeServer_protectedbase_isSignalConnected(bool* _dynamic_cast_ok, const void* self, QMetaMethod* signal);
};

QQnxNativeServer* QQnxNativeServer_new() {
	return new (std::nothrow) VirtualQQnxNativeServer();
}

QQnxNativeServer* QQnxNativeServer_new2(QObject* parent) {
	return new (std::nothrow) VirtualQQnxNativeServer(parent);
}

void QQnxNativeServer_virtbase(QQnxNativeServer* src, QObject** outptr_QObject) {
	*outptr_QObject = static_cast<QObject*>(src);
}

QMetaObject* QQnxNativeServer_metaObject(const QQnxNativeServer* self) {
	return (QMetaObject*) self->metaObject();
}

void* QQnxNativeServer_metacast(QQnxNativeServer* self, const char* param1) {
	return self->qt_metacast(param1);
}

int QQnxNativeServer_metacall(QQnxNativeServer* self, int param1, int param2, void** param3) {
	return self->qt_metacall(static_cast<QMetaObject::Call>(param1), static_cast<int>(param2), param3);
}

struct seaqt_string QQnxNativeServer_tr(const char* s) {
	QString _ret = QQnxNativeServer::tr(s);
	// Convert QString from UTF-16 in C++ RAII memory to UTF-8 in manually-managed C memory
	QByteArray _b = _ret.toUtf8();
	struct seaqt_string _ms;
	_ms.len = _b.length();
	_ms.data = static_cast<char*>(malloc(_ms.len));
	memcpy(_ms.data, _b.data(), _ms.len);
	return _ms;
}

void QQnxNativeServer_newConnection(QQnxNativeServer* self) {
	self->newConnection();
}

void QQnxNativeServer_connect_newConnection(QQnxNativeServer* self, intptr_t slot) {
	QQnxNativeServer::connect(self, static_cast<void (QQnxNativeServer::*)()>(&QQnxNativeServer::newConnection), self, [=]() {
		miqt_exec_callback_QQnxNativeServer_newConnection(slot);
	});
}

void QQnxNativeServer_close(QQnxNativeServer* self) {
	self->close();
}

bool QQnxNativeServer_hasPendingConnections(const QQnxNativeServer* self) {
	return self->hasPendingConnections();
}

bool QQnxNativeServer_isListening(const QQnxNativeServer* self) {
	return self->isListening();
}

bool QQnxNativeServer_listen(QQnxNativeServer* self, struct seaqt_string name) {
	QString name_QString = QString::fromUtf8(name.data, name.len);
	return self->listen(name_QString);
}

struct seaqt_string QQnxNativeServer_serverName(const QQnxNativeServer* self) {
	QString _ret = self->serverName();
	// Convert QString from UTF-16 in C++ RAII memory to UTF-8 in manually-managed C memory
	QByteArray _b = _ret.toUtf8();
	struct seaqt_string _ms;
	_ms.len = _b.length();
	_ms.data = static_cast<char*>(malloc(_ms.len));
	memcpy(_ms.data, _b.data(), _ms.len);
	return _ms;
}

bool QQnxNativeServer_waitForNewConnection(QQnxNativeServer* self) {
	return self->waitForNewConnection();
}

struct seaqt_string QQnxNativeServer_tr2(const char* s, const char* c) {
	QString _ret = QQnxNativeServer::tr(s, c);
	// Convert QString from UTF-16 in C++ RAII memory to UTF-8 in manually-managed C memory
	QByteArray _b = _ret.toUtf8();
	struct seaqt_string _ms;
	_ms.len = _b.length();
	_ms.data = static_cast<char*>(malloc(_ms.len));
	memcpy(_ms.data, _b.data(), _ms.len);
	return _ms;
}

struct seaqt_string QQnxNativeServer_tr3(const char* s, const char* c, int n) {
	QString _ret = QQnxNativeServer::tr(s, c, static_cast<int>(n));
	// Convert QString from UTF-16 in C++ RAII memory to UTF-8 in manually-managed C memory
	QByteArray _b = _ret.toUtf8();
	struct seaqt_string _ms;
	_ms.len = _b.length();
	_ms.data = static_cast<char*>(malloc(_ms.len));
	memcpy(_ms.data, _b.data(), _ms.len);
	return _ms;
}

bool QQnxNativeServer_waitForNewConnectionWithMsec(QQnxNativeServer* self, int msec) {
	return self->waitForNewConnection(static_cast<int>(msec));
}

bool QQnxNativeServer_waitForNewConnection2(QQnxNativeServer* self, int msec, bool* timedOut) {
	return self->waitForNewConnection(static_cast<int>(msec), timedOut);
}

const QMetaObject* QQnxNativeServer_staticMetaObject() { return &QQnxNativeServer::staticMetaObject; }
bool QQnxNativeServer_override_virtual_metaObject(void* self, intptr_t slot) {
	VirtualQQnxNativeServer* self_cast = dynamic_cast<VirtualQQnxNativeServer*>( (QQnxNativeServer*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__metaObject = slot;
	return true;
}

QMetaObject* QQnxNativeServer_virtualbase_metaObject(const void* self) {
	return (QMetaObject*) static_cast<const VirtualQQnxNativeServer*>(self)->QQnxNativeServer::metaObject();
}

bool QQnxNativeServer_override_virtual_metacast(void* self, intptr_t slot) {
	VirtualQQnxNativeServer* self_cast = dynamic_cast<VirtualQQnxNativeServer*>( (QQnxNativeServer*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__metacast = slot;
	return true;
}

void* QQnxNativeServer_virtualbase_metacast(void* self, const char* param1) {
	return static_cast<VirtualQQnxNativeServer*>(self)->QQnxNativeServer::qt_metacast(param1);
}

bool QQnxNativeServer_override_virtual_metacall(void* self, intptr_t slot) {
	VirtualQQnxNativeServer* self_cast = dynamic_cast<VirtualQQnxNativeServer*>( (QQnxNativeServer*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__metacall = slot;
	return true;
}

int QQnxNativeServer_virtualbase_metacall(void* self, int param1, int param2, void** param3) {
	return static_cast<VirtualQQnxNativeServer*>(self)->QQnxNativeServer::qt_metacall(static_cast<QMetaObject::Call>(param1), static_cast<int>(param2), param3);
}

bool QQnxNativeServer_override_virtual_event(void* self, intptr_t slot) {
	VirtualQQnxNativeServer* self_cast = dynamic_cast<VirtualQQnxNativeServer*>( (QQnxNativeServer*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__event = slot;
	return true;
}

bool QQnxNativeServer_virtualbase_event(void* self, QEvent* event) {
	return static_cast<VirtualQQnxNativeServer*>(self)->QQnxNativeServer::event(event);
}

bool QQnxNativeServer_override_virtual_eventFilter(void* self, intptr_t slot) {
	VirtualQQnxNativeServer* self_cast = dynamic_cast<VirtualQQnxNativeServer*>( (QQnxNativeServer*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__eventFilter = slot;
	return true;
}

bool QQnxNativeServer_virtualbase_eventFilter(void* self, QObject* watched, QEvent* event) {
	return static_cast<VirtualQQnxNativeServer*>(self)->QQnxNativeServer::eventFilter(watched, event);
}

bool QQnxNativeServer_override_virtual_timerEvent(void* self, intptr_t slot) {
	VirtualQQnxNativeServer* self_cast = dynamic_cast<VirtualQQnxNativeServer*>( (QQnxNativeServer*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__timerEvent = slot;
	return true;
}

void QQnxNativeServer_virtualbase_timerEvent(void* self, QTimerEvent* event) {
	static_cast<VirtualQQnxNativeServer*>(self)->QQnxNativeServer::timerEvent(event);
}

bool QQnxNativeServer_override_virtual_childEvent(void* self, intptr_t slot) {
	VirtualQQnxNativeServer* self_cast = dynamic_cast<VirtualQQnxNativeServer*>( (QQnxNativeServer*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__childEvent = slot;
	return true;
}

void QQnxNativeServer_virtualbase_childEvent(void* self, QChildEvent* event) {
	static_cast<VirtualQQnxNativeServer*>(self)->QQnxNativeServer::childEvent(event);
}

bool QQnxNativeServer_override_virtual_customEvent(void* self, intptr_t slot) {
	VirtualQQnxNativeServer* self_cast = dynamic_cast<VirtualQQnxNativeServer*>( (QQnxNativeServer*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__customEvent = slot;
	return true;
}

void QQnxNativeServer_virtualbase_customEvent(void* self, QEvent* event) {
	static_cast<VirtualQQnxNativeServer*>(self)->QQnxNativeServer::customEvent(event);
}

bool QQnxNativeServer_override_virtual_connectNotify(void* self, intptr_t slot) {
	VirtualQQnxNativeServer* self_cast = dynamic_cast<VirtualQQnxNativeServer*>( (QQnxNativeServer*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__connectNotify = slot;
	return true;
}

void QQnxNativeServer_virtualbase_connectNotify(void* self, QMetaMethod* signal) {
	static_cast<VirtualQQnxNativeServer*>(self)->QQnxNativeServer::connectNotify(*signal);
}

bool QQnxNativeServer_override_virtual_disconnectNotify(void* self, intptr_t slot) {
	VirtualQQnxNativeServer* self_cast = dynamic_cast<VirtualQQnxNativeServer*>( (QQnxNativeServer*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__disconnectNotify = slot;
	return true;
}

void QQnxNativeServer_virtualbase_disconnectNotify(void* self, QMetaMethod* signal) {
	static_cast<VirtualQQnxNativeServer*>(self)->QQnxNativeServer::disconnectNotify(*signal);
}

QObject* QQnxNativeServer_protectedbase_sender(bool* _dynamic_cast_ok, const void* self) {
	VirtualQQnxNativeServer* self_cast = dynamic_cast<VirtualQQnxNativeServer*>( (QQnxNativeServer*)(self) );
	if (self_cast == nullptr) {
		*_dynamic_cast_ok = false;
		return nullptr;
	}

	*_dynamic_cast_ok = true;
	return self_cast->sender();
}

int QQnxNativeServer_protectedbase_senderSignalIndex(bool* _dynamic_cast_ok, const void* self) {
	VirtualQQnxNativeServer* self_cast = dynamic_cast<VirtualQQnxNativeServer*>( (QQnxNativeServer*)(self) );
	if (self_cast == nullptr) {
		*_dynamic_cast_ok = false;
		return 0;
	}

	*_dynamic_cast_ok = true;
	return self_cast->senderSignalIndex();
}

int QQnxNativeServer_protectedbase_receivers(bool* _dynamic_cast_ok, const void* self, const char* signal) {
	VirtualQQnxNativeServer* self_cast = dynamic_cast<VirtualQQnxNativeServer*>( (QQnxNativeServer*)(self) );
	if (self_cast == nullptr) {
		*_dynamic_cast_ok = false;
		return 0;
	}

	*_dynamic_cast_ok = true;
	return self_cast->receivers(signal);
}

bool QQnxNativeServer_protectedbase_isSignalConnected(bool* _dynamic_cast_ok, const void* self, QMetaMethod* signal) {
	VirtualQQnxNativeServer* self_cast = dynamic_cast<VirtualQQnxNativeServer*>( (QQnxNativeServer*)(self) );
	if (self_cast == nullptr) {
		*_dynamic_cast_ok = false;
		return false;
	}

	*_dynamic_cast_ok = true;
	return self_cast->isSignalConnected(*signal);
}

void QQnxNativeServer_delete(QQnxNativeServer* self) {
	delete self;
}

