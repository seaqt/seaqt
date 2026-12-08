#include <QByteArray>
#include <QChildEvent>
#include <QEvent>
#include <QList>
#include <QMetaMethod>
#include <QMetaObject>
#include <QObject>
#include <QRemoteObjectAbstractPersistedStore>
#include <QRemoteObjectSettingsStore>
#include <QString>
#include <QByteArray>
#include <cstring>
#include <QTimerEvent>
#include <QVariant>
#include <qremoteobjectsettingsstore.h>
#include "gen_qremoteobjectsettingsstore.h"

#ifdef __cplusplus
extern "C" {
#endif

QMetaObject* miqt_exec_callback_QRemoteObjectSettingsStore_metaObject(const QRemoteObjectSettingsStore*, intptr_t);
void* miqt_exec_callback_QRemoteObjectSettingsStore_metacast(QRemoteObjectSettingsStore*, intptr_t, const char*);
int miqt_exec_callback_QRemoteObjectSettingsStore_metacall(QRemoteObjectSettingsStore*, intptr_t, int, int, void**);
void miqt_exec_callback_QRemoteObjectSettingsStore_saveProperties(QRemoteObjectSettingsStore*, intptr_t, struct seaqt_string, struct seaqt_string, struct seaqt_array /* of QVariant* */ );
struct seaqt_array /* of QVariant* */  miqt_exec_callback_QRemoteObjectSettingsStore_restoreProperties(QRemoteObjectSettingsStore*, intptr_t, struct seaqt_string, struct seaqt_string);
bool miqt_exec_callback_QRemoteObjectSettingsStore_event(QRemoteObjectSettingsStore*, intptr_t, QEvent*);
bool miqt_exec_callback_QRemoteObjectSettingsStore_eventFilter(QRemoteObjectSettingsStore*, intptr_t, QObject*, QEvent*);
void miqt_exec_callback_QRemoteObjectSettingsStore_timerEvent(QRemoteObjectSettingsStore*, intptr_t, QTimerEvent*);
void miqt_exec_callback_QRemoteObjectSettingsStore_childEvent(QRemoteObjectSettingsStore*, intptr_t, QChildEvent*);
void miqt_exec_callback_QRemoteObjectSettingsStore_customEvent(QRemoteObjectSettingsStore*, intptr_t, QEvent*);
void miqt_exec_callback_QRemoteObjectSettingsStore_connectNotify(QRemoteObjectSettingsStore*, intptr_t, QMetaMethod*);
void miqt_exec_callback_QRemoteObjectSettingsStore_disconnectNotify(QRemoteObjectSettingsStore*, intptr_t, QMetaMethod*);
#ifdef __cplusplus
} /* extern C */
#endif

class VirtualQRemoteObjectSettingsStore final : public QRemoteObjectSettingsStore {
public:

	VirtualQRemoteObjectSettingsStore(): QRemoteObjectSettingsStore() {}
	VirtualQRemoteObjectSettingsStore(QObject* parent): QRemoteObjectSettingsStore(parent) {}

	virtual ~VirtualQRemoteObjectSettingsStore() override = default;

	// cgo.Handle value for overwritten implementation
	intptr_t handle__metaObject = 0;

	// Subclass to allow providing a Go implementation
	virtual const QMetaObject* metaObject() const override {
		if (handle__metaObject == 0) {
			return QRemoteObjectSettingsStore::metaObject();
		}

		QMetaObject* callback_return_value = miqt_exec_callback_QRemoteObjectSettingsStore_metaObject(this, handle__metaObject);
		return callback_return_value;
	}

	friend QMetaObject* QRemoteObjectSettingsStore_virtualbase_metaObject(const void* self);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__metacast = 0;

	// Subclass to allow providing a Go implementation
	virtual void* qt_metacast(const char* param1) override {
		if (handle__metacast == 0) {
			return QRemoteObjectSettingsStore::qt_metacast(param1);
		}

		const char* sigval1 = (const char*) param1;
		void* callback_return_value = miqt_exec_callback_QRemoteObjectSettingsStore_metacast(this, handle__metacast, sigval1);
		return callback_return_value;
	}

	friend void* QRemoteObjectSettingsStore_virtualbase_metacast(void* self, const char* param1);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__metacall = 0;

	// Subclass to allow providing a Go implementation
	virtual int qt_metacall(QMetaObject::Call param1, int param2, void** param3) override {
		if (handle__metacall == 0) {
			return QRemoteObjectSettingsStore::qt_metacall(param1, param2, param3);
		}

		QMetaObject::Call param1_ret = param1;
		int sigval1 = static_cast<int>(param1_ret);
		int sigval2 = param2;
		void** sigval3 = param3;
		int callback_return_value = miqt_exec_callback_QRemoteObjectSettingsStore_metacall(this, handle__metacall, sigval1, sigval2, sigval3);
		return static_cast<int>(callback_return_value);
	}

	friend int QRemoteObjectSettingsStore_virtualbase_metacall(void* self, int param1, int param2, void** param3);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__saveProperties = 0;

	// Subclass to allow providing a Go implementation
	virtual void saveProperties(const QString& repName, const QByteArray& repSig, const QVariantList& values) override {
		if (handle__saveProperties == 0) {
			QRemoteObjectSettingsStore::saveProperties(repName, repSig, values);
			return;
		}

		const QString repName_ret = repName;
		// Convert QString from UTF-16 in C++ RAII memory to UTF-8 in manually-managed C memory
		QByteArray repName_b = repName_ret.toUtf8();
		struct seaqt_string repName_ms;
		repName_ms.len = repName_b.length();
		repName_ms.data = static_cast<char*>(malloc(repName_ms.len));
		memcpy(repName_ms.data, repName_b.data(), repName_ms.len);
		struct seaqt_string sigval1 = repName_ms;
		const QByteArray repSig_qb = repSig;
		struct seaqt_string repSig_ms;
		repSig_ms.len = repSig_qb.length();
		repSig_ms.data = static_cast<char*>(malloc(repSig_ms.len));
		memcpy(repSig_ms.data, repSig_qb.data(), repSig_ms.len);
		struct seaqt_string sigval2 = repSig_ms;
		const QVariantList& values_ret = values;
		// Convert QList<> from C++ memory to manually-managed C memory
		QVariant** values_arr = static_cast<QVariant**>(malloc(sizeof(QVariant*) * values_ret.length()));
		for (size_t i = 0, e = values_ret.length(); i < e; ++i) {
			values_arr[i] = new QVariant(values_ret[i]);
		}
		struct seaqt_array values_out;
		values_out.len = values_ret.length();
		values_out.data = static_cast<void*>(values_arr);
		struct seaqt_array /* of QVariant* */  sigval3 = values_out;
		miqt_exec_callback_QRemoteObjectSettingsStore_saveProperties(this, handle__saveProperties, sigval1, sigval2, sigval3);

	}

	friend void QRemoteObjectSettingsStore_virtualbase_saveProperties(void* self, struct seaqt_string repName, struct seaqt_string repSig, struct seaqt_array /* of QVariant* */  values);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__restoreProperties = 0;

	// Subclass to allow providing a Go implementation
	virtual QVariantList restoreProperties(const QString& repName, const QByteArray& repSig) override {
		if (handle__restoreProperties == 0) {
			return QRemoteObjectSettingsStore::restoreProperties(repName, repSig);
		}

		const QString repName_ret = repName;
		// Convert QString from UTF-16 in C++ RAII memory to UTF-8 in manually-managed C memory
		QByteArray repName_b = repName_ret.toUtf8();
		struct seaqt_string repName_ms;
		repName_ms.len = repName_b.length();
		repName_ms.data = static_cast<char*>(malloc(repName_ms.len));
		memcpy(repName_ms.data, repName_b.data(), repName_ms.len);
		struct seaqt_string sigval1 = repName_ms;
		const QByteArray repSig_qb = repSig;
		struct seaqt_string repSig_ms;
		repSig_ms.len = repSig_qb.length();
		repSig_ms.data = static_cast<char*>(malloc(repSig_ms.len));
		memcpy(repSig_ms.data, repSig_qb.data(), repSig_ms.len);
		struct seaqt_string sigval2 = repSig_ms;
		struct seaqt_array /* of QVariant* */  callback_return_value = miqt_exec_callback_QRemoteObjectSettingsStore_restoreProperties(this, handle__restoreProperties, sigval1, sigval2);
		QVariantList callback_return_value_QList;
		callback_return_value_QList.reserve(callback_return_value.len);
		QVariant** callback_return_value_arr = static_cast<QVariant**>(callback_return_value.data);
		for(size_t i = 0; i < callback_return_value.len; ++i) {
			callback_return_value_QList.push_back(*(callback_return_value_arr[i]));
		}
		free(callback_return_value.data);
		return callback_return_value_QList;
	}

	friend struct seaqt_array /* of QVariant* */  QRemoteObjectSettingsStore_virtualbase_restoreProperties(void* self, struct seaqt_string repName, struct seaqt_string repSig);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__event = 0;

	// Subclass to allow providing a Go implementation
	virtual bool event(QEvent* event) override {
		if (handle__event == 0) {
			return QRemoteObjectSettingsStore::event(event);
		}

		QEvent* sigval1 = event;
		bool callback_return_value = miqt_exec_callback_QRemoteObjectSettingsStore_event(this, handle__event, sigval1);
		return callback_return_value;
	}

	friend bool QRemoteObjectSettingsStore_virtualbase_event(void* self, QEvent* event);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__eventFilter = 0;

	// Subclass to allow providing a Go implementation
	virtual bool eventFilter(QObject* watched, QEvent* event) override {
		if (handle__eventFilter == 0) {
			return QRemoteObjectSettingsStore::eventFilter(watched, event);
		}

		QObject* sigval1 = watched;
		QEvent* sigval2 = event;
		bool callback_return_value = miqt_exec_callback_QRemoteObjectSettingsStore_eventFilter(this, handle__eventFilter, sigval1, sigval2);
		return callback_return_value;
	}

	friend bool QRemoteObjectSettingsStore_virtualbase_eventFilter(void* self, QObject* watched, QEvent* event);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__timerEvent = 0;

	// Subclass to allow providing a Go implementation
	virtual void timerEvent(QTimerEvent* event) override {
		if (handle__timerEvent == 0) {
			QRemoteObjectSettingsStore::timerEvent(event);
			return;
		}

		QTimerEvent* sigval1 = event;
		miqt_exec_callback_QRemoteObjectSettingsStore_timerEvent(this, handle__timerEvent, sigval1);

	}

	friend void QRemoteObjectSettingsStore_virtualbase_timerEvent(void* self, QTimerEvent* event);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__childEvent = 0;

	// Subclass to allow providing a Go implementation
	virtual void childEvent(QChildEvent* event) override {
		if (handle__childEvent == 0) {
			QRemoteObjectSettingsStore::childEvent(event);
			return;
		}

		QChildEvent* sigval1 = event;
		miqt_exec_callback_QRemoteObjectSettingsStore_childEvent(this, handle__childEvent, sigval1);

	}

	friend void QRemoteObjectSettingsStore_virtualbase_childEvent(void* self, QChildEvent* event);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__customEvent = 0;

	// Subclass to allow providing a Go implementation
	virtual void customEvent(QEvent* event) override {
		if (handle__customEvent == 0) {
			QRemoteObjectSettingsStore::customEvent(event);
			return;
		}

		QEvent* sigval1 = event;
		miqt_exec_callback_QRemoteObjectSettingsStore_customEvent(this, handle__customEvent, sigval1);

	}

	friend void QRemoteObjectSettingsStore_virtualbase_customEvent(void* self, QEvent* event);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__connectNotify = 0;

	// Subclass to allow providing a Go implementation
	virtual void connectNotify(const QMetaMethod& signal) override {
		if (handle__connectNotify == 0) {
			QRemoteObjectSettingsStore::connectNotify(signal);
			return;
		}

		const QMetaMethod& signal_ret = signal;
		// Cast returned reference into pointer
		QMetaMethod* sigval1 = const_cast<QMetaMethod*>(&signal_ret);
		miqt_exec_callback_QRemoteObjectSettingsStore_connectNotify(this, handle__connectNotify, sigval1);

	}

	friend void QRemoteObjectSettingsStore_virtualbase_connectNotify(void* self, QMetaMethod* signal);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__disconnectNotify = 0;

	// Subclass to allow providing a Go implementation
	virtual void disconnectNotify(const QMetaMethod& signal) override {
		if (handle__disconnectNotify == 0) {
			QRemoteObjectSettingsStore::disconnectNotify(signal);
			return;
		}

		const QMetaMethod& signal_ret = signal;
		// Cast returned reference into pointer
		QMetaMethod* sigval1 = const_cast<QMetaMethod*>(&signal_ret);
		miqt_exec_callback_QRemoteObjectSettingsStore_disconnectNotify(this, handle__disconnectNotify, sigval1);

	}

	friend void QRemoteObjectSettingsStore_virtualbase_disconnectNotify(void* self, QMetaMethod* signal);

	// Wrappers to allow calling protected methods:
	friend QObject* QRemoteObjectSettingsStore_protectedbase_sender(bool* _dynamic_cast_ok, const void* self);
	friend int QRemoteObjectSettingsStore_protectedbase_senderSignalIndex(bool* _dynamic_cast_ok, const void* self);
	friend int QRemoteObjectSettingsStore_protectedbase_receivers(bool* _dynamic_cast_ok, const void* self, const char* signal);
	friend bool QRemoteObjectSettingsStore_protectedbase_isSignalConnected(bool* _dynamic_cast_ok, const void* self, QMetaMethod* signal);
};

QRemoteObjectSettingsStore* QRemoteObjectSettingsStore_new() {
	return new (std::nothrow) VirtualQRemoteObjectSettingsStore();
}

QRemoteObjectSettingsStore* QRemoteObjectSettingsStore_new2(QObject* parent) {
	return new (std::nothrow) VirtualQRemoteObjectSettingsStore(parent);
}

void QRemoteObjectSettingsStore_virtbase(QRemoteObjectSettingsStore* src, QRemoteObjectAbstractPersistedStore** outptr_QRemoteObjectAbstractPersistedStore) {
	*outptr_QRemoteObjectAbstractPersistedStore = static_cast<QRemoteObjectAbstractPersistedStore*>(src);
}

QMetaObject* QRemoteObjectSettingsStore_metaObject(const QRemoteObjectSettingsStore* self) {
	return (QMetaObject*) self->metaObject();
}

void* QRemoteObjectSettingsStore_metacast(QRemoteObjectSettingsStore* self, const char* param1) {
	return self->qt_metacast(param1);
}

int QRemoteObjectSettingsStore_metacall(QRemoteObjectSettingsStore* self, int param1, int param2, void** param3) {
	return self->qt_metacall(static_cast<QMetaObject::Call>(param1), static_cast<int>(param2), param3);
}

struct seaqt_string QRemoteObjectSettingsStore_tr(const char* s) {
	QString _ret = QRemoteObjectSettingsStore::tr(s);
	// Convert QString from UTF-16 in C++ RAII memory to UTF-8 in manually-managed C memory
	QByteArray _b = _ret.toUtf8();
	struct seaqt_string _ms;
	_ms.len = _b.length();
	_ms.data = static_cast<char*>(malloc(_ms.len));
	memcpy(_ms.data, _b.data(), _ms.len);
	return _ms;
}

void QRemoteObjectSettingsStore_saveProperties(QRemoteObjectSettingsStore* self, struct seaqt_string repName, struct seaqt_string repSig, struct seaqt_array /* of QVariant* */  values) {
	QString repName_QString = QString::fromUtf8(repName.data, repName.len);
	QByteArray repSig_QByteArray(repSig.data, repSig.len);
	QVariantList values_QList;
	values_QList.reserve(values.len);
	QVariant** values_arr = static_cast<QVariant**>(values.data);
	for(size_t i = 0; i < values.len; ++i) {
		values_QList.push_back(*(values_arr[i]));
	}
	self->saveProperties(repName_QString, repSig_QByteArray, values_QList);
}

struct seaqt_array /* of QVariant* */  QRemoteObjectSettingsStore_restoreProperties(QRemoteObjectSettingsStore* self, struct seaqt_string repName, struct seaqt_string repSig) {
	QString repName_QString = QString::fromUtf8(repName.data, repName.len);
	QByteArray repSig_QByteArray(repSig.data, repSig.len);
	QVariantList _ret = self->restoreProperties(repName_QString, repSig_QByteArray);
	// Convert QList<> from C++ memory to manually-managed C memory
	QVariant** _arr = static_cast<QVariant**>(malloc(sizeof(QVariant*) * _ret.length()));
	for (size_t i = 0, e = _ret.length(); i < e; ++i) {
		_arr[i] = new QVariant(_ret[i]);
	}
	struct seaqt_array _out;
	_out.len = _ret.length();
	_out.data = static_cast<void*>(_arr);
	return _out;
}

struct seaqt_string QRemoteObjectSettingsStore_tr2(const char* s, const char* c) {
	QString _ret = QRemoteObjectSettingsStore::tr(s, c);
	// Convert QString from UTF-16 in C++ RAII memory to UTF-8 in manually-managed C memory
	QByteArray _b = _ret.toUtf8();
	struct seaqt_string _ms;
	_ms.len = _b.length();
	_ms.data = static_cast<char*>(malloc(_ms.len));
	memcpy(_ms.data, _b.data(), _ms.len);
	return _ms;
}

struct seaqt_string QRemoteObjectSettingsStore_tr3(const char* s, const char* c, int n) {
	QString _ret = QRemoteObjectSettingsStore::tr(s, c, static_cast<int>(n));
	// Convert QString from UTF-16 in C++ RAII memory to UTF-8 in manually-managed C memory
	QByteArray _b = _ret.toUtf8();
	struct seaqt_string _ms;
	_ms.len = _b.length();
	_ms.data = static_cast<char*>(malloc(_ms.len));
	memcpy(_ms.data, _b.data(), _ms.len);
	return _ms;
}

const QMetaObject* QRemoteObjectSettingsStore_staticMetaObject() { return &QRemoteObjectSettingsStore::staticMetaObject; }
bool QRemoteObjectSettingsStore_override_virtual_metaObject(void* self, intptr_t slot) {
	VirtualQRemoteObjectSettingsStore* self_cast = dynamic_cast<VirtualQRemoteObjectSettingsStore*>( (QRemoteObjectSettingsStore*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__metaObject = slot;
	return true;
}

QMetaObject* QRemoteObjectSettingsStore_virtualbase_metaObject(const void* self) {
	return (QMetaObject*) static_cast<const VirtualQRemoteObjectSettingsStore*>(self)->QRemoteObjectSettingsStore::metaObject();
}

bool QRemoteObjectSettingsStore_override_virtual_metacast(void* self, intptr_t slot) {
	VirtualQRemoteObjectSettingsStore* self_cast = dynamic_cast<VirtualQRemoteObjectSettingsStore*>( (QRemoteObjectSettingsStore*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__metacast = slot;
	return true;
}

void* QRemoteObjectSettingsStore_virtualbase_metacast(void* self, const char* param1) {
	return static_cast<VirtualQRemoteObjectSettingsStore*>(self)->QRemoteObjectSettingsStore::qt_metacast(param1);
}

bool QRemoteObjectSettingsStore_override_virtual_metacall(void* self, intptr_t slot) {
	VirtualQRemoteObjectSettingsStore* self_cast = dynamic_cast<VirtualQRemoteObjectSettingsStore*>( (QRemoteObjectSettingsStore*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__metacall = slot;
	return true;
}

int QRemoteObjectSettingsStore_virtualbase_metacall(void* self, int param1, int param2, void** param3) {
	return static_cast<VirtualQRemoteObjectSettingsStore*>(self)->QRemoteObjectSettingsStore::qt_metacall(static_cast<QMetaObject::Call>(param1), static_cast<int>(param2), param3);
}

bool QRemoteObjectSettingsStore_override_virtual_saveProperties(void* self, intptr_t slot) {
	VirtualQRemoteObjectSettingsStore* self_cast = dynamic_cast<VirtualQRemoteObjectSettingsStore*>( (QRemoteObjectSettingsStore*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__saveProperties = slot;
	return true;
}

void QRemoteObjectSettingsStore_virtualbase_saveProperties(void* self, struct seaqt_string repName, struct seaqt_string repSig, struct seaqt_array /* of QVariant* */  values) {
	QString repName_QString = QString::fromUtf8(repName.data, repName.len);
	QByteArray repSig_QByteArray(repSig.data, repSig.len);
	QVariantList values_QList;
	values_QList.reserve(values.len);
	QVariant** values_arr = static_cast<QVariant**>(values.data);
	for(size_t i = 0; i < values.len; ++i) {
		values_QList.push_back(*(values_arr[i]));
	}
	static_cast<VirtualQRemoteObjectSettingsStore*>(self)->QRemoteObjectSettingsStore::saveProperties(repName_QString, repSig_QByteArray, values_QList);
}

bool QRemoteObjectSettingsStore_override_virtual_restoreProperties(void* self, intptr_t slot) {
	VirtualQRemoteObjectSettingsStore* self_cast = dynamic_cast<VirtualQRemoteObjectSettingsStore*>( (QRemoteObjectSettingsStore*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__restoreProperties = slot;
	return true;
}

struct seaqt_array /* of QVariant* */  QRemoteObjectSettingsStore_virtualbase_restoreProperties(void* self, struct seaqt_string repName, struct seaqt_string repSig) {
	QString repName_QString = QString::fromUtf8(repName.data, repName.len);
	QByteArray repSig_QByteArray(repSig.data, repSig.len);
	QVariantList _ret = static_cast<VirtualQRemoteObjectSettingsStore*>(self)->QRemoteObjectSettingsStore::restoreProperties(repName_QString, repSig_QByteArray);
	// Convert QList<> from C++ memory to manually-managed C memory
	QVariant** _arr = static_cast<QVariant**>(malloc(sizeof(QVariant*) * _ret.length()));
	for (size_t i = 0, e = _ret.length(); i < e; ++i) {
		_arr[i] = new QVariant(_ret[i]);
	}
	struct seaqt_array _out;
	_out.len = _ret.length();
	_out.data = static_cast<void*>(_arr);
	return _out;
}

bool QRemoteObjectSettingsStore_override_virtual_event(void* self, intptr_t slot) {
	VirtualQRemoteObjectSettingsStore* self_cast = dynamic_cast<VirtualQRemoteObjectSettingsStore*>( (QRemoteObjectSettingsStore*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__event = slot;
	return true;
}

bool QRemoteObjectSettingsStore_virtualbase_event(void* self, QEvent* event) {
	return static_cast<VirtualQRemoteObjectSettingsStore*>(self)->QRemoteObjectSettingsStore::event(event);
}

bool QRemoteObjectSettingsStore_override_virtual_eventFilter(void* self, intptr_t slot) {
	VirtualQRemoteObjectSettingsStore* self_cast = dynamic_cast<VirtualQRemoteObjectSettingsStore*>( (QRemoteObjectSettingsStore*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__eventFilter = slot;
	return true;
}

bool QRemoteObjectSettingsStore_virtualbase_eventFilter(void* self, QObject* watched, QEvent* event) {
	return static_cast<VirtualQRemoteObjectSettingsStore*>(self)->QRemoteObjectSettingsStore::eventFilter(watched, event);
}

bool QRemoteObjectSettingsStore_override_virtual_timerEvent(void* self, intptr_t slot) {
	VirtualQRemoteObjectSettingsStore* self_cast = dynamic_cast<VirtualQRemoteObjectSettingsStore*>( (QRemoteObjectSettingsStore*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__timerEvent = slot;
	return true;
}

void QRemoteObjectSettingsStore_virtualbase_timerEvent(void* self, QTimerEvent* event) {
	static_cast<VirtualQRemoteObjectSettingsStore*>(self)->QRemoteObjectSettingsStore::timerEvent(event);
}

bool QRemoteObjectSettingsStore_override_virtual_childEvent(void* self, intptr_t slot) {
	VirtualQRemoteObjectSettingsStore* self_cast = dynamic_cast<VirtualQRemoteObjectSettingsStore*>( (QRemoteObjectSettingsStore*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__childEvent = slot;
	return true;
}

void QRemoteObjectSettingsStore_virtualbase_childEvent(void* self, QChildEvent* event) {
	static_cast<VirtualQRemoteObjectSettingsStore*>(self)->QRemoteObjectSettingsStore::childEvent(event);
}

bool QRemoteObjectSettingsStore_override_virtual_customEvent(void* self, intptr_t slot) {
	VirtualQRemoteObjectSettingsStore* self_cast = dynamic_cast<VirtualQRemoteObjectSettingsStore*>( (QRemoteObjectSettingsStore*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__customEvent = slot;
	return true;
}

void QRemoteObjectSettingsStore_virtualbase_customEvent(void* self, QEvent* event) {
	static_cast<VirtualQRemoteObjectSettingsStore*>(self)->QRemoteObjectSettingsStore::customEvent(event);
}

bool QRemoteObjectSettingsStore_override_virtual_connectNotify(void* self, intptr_t slot) {
	VirtualQRemoteObjectSettingsStore* self_cast = dynamic_cast<VirtualQRemoteObjectSettingsStore*>( (QRemoteObjectSettingsStore*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__connectNotify = slot;
	return true;
}

void QRemoteObjectSettingsStore_virtualbase_connectNotify(void* self, QMetaMethod* signal) {
	static_cast<VirtualQRemoteObjectSettingsStore*>(self)->QRemoteObjectSettingsStore::connectNotify(*signal);
}

bool QRemoteObjectSettingsStore_override_virtual_disconnectNotify(void* self, intptr_t slot) {
	VirtualQRemoteObjectSettingsStore* self_cast = dynamic_cast<VirtualQRemoteObjectSettingsStore*>( (QRemoteObjectSettingsStore*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__disconnectNotify = slot;
	return true;
}

void QRemoteObjectSettingsStore_virtualbase_disconnectNotify(void* self, QMetaMethod* signal) {
	static_cast<VirtualQRemoteObjectSettingsStore*>(self)->QRemoteObjectSettingsStore::disconnectNotify(*signal);
}

QObject* QRemoteObjectSettingsStore_protectedbase_sender(bool* _dynamic_cast_ok, const void* self) {
	VirtualQRemoteObjectSettingsStore* self_cast = dynamic_cast<VirtualQRemoteObjectSettingsStore*>( (QRemoteObjectSettingsStore*)(self) );
	if (self_cast == nullptr) {
		*_dynamic_cast_ok = false;
		return nullptr;
	}

	*_dynamic_cast_ok = true;
	return self_cast->sender();
}

int QRemoteObjectSettingsStore_protectedbase_senderSignalIndex(bool* _dynamic_cast_ok, const void* self) {
	VirtualQRemoteObjectSettingsStore* self_cast = dynamic_cast<VirtualQRemoteObjectSettingsStore*>( (QRemoteObjectSettingsStore*)(self) );
	if (self_cast == nullptr) {
		*_dynamic_cast_ok = false;
		return 0;
	}

	*_dynamic_cast_ok = true;
	return self_cast->senderSignalIndex();
}

int QRemoteObjectSettingsStore_protectedbase_receivers(bool* _dynamic_cast_ok, const void* self, const char* signal) {
	VirtualQRemoteObjectSettingsStore* self_cast = dynamic_cast<VirtualQRemoteObjectSettingsStore*>( (QRemoteObjectSettingsStore*)(self) );
	if (self_cast == nullptr) {
		*_dynamic_cast_ok = false;
		return 0;
	}

	*_dynamic_cast_ok = true;
	return self_cast->receivers(signal);
}

bool QRemoteObjectSettingsStore_protectedbase_isSignalConnected(bool* _dynamic_cast_ok, const void* self, QMetaMethod* signal) {
	VirtualQRemoteObjectSettingsStore* self_cast = dynamic_cast<VirtualQRemoteObjectSettingsStore*>( (QRemoteObjectSettingsStore*)(self) );
	if (self_cast == nullptr) {
		*_dynamic_cast_ok = false;
		return false;
	}

	*_dynamic_cast_ok = true;
	return self_cast->isSignalConnected(*signal);
}

void QRemoteObjectSettingsStore_delete(QRemoteObjectSettingsStore* self) {
	delete self;
}

