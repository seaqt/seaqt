#include <QChildEvent>
#include <QEvent>
#include <QMetaMethod>
#include <QMetaObject>
#include <QObject>
#include <QRemoteObjectPendingCall>
#include <QRemoteObjectPendingCallWatcher>
#include <QString>
#include <QByteArray>
#include <cstring>
#include <QTimerEvent>
#include <QVariant>
#include <qremoteobjectpendingcall.h>
#include "gen_qremoteobjectpendingcall.h"

#ifdef __cplusplus
extern "C" {
#endif

void miqt_exec_callback_QRemoteObjectPendingCallWatcher_finished(intptr_t, QRemoteObjectPendingCallWatcher*);
QMetaObject* miqt_exec_callback_QRemoteObjectPendingCallWatcher_metaObject(const QRemoteObjectPendingCallWatcher*, intptr_t);
void* miqt_exec_callback_QRemoteObjectPendingCallWatcher_metacast(QRemoteObjectPendingCallWatcher*, intptr_t, const char*);
int miqt_exec_callback_QRemoteObjectPendingCallWatcher_metacall(QRemoteObjectPendingCallWatcher*, intptr_t, int, int, void**);
bool miqt_exec_callback_QRemoteObjectPendingCallWatcher_event(QRemoteObjectPendingCallWatcher*, intptr_t, QEvent*);
bool miqt_exec_callback_QRemoteObjectPendingCallWatcher_eventFilter(QRemoteObjectPendingCallWatcher*, intptr_t, QObject*, QEvent*);
void miqt_exec_callback_QRemoteObjectPendingCallWatcher_timerEvent(QRemoteObjectPendingCallWatcher*, intptr_t, QTimerEvent*);
void miqt_exec_callback_QRemoteObjectPendingCallWatcher_childEvent(QRemoteObjectPendingCallWatcher*, intptr_t, QChildEvent*);
void miqt_exec_callback_QRemoteObjectPendingCallWatcher_customEvent(QRemoteObjectPendingCallWatcher*, intptr_t, QEvent*);
void miqt_exec_callback_QRemoteObjectPendingCallWatcher_connectNotify(QRemoteObjectPendingCallWatcher*, intptr_t, QMetaMethod*);
void miqt_exec_callback_QRemoteObjectPendingCallWatcher_disconnectNotify(QRemoteObjectPendingCallWatcher*, intptr_t, QMetaMethod*);
#ifdef __cplusplus
} /* extern C */
#endif

QRemoteObjectPendingCall* QRemoteObjectPendingCall_new() {
	return new (std::nothrow) QRemoteObjectPendingCall();
}

QRemoteObjectPendingCall* QRemoteObjectPendingCall_new2(QRemoteObjectPendingCall* other) {
	return new (std::nothrow) QRemoteObjectPendingCall(*other);
}

void QRemoteObjectPendingCall_operatorAssign(QRemoteObjectPendingCall* self, QRemoteObjectPendingCall* other) {
	self->operator=(*other);
}

QVariant* QRemoteObjectPendingCall_returnValue(const QRemoteObjectPendingCall* self) {
	return new QVariant(self->returnValue());
}

int QRemoteObjectPendingCall_error(const QRemoteObjectPendingCall* self) {
	QRemoteObjectPendingCall::Error _ret = self->error();
	return static_cast<int>(_ret);
}

bool QRemoteObjectPendingCall_isFinished(const QRemoteObjectPendingCall* self) {
	return self->isFinished();
}

bool QRemoteObjectPendingCall_waitForFinished(QRemoteObjectPendingCall* self) {
	return self->waitForFinished();
}

QRemoteObjectPendingCall* QRemoteObjectPendingCall_fromCompletedCall(QVariant* returnValue) {
	return new QRemoteObjectPendingCall(QRemoteObjectPendingCall::fromCompletedCall(*returnValue));
}

bool QRemoteObjectPendingCall_waitForFinishedWithTimeout(QRemoteObjectPendingCall* self, int timeout) {
	return self->waitForFinished(static_cast<int>(timeout));
}

void QRemoteObjectPendingCall_delete(QRemoteObjectPendingCall* self) {
	delete self;
}

class VirtualQRemoteObjectPendingCallWatcher final : public QRemoteObjectPendingCallWatcher {
public:

	VirtualQRemoteObjectPendingCallWatcher(const QRemoteObjectPendingCall& call): QRemoteObjectPendingCallWatcher(call) {}
	VirtualQRemoteObjectPendingCallWatcher(const QRemoteObjectPendingCall& call, QObject* parent): QRemoteObjectPendingCallWatcher(call, parent) {}

	virtual ~VirtualQRemoteObjectPendingCallWatcher() override = default;

	// cgo.Handle value for overwritten implementation
	intptr_t handle__metaObject = 0;

	// Subclass to allow providing a Go implementation
	virtual const QMetaObject* metaObject() const override {
		if (handle__metaObject == 0) {
			return QRemoteObjectPendingCallWatcher::metaObject();
		}

		QMetaObject* callback_return_value = miqt_exec_callback_QRemoteObjectPendingCallWatcher_metaObject(this, handle__metaObject);
		return callback_return_value;
	}

	friend QMetaObject* QRemoteObjectPendingCallWatcher_virtualbase_metaObject(const void* self);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__metacast = 0;

	// Subclass to allow providing a Go implementation
	virtual void* qt_metacast(const char* param1) override {
		if (handle__metacast == 0) {
			return QRemoteObjectPendingCallWatcher::qt_metacast(param1);
		}

		const char* sigval1 = (const char*) param1;
		void* callback_return_value = miqt_exec_callback_QRemoteObjectPendingCallWatcher_metacast(this, handle__metacast, sigval1);
		return callback_return_value;
	}

	friend void* QRemoteObjectPendingCallWatcher_virtualbase_metacast(void* self, const char* param1);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__metacall = 0;

	// Subclass to allow providing a Go implementation
	virtual int qt_metacall(QMetaObject::Call param1, int param2, void** param3) override {
		if (handle__metacall == 0) {
			return QRemoteObjectPendingCallWatcher::qt_metacall(param1, param2, param3);
		}

		QMetaObject::Call param1_ret = param1;
		int sigval1 = static_cast<int>(param1_ret);
		int sigval2 = param2;
		void** sigval3 = param3;
		int callback_return_value = miqt_exec_callback_QRemoteObjectPendingCallWatcher_metacall(this, handle__metacall, sigval1, sigval2, sigval3);
		return static_cast<int>(callback_return_value);
	}

	friend int QRemoteObjectPendingCallWatcher_virtualbase_metacall(void* self, int param1, int param2, void** param3);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__event = 0;

	// Subclass to allow providing a Go implementation
	virtual bool event(QEvent* event) override {
		if (handle__event == 0) {
			return QRemoteObjectPendingCallWatcher::event(event);
		}

		QEvent* sigval1 = event;
		bool callback_return_value = miqt_exec_callback_QRemoteObjectPendingCallWatcher_event(this, handle__event, sigval1);
		return callback_return_value;
	}

	friend bool QRemoteObjectPendingCallWatcher_virtualbase_event(void* self, QEvent* event);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__eventFilter = 0;

	// Subclass to allow providing a Go implementation
	virtual bool eventFilter(QObject* watched, QEvent* event) override {
		if (handle__eventFilter == 0) {
			return QRemoteObjectPendingCallWatcher::eventFilter(watched, event);
		}

		QObject* sigval1 = watched;
		QEvent* sigval2 = event;
		bool callback_return_value = miqt_exec_callback_QRemoteObjectPendingCallWatcher_eventFilter(this, handle__eventFilter, sigval1, sigval2);
		return callback_return_value;
	}

	friend bool QRemoteObjectPendingCallWatcher_virtualbase_eventFilter(void* self, QObject* watched, QEvent* event);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__timerEvent = 0;

	// Subclass to allow providing a Go implementation
	virtual void timerEvent(QTimerEvent* event) override {
		if (handle__timerEvent == 0) {
			QRemoteObjectPendingCallWatcher::timerEvent(event);
			return;
		}

		QTimerEvent* sigval1 = event;
		miqt_exec_callback_QRemoteObjectPendingCallWatcher_timerEvent(this, handle__timerEvent, sigval1);

	}

	friend void QRemoteObjectPendingCallWatcher_virtualbase_timerEvent(void* self, QTimerEvent* event);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__childEvent = 0;

	// Subclass to allow providing a Go implementation
	virtual void childEvent(QChildEvent* event) override {
		if (handle__childEvent == 0) {
			QRemoteObjectPendingCallWatcher::childEvent(event);
			return;
		}

		QChildEvent* sigval1 = event;
		miqt_exec_callback_QRemoteObjectPendingCallWatcher_childEvent(this, handle__childEvent, sigval1);

	}

	friend void QRemoteObjectPendingCallWatcher_virtualbase_childEvent(void* self, QChildEvent* event);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__customEvent = 0;

	// Subclass to allow providing a Go implementation
	virtual void customEvent(QEvent* event) override {
		if (handle__customEvent == 0) {
			QRemoteObjectPendingCallWatcher::customEvent(event);
			return;
		}

		QEvent* sigval1 = event;
		miqt_exec_callback_QRemoteObjectPendingCallWatcher_customEvent(this, handle__customEvent, sigval1);

	}

	friend void QRemoteObjectPendingCallWatcher_virtualbase_customEvent(void* self, QEvent* event);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__connectNotify = 0;

	// Subclass to allow providing a Go implementation
	virtual void connectNotify(const QMetaMethod& signal) override {
		if (handle__connectNotify == 0) {
			QRemoteObjectPendingCallWatcher::connectNotify(signal);
			return;
		}

		const QMetaMethod& signal_ret = signal;
		// Cast returned reference into pointer
		QMetaMethod* sigval1 = const_cast<QMetaMethod*>(&signal_ret);
		miqt_exec_callback_QRemoteObjectPendingCallWatcher_connectNotify(this, handle__connectNotify, sigval1);

	}

	friend void QRemoteObjectPendingCallWatcher_virtualbase_connectNotify(void* self, QMetaMethod* signal);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__disconnectNotify = 0;

	// Subclass to allow providing a Go implementation
	virtual void disconnectNotify(const QMetaMethod& signal) override {
		if (handle__disconnectNotify == 0) {
			QRemoteObjectPendingCallWatcher::disconnectNotify(signal);
			return;
		}

		const QMetaMethod& signal_ret = signal;
		// Cast returned reference into pointer
		QMetaMethod* sigval1 = const_cast<QMetaMethod*>(&signal_ret);
		miqt_exec_callback_QRemoteObjectPendingCallWatcher_disconnectNotify(this, handle__disconnectNotify, sigval1);

	}

	friend void QRemoteObjectPendingCallWatcher_virtualbase_disconnectNotify(void* self, QMetaMethod* signal);

	// Wrappers to allow calling protected methods:
	friend QObject* QRemoteObjectPendingCallWatcher_protectedbase_sender(bool* _dynamic_cast_ok, const void* self);
	friend int QRemoteObjectPendingCallWatcher_protectedbase_senderSignalIndex(bool* _dynamic_cast_ok, const void* self);
	friend int QRemoteObjectPendingCallWatcher_protectedbase_receivers(bool* _dynamic_cast_ok, const void* self, const char* signal);
	friend bool QRemoteObjectPendingCallWatcher_protectedbase_isSignalConnected(bool* _dynamic_cast_ok, const void* self, QMetaMethod* signal);
};

QRemoteObjectPendingCallWatcher* QRemoteObjectPendingCallWatcher_new(QRemoteObjectPendingCall* call) {
	return new (std::nothrow) VirtualQRemoteObjectPendingCallWatcher(*call);
}

QRemoteObjectPendingCallWatcher* QRemoteObjectPendingCallWatcher_new2(QRemoteObjectPendingCall* call, QObject* parent) {
	return new (std::nothrow) VirtualQRemoteObjectPendingCallWatcher(*call, parent);
}

void QRemoteObjectPendingCallWatcher_virtbase(QRemoteObjectPendingCallWatcher* src, QObject** outptr_QObject, QRemoteObjectPendingCall** outptr_QRemoteObjectPendingCall) {
	*outptr_QObject = static_cast<QObject*>(src);
	*outptr_QRemoteObjectPendingCall = static_cast<QRemoteObjectPendingCall*>(src);
}

QMetaObject* QRemoteObjectPendingCallWatcher_metaObject(const QRemoteObjectPendingCallWatcher* self) {
	return (QMetaObject*) self->metaObject();
}

void* QRemoteObjectPendingCallWatcher_metacast(QRemoteObjectPendingCallWatcher* self, const char* param1) {
	return self->qt_metacast(param1);
}

int QRemoteObjectPendingCallWatcher_metacall(QRemoteObjectPendingCallWatcher* self, int param1, int param2, void** param3) {
	return self->qt_metacall(static_cast<QMetaObject::Call>(param1), static_cast<int>(param2), param3);
}

struct seaqt_string QRemoteObjectPendingCallWatcher_tr(const char* s) {
	QString _ret = QRemoteObjectPendingCallWatcher::tr(s);
	// Convert QString from UTF-16 in C++ RAII memory to UTF-8 in manually-managed C memory
	QByteArray _b = _ret.toUtf8();
	struct seaqt_string _ms;
	_ms.len = _b.length();
	_ms.data = static_cast<char*>(malloc(_ms.len));
	memcpy(_ms.data, _b.data(), _ms.len);
	return _ms;
}

bool QRemoteObjectPendingCallWatcher_isFinished(const QRemoteObjectPendingCallWatcher* self) {
	return self->isFinished();
}

void QRemoteObjectPendingCallWatcher_waitForFinished(QRemoteObjectPendingCallWatcher* self) {
	self->waitForFinished();
}

void QRemoteObjectPendingCallWatcher_finished(QRemoteObjectPendingCallWatcher* self, QRemoteObjectPendingCallWatcher* selfVal) {
	self->finished(selfVal);
}

void QRemoteObjectPendingCallWatcher_connect_finished(QRemoteObjectPendingCallWatcher* self, intptr_t slot) {
	QRemoteObjectPendingCallWatcher::connect(self, static_cast<void (QRemoteObjectPendingCallWatcher::*)(QRemoteObjectPendingCallWatcher*)>(&QRemoteObjectPendingCallWatcher::finished), self, [=](QRemoteObjectPendingCallWatcher* selfVal) {
		QRemoteObjectPendingCallWatcher* sigval1 = selfVal;
		miqt_exec_callback_QRemoteObjectPendingCallWatcher_finished(slot, sigval1);
	});
}

struct seaqt_string QRemoteObjectPendingCallWatcher_tr2(const char* s, const char* c) {
	QString _ret = QRemoteObjectPendingCallWatcher::tr(s, c);
	// Convert QString from UTF-16 in C++ RAII memory to UTF-8 in manually-managed C memory
	QByteArray _b = _ret.toUtf8();
	struct seaqt_string _ms;
	_ms.len = _b.length();
	_ms.data = static_cast<char*>(malloc(_ms.len));
	memcpy(_ms.data, _b.data(), _ms.len);
	return _ms;
}

struct seaqt_string QRemoteObjectPendingCallWatcher_tr3(const char* s, const char* c, int n) {
	QString _ret = QRemoteObjectPendingCallWatcher::tr(s, c, static_cast<int>(n));
	// Convert QString from UTF-16 in C++ RAII memory to UTF-8 in manually-managed C memory
	QByteArray _b = _ret.toUtf8();
	struct seaqt_string _ms;
	_ms.len = _b.length();
	_ms.data = static_cast<char*>(malloc(_ms.len));
	memcpy(_ms.data, _b.data(), _ms.len);
	return _ms;
}

const QMetaObject* QRemoteObjectPendingCallWatcher_staticMetaObject() { return &QRemoteObjectPendingCallWatcher::staticMetaObject; }
bool QRemoteObjectPendingCallWatcher_override_virtual_metaObject(void* self, intptr_t slot) {
	VirtualQRemoteObjectPendingCallWatcher* self_cast = dynamic_cast<VirtualQRemoteObjectPendingCallWatcher*>( (QRemoteObjectPendingCallWatcher*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__metaObject = slot;
	return true;
}

QMetaObject* QRemoteObjectPendingCallWatcher_virtualbase_metaObject(const void* self) {
	return (QMetaObject*) static_cast<const VirtualQRemoteObjectPendingCallWatcher*>(self)->QRemoteObjectPendingCallWatcher::metaObject();
}

bool QRemoteObjectPendingCallWatcher_override_virtual_metacast(void* self, intptr_t slot) {
	VirtualQRemoteObjectPendingCallWatcher* self_cast = dynamic_cast<VirtualQRemoteObjectPendingCallWatcher*>( (QRemoteObjectPendingCallWatcher*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__metacast = slot;
	return true;
}

void* QRemoteObjectPendingCallWatcher_virtualbase_metacast(void* self, const char* param1) {
	return static_cast<VirtualQRemoteObjectPendingCallWatcher*>(self)->QRemoteObjectPendingCallWatcher::qt_metacast(param1);
}

bool QRemoteObjectPendingCallWatcher_override_virtual_metacall(void* self, intptr_t slot) {
	VirtualQRemoteObjectPendingCallWatcher* self_cast = dynamic_cast<VirtualQRemoteObjectPendingCallWatcher*>( (QRemoteObjectPendingCallWatcher*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__metacall = slot;
	return true;
}

int QRemoteObjectPendingCallWatcher_virtualbase_metacall(void* self, int param1, int param2, void** param3) {
	return static_cast<VirtualQRemoteObjectPendingCallWatcher*>(self)->QRemoteObjectPendingCallWatcher::qt_metacall(static_cast<QMetaObject::Call>(param1), static_cast<int>(param2), param3);
}

bool QRemoteObjectPendingCallWatcher_override_virtual_event(void* self, intptr_t slot) {
	VirtualQRemoteObjectPendingCallWatcher* self_cast = dynamic_cast<VirtualQRemoteObjectPendingCallWatcher*>( (QRemoteObjectPendingCallWatcher*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__event = slot;
	return true;
}

bool QRemoteObjectPendingCallWatcher_virtualbase_event(void* self, QEvent* event) {
	return static_cast<VirtualQRemoteObjectPendingCallWatcher*>(self)->QRemoteObjectPendingCallWatcher::event(event);
}

bool QRemoteObjectPendingCallWatcher_override_virtual_eventFilter(void* self, intptr_t slot) {
	VirtualQRemoteObjectPendingCallWatcher* self_cast = dynamic_cast<VirtualQRemoteObjectPendingCallWatcher*>( (QRemoteObjectPendingCallWatcher*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__eventFilter = slot;
	return true;
}

bool QRemoteObjectPendingCallWatcher_virtualbase_eventFilter(void* self, QObject* watched, QEvent* event) {
	return static_cast<VirtualQRemoteObjectPendingCallWatcher*>(self)->QRemoteObjectPendingCallWatcher::eventFilter(watched, event);
}

bool QRemoteObjectPendingCallWatcher_override_virtual_timerEvent(void* self, intptr_t slot) {
	VirtualQRemoteObjectPendingCallWatcher* self_cast = dynamic_cast<VirtualQRemoteObjectPendingCallWatcher*>( (QRemoteObjectPendingCallWatcher*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__timerEvent = slot;
	return true;
}

void QRemoteObjectPendingCallWatcher_virtualbase_timerEvent(void* self, QTimerEvent* event) {
	static_cast<VirtualQRemoteObjectPendingCallWatcher*>(self)->QRemoteObjectPendingCallWatcher::timerEvent(event);
}

bool QRemoteObjectPendingCallWatcher_override_virtual_childEvent(void* self, intptr_t slot) {
	VirtualQRemoteObjectPendingCallWatcher* self_cast = dynamic_cast<VirtualQRemoteObjectPendingCallWatcher*>( (QRemoteObjectPendingCallWatcher*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__childEvent = slot;
	return true;
}

void QRemoteObjectPendingCallWatcher_virtualbase_childEvent(void* self, QChildEvent* event) {
	static_cast<VirtualQRemoteObjectPendingCallWatcher*>(self)->QRemoteObjectPendingCallWatcher::childEvent(event);
}

bool QRemoteObjectPendingCallWatcher_override_virtual_customEvent(void* self, intptr_t slot) {
	VirtualQRemoteObjectPendingCallWatcher* self_cast = dynamic_cast<VirtualQRemoteObjectPendingCallWatcher*>( (QRemoteObjectPendingCallWatcher*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__customEvent = slot;
	return true;
}

void QRemoteObjectPendingCallWatcher_virtualbase_customEvent(void* self, QEvent* event) {
	static_cast<VirtualQRemoteObjectPendingCallWatcher*>(self)->QRemoteObjectPendingCallWatcher::customEvent(event);
}

bool QRemoteObjectPendingCallWatcher_override_virtual_connectNotify(void* self, intptr_t slot) {
	VirtualQRemoteObjectPendingCallWatcher* self_cast = dynamic_cast<VirtualQRemoteObjectPendingCallWatcher*>( (QRemoteObjectPendingCallWatcher*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__connectNotify = slot;
	return true;
}

void QRemoteObjectPendingCallWatcher_virtualbase_connectNotify(void* self, QMetaMethod* signal) {
	static_cast<VirtualQRemoteObjectPendingCallWatcher*>(self)->QRemoteObjectPendingCallWatcher::connectNotify(*signal);
}

bool QRemoteObjectPendingCallWatcher_override_virtual_disconnectNotify(void* self, intptr_t slot) {
	VirtualQRemoteObjectPendingCallWatcher* self_cast = dynamic_cast<VirtualQRemoteObjectPendingCallWatcher*>( (QRemoteObjectPendingCallWatcher*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__disconnectNotify = slot;
	return true;
}

void QRemoteObjectPendingCallWatcher_virtualbase_disconnectNotify(void* self, QMetaMethod* signal) {
	static_cast<VirtualQRemoteObjectPendingCallWatcher*>(self)->QRemoteObjectPendingCallWatcher::disconnectNotify(*signal);
}

QObject* QRemoteObjectPendingCallWatcher_protectedbase_sender(bool* _dynamic_cast_ok, const void* self) {
	VirtualQRemoteObjectPendingCallWatcher* self_cast = dynamic_cast<VirtualQRemoteObjectPendingCallWatcher*>( (QRemoteObjectPendingCallWatcher*)(self) );
	if (self_cast == nullptr) {
		*_dynamic_cast_ok = false;
		return nullptr;
	}

	*_dynamic_cast_ok = true;
	return self_cast->sender();
}

int QRemoteObjectPendingCallWatcher_protectedbase_senderSignalIndex(bool* _dynamic_cast_ok, const void* self) {
	VirtualQRemoteObjectPendingCallWatcher* self_cast = dynamic_cast<VirtualQRemoteObjectPendingCallWatcher*>( (QRemoteObjectPendingCallWatcher*)(self) );
	if (self_cast == nullptr) {
		*_dynamic_cast_ok = false;
		return 0;
	}

	*_dynamic_cast_ok = true;
	return self_cast->senderSignalIndex();
}

int QRemoteObjectPendingCallWatcher_protectedbase_receivers(bool* _dynamic_cast_ok, const void* self, const char* signal) {
	VirtualQRemoteObjectPendingCallWatcher* self_cast = dynamic_cast<VirtualQRemoteObjectPendingCallWatcher*>( (QRemoteObjectPendingCallWatcher*)(self) );
	if (self_cast == nullptr) {
		*_dynamic_cast_ok = false;
		return 0;
	}

	*_dynamic_cast_ok = true;
	return self_cast->receivers(signal);
}

bool QRemoteObjectPendingCallWatcher_protectedbase_isSignalConnected(bool* _dynamic_cast_ok, const void* self, QMetaMethod* signal) {
	VirtualQRemoteObjectPendingCallWatcher* self_cast = dynamic_cast<VirtualQRemoteObjectPendingCallWatcher*>( (QRemoteObjectPendingCallWatcher*)(self) );
	if (self_cast == nullptr) {
		*_dynamic_cast_ok = false;
		return false;
	}

	*_dynamic_cast_ok = true;
	return self_cast->isSignalConnected(*signal);
}

void QRemoteObjectPendingCallWatcher_delete(QRemoteObjectPendingCallWatcher* self) {
	delete self;
}

