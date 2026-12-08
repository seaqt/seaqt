#include <QAbstractItemModel>
#include <QAbstractItemModelReplica>
#include <QByteArray>
#include <QChildEvent>
#include <QEvent>
#include <QIODevice>
#include <QItemSelectionModel>
#include <QList>
#include <QMetaMethod>
#include <QMetaObject>
#include <QObject>
#include <QPair>
#include <QRemoteObjectAbstractPersistedStore>
#include <QRemoteObjectDynamicReplica>
#include <QRemoteObjectHost>
#include <QRemoteObjectHostBase>
#include <QRemoteObjectNode>
#include <QRemoteObjectRegistry>
#include <QRemoteObjectRegistryHost>
#include <QRemoteObjectSourceLocationInfo>
#include <QString>
#include <QByteArray>
#include <cstring>
#include <QTimerEvent>
#include <QUrl>
#include <QVariant>
#include <qremoteobjectnode.h>
#include "gen_qremoteobjectnode.h"

#ifdef __cplusplus
extern "C" {
#endif

QMetaObject* miqt_exec_callback_QRemoteObjectAbstractPersistedStore_metaObject(const QRemoteObjectAbstractPersistedStore*, intptr_t);
void* miqt_exec_callback_QRemoteObjectAbstractPersistedStore_metacast(QRemoteObjectAbstractPersistedStore*, intptr_t, const char*);
int miqt_exec_callback_QRemoteObjectAbstractPersistedStore_metacall(QRemoteObjectAbstractPersistedStore*, intptr_t, int, int, void**);
void miqt_exec_callback_QRemoteObjectAbstractPersistedStore_saveProperties(QRemoteObjectAbstractPersistedStore*, intptr_t, struct seaqt_string, struct seaqt_string, struct seaqt_array /* of QVariant* */ );
struct seaqt_array /* of QVariant* */  miqt_exec_callback_QRemoteObjectAbstractPersistedStore_restoreProperties(QRemoteObjectAbstractPersistedStore*, intptr_t, struct seaqt_string, struct seaqt_string);
bool miqt_exec_callback_QRemoteObjectAbstractPersistedStore_event(QRemoteObjectAbstractPersistedStore*, intptr_t, QEvent*);
bool miqt_exec_callback_QRemoteObjectAbstractPersistedStore_eventFilter(QRemoteObjectAbstractPersistedStore*, intptr_t, QObject*, QEvent*);
void miqt_exec_callback_QRemoteObjectAbstractPersistedStore_timerEvent(QRemoteObjectAbstractPersistedStore*, intptr_t, QTimerEvent*);
void miqt_exec_callback_QRemoteObjectAbstractPersistedStore_childEvent(QRemoteObjectAbstractPersistedStore*, intptr_t, QChildEvent*);
void miqt_exec_callback_QRemoteObjectAbstractPersistedStore_customEvent(QRemoteObjectAbstractPersistedStore*, intptr_t, QEvent*);
void miqt_exec_callback_QRemoteObjectAbstractPersistedStore_connectNotify(QRemoteObjectAbstractPersistedStore*, intptr_t, QMetaMethod*);
void miqt_exec_callback_QRemoteObjectAbstractPersistedStore_disconnectNotify(QRemoteObjectAbstractPersistedStore*, intptr_t, QMetaMethod*);
void miqt_exec_callback_QRemoteObjectNode_remoteObjectAdded(intptr_t, struct seaqt_map /* tuple of struct seaqt_string and QRemoteObjectSourceLocationInfo* */ );
void miqt_exec_callback_QRemoteObjectNode_remoteObjectRemoved(intptr_t, struct seaqt_map /* tuple of struct seaqt_string and QRemoteObjectSourceLocationInfo* */ );
void miqt_exec_callback_QRemoteObjectNode_error(intptr_t, int);
void miqt_exec_callback_QRemoteObjectNode_heartbeatIntervalChanged(intptr_t, int);
QMetaObject* miqt_exec_callback_QRemoteObjectNode_metaObject(const QRemoteObjectNode*, intptr_t);
void* miqt_exec_callback_QRemoteObjectNode_metacast(QRemoteObjectNode*, intptr_t, const char*);
int miqt_exec_callback_QRemoteObjectNode_metacall(QRemoteObjectNode*, intptr_t, int, int, void**);
void miqt_exec_callback_QRemoteObjectNode_setName(QRemoteObjectNode*, intptr_t, struct seaqt_string);
bool miqt_exec_callback_QRemoteObjectNode_setRegistryUrl(QRemoteObjectNode*, intptr_t, QUrl*);
void miqt_exec_callback_QRemoteObjectNode_timerEvent(QRemoteObjectNode*, intptr_t, QTimerEvent*);
bool miqt_exec_callback_QRemoteObjectNode_event(QRemoteObjectNode*, intptr_t, QEvent*);
bool miqt_exec_callback_QRemoteObjectNode_eventFilter(QRemoteObjectNode*, intptr_t, QObject*, QEvent*);
void miqt_exec_callback_QRemoteObjectNode_childEvent(QRemoteObjectNode*, intptr_t, QChildEvent*);
void miqt_exec_callback_QRemoteObjectNode_customEvent(QRemoteObjectNode*, intptr_t, QEvent*);
void miqt_exec_callback_QRemoteObjectNode_connectNotify(QRemoteObjectNode*, intptr_t, QMetaMethod*);
void miqt_exec_callback_QRemoteObjectNode_disconnectNotify(QRemoteObjectNode*, intptr_t, QMetaMethod*);
void miqt_exec_callback_QRemoteObjectHost_hostUrlChanged(intptr_t);
QMetaObject* miqt_exec_callback_QRemoteObjectHost_metaObject(const QRemoteObjectHost*, intptr_t);
void* miqt_exec_callback_QRemoteObjectHost_metacast(QRemoteObjectHost*, intptr_t, const char*);
int miqt_exec_callback_QRemoteObjectHost_metacall(QRemoteObjectHost*, intptr_t, int, int, void**);
QUrl* miqt_exec_callback_QRemoteObjectHost_hostUrl(const QRemoteObjectHost*, intptr_t);
bool miqt_exec_callback_QRemoteObjectHost_setHostUrl(QRemoteObjectHost*, intptr_t, QUrl*, int);
void miqt_exec_callback_QRemoteObjectHost_setName(QRemoteObjectHost*, intptr_t, struct seaqt_string);
bool miqt_exec_callback_QRemoteObjectHost_setRegistryUrl(QRemoteObjectHost*, intptr_t, QUrl*);
void miqt_exec_callback_QRemoteObjectHost_timerEvent(QRemoteObjectHost*, intptr_t, QTimerEvent*);
bool miqt_exec_callback_QRemoteObjectHost_event(QRemoteObjectHost*, intptr_t, QEvent*);
bool miqt_exec_callback_QRemoteObjectHost_eventFilter(QRemoteObjectHost*, intptr_t, QObject*, QEvent*);
void miqt_exec_callback_QRemoteObjectHost_childEvent(QRemoteObjectHost*, intptr_t, QChildEvent*);
void miqt_exec_callback_QRemoteObjectHost_customEvent(QRemoteObjectHost*, intptr_t, QEvent*);
void miqt_exec_callback_QRemoteObjectHost_connectNotify(QRemoteObjectHost*, intptr_t, QMetaMethod*);
void miqt_exec_callback_QRemoteObjectHost_disconnectNotify(QRemoteObjectHost*, intptr_t, QMetaMethod*);
QMetaObject* miqt_exec_callback_QRemoteObjectRegistryHost_metaObject(const QRemoteObjectRegistryHost*, intptr_t);
void* miqt_exec_callback_QRemoteObjectRegistryHost_metacast(QRemoteObjectRegistryHost*, intptr_t, const char*);
int miqt_exec_callback_QRemoteObjectRegistryHost_metacall(QRemoteObjectRegistryHost*, intptr_t, int, int, void**);
bool miqt_exec_callback_QRemoteObjectRegistryHost_setRegistryUrl(QRemoteObjectRegistryHost*, intptr_t, QUrl*);
void miqt_exec_callback_QRemoteObjectRegistryHost_setName(QRemoteObjectRegistryHost*, intptr_t, struct seaqt_string);
QUrl* miqt_exec_callback_QRemoteObjectRegistryHost_hostUrl(const QRemoteObjectRegistryHost*, intptr_t);
bool miqt_exec_callback_QRemoteObjectRegistryHost_setHostUrl(QRemoteObjectRegistryHost*, intptr_t, QUrl*, int);
void miqt_exec_callback_QRemoteObjectRegistryHost_timerEvent(QRemoteObjectRegistryHost*, intptr_t, QTimerEvent*);
bool miqt_exec_callback_QRemoteObjectRegistryHost_event(QRemoteObjectRegistryHost*, intptr_t, QEvent*);
bool miqt_exec_callback_QRemoteObjectRegistryHost_eventFilter(QRemoteObjectRegistryHost*, intptr_t, QObject*, QEvent*);
void miqt_exec_callback_QRemoteObjectRegistryHost_childEvent(QRemoteObjectRegistryHost*, intptr_t, QChildEvent*);
void miqt_exec_callback_QRemoteObjectRegistryHost_customEvent(QRemoteObjectRegistryHost*, intptr_t, QEvent*);
void miqt_exec_callback_QRemoteObjectRegistryHost_connectNotify(QRemoteObjectRegistryHost*, intptr_t, QMetaMethod*);
void miqt_exec_callback_QRemoteObjectRegistryHost_disconnectNotify(QRemoteObjectRegistryHost*, intptr_t, QMetaMethod*);
#ifdef __cplusplus
} /* extern C */
#endif

class VirtualQRemoteObjectAbstractPersistedStore final : public QRemoteObjectAbstractPersistedStore {
public:

	VirtualQRemoteObjectAbstractPersistedStore(): QRemoteObjectAbstractPersistedStore() {}
	VirtualQRemoteObjectAbstractPersistedStore(QObject* parent): QRemoteObjectAbstractPersistedStore(parent) {}

	virtual ~VirtualQRemoteObjectAbstractPersistedStore() override = default;

	// cgo.Handle value for overwritten implementation
	intptr_t handle__metaObject = 0;

	// Subclass to allow providing a Go implementation
	virtual const QMetaObject* metaObject() const override {
		if (handle__metaObject == 0) {
			return QRemoteObjectAbstractPersistedStore::metaObject();
		}

		QMetaObject* callback_return_value = miqt_exec_callback_QRemoteObjectAbstractPersistedStore_metaObject(this, handle__metaObject);
		return callback_return_value;
	}

	friend QMetaObject* QRemoteObjectAbstractPersistedStore_virtualbase_metaObject(const void* self);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__metacast = 0;

	// Subclass to allow providing a Go implementation
	virtual void* qt_metacast(const char* param1) override {
		if (handle__metacast == 0) {
			return QRemoteObjectAbstractPersistedStore::qt_metacast(param1);
		}

		const char* sigval1 = (const char*) param1;
		void* callback_return_value = miqt_exec_callback_QRemoteObjectAbstractPersistedStore_metacast(this, handle__metacast, sigval1);
		return callback_return_value;
	}

	friend void* QRemoteObjectAbstractPersistedStore_virtualbase_metacast(void* self, const char* param1);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__metacall = 0;

	// Subclass to allow providing a Go implementation
	virtual int qt_metacall(QMetaObject::Call param1, int param2, void** param3) override {
		if (handle__metacall == 0) {
			return QRemoteObjectAbstractPersistedStore::qt_metacall(param1, param2, param3);
		}

		QMetaObject::Call param1_ret = param1;
		int sigval1 = static_cast<int>(param1_ret);
		int sigval2 = param2;
		void** sigval3 = param3;
		int callback_return_value = miqt_exec_callback_QRemoteObjectAbstractPersistedStore_metacall(this, handle__metacall, sigval1, sigval2, sigval3);
		return static_cast<int>(callback_return_value);
	}

	friend int QRemoteObjectAbstractPersistedStore_virtualbase_metacall(void* self, int param1, int param2, void** param3);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__saveProperties = 0;

	// Subclass to allow providing a Go implementation
	virtual void saveProperties(const QString& repName, const QByteArray& repSig, const QVariantList& values) override {
		if (handle__saveProperties == 0) {
			return; // Pure virtual, there is no base we can call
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
		miqt_exec_callback_QRemoteObjectAbstractPersistedStore_saveProperties(this, handle__saveProperties, sigval1, sigval2, sigval3);

	}

	// cgo.Handle value for overwritten implementation
	intptr_t handle__restoreProperties = 0;

	// Subclass to allow providing a Go implementation
	virtual QVariantList restoreProperties(const QString& repName, const QByteArray& repSig) override {
		if (handle__restoreProperties == 0) {
			return QVariantList(); // Pure virtual, there is no base we can call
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
		struct seaqt_array /* of QVariant* */  callback_return_value = miqt_exec_callback_QRemoteObjectAbstractPersistedStore_restoreProperties(this, handle__restoreProperties, sigval1, sigval2);
		QVariantList callback_return_value_QList;
		callback_return_value_QList.reserve(callback_return_value.len);
		QVariant** callback_return_value_arr = static_cast<QVariant**>(callback_return_value.data);
		for(size_t i = 0; i < callback_return_value.len; ++i) {
			callback_return_value_QList.push_back(*(callback_return_value_arr[i]));
		}
		free(callback_return_value.data);
		return callback_return_value_QList;
	}

	// cgo.Handle value for overwritten implementation
	intptr_t handle__event = 0;

	// Subclass to allow providing a Go implementation
	virtual bool event(QEvent* event) override {
		if (handle__event == 0) {
			return QRemoteObjectAbstractPersistedStore::event(event);
		}

		QEvent* sigval1 = event;
		bool callback_return_value = miqt_exec_callback_QRemoteObjectAbstractPersistedStore_event(this, handle__event, sigval1);
		return callback_return_value;
	}

	friend bool QRemoteObjectAbstractPersistedStore_virtualbase_event(void* self, QEvent* event);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__eventFilter = 0;

	// Subclass to allow providing a Go implementation
	virtual bool eventFilter(QObject* watched, QEvent* event) override {
		if (handle__eventFilter == 0) {
			return QRemoteObjectAbstractPersistedStore::eventFilter(watched, event);
		}

		QObject* sigval1 = watched;
		QEvent* sigval2 = event;
		bool callback_return_value = miqt_exec_callback_QRemoteObjectAbstractPersistedStore_eventFilter(this, handle__eventFilter, sigval1, sigval2);
		return callback_return_value;
	}

	friend bool QRemoteObjectAbstractPersistedStore_virtualbase_eventFilter(void* self, QObject* watched, QEvent* event);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__timerEvent = 0;

	// Subclass to allow providing a Go implementation
	virtual void timerEvent(QTimerEvent* event) override {
		if (handle__timerEvent == 0) {
			QRemoteObjectAbstractPersistedStore::timerEvent(event);
			return;
		}

		QTimerEvent* sigval1 = event;
		miqt_exec_callback_QRemoteObjectAbstractPersistedStore_timerEvent(this, handle__timerEvent, sigval1);

	}

	friend void QRemoteObjectAbstractPersistedStore_virtualbase_timerEvent(void* self, QTimerEvent* event);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__childEvent = 0;

	// Subclass to allow providing a Go implementation
	virtual void childEvent(QChildEvent* event) override {
		if (handle__childEvent == 0) {
			QRemoteObjectAbstractPersistedStore::childEvent(event);
			return;
		}

		QChildEvent* sigval1 = event;
		miqt_exec_callback_QRemoteObjectAbstractPersistedStore_childEvent(this, handle__childEvent, sigval1);

	}

	friend void QRemoteObjectAbstractPersistedStore_virtualbase_childEvent(void* self, QChildEvent* event);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__customEvent = 0;

	// Subclass to allow providing a Go implementation
	virtual void customEvent(QEvent* event) override {
		if (handle__customEvent == 0) {
			QRemoteObjectAbstractPersistedStore::customEvent(event);
			return;
		}

		QEvent* sigval1 = event;
		miqt_exec_callback_QRemoteObjectAbstractPersistedStore_customEvent(this, handle__customEvent, sigval1);

	}

	friend void QRemoteObjectAbstractPersistedStore_virtualbase_customEvent(void* self, QEvent* event);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__connectNotify = 0;

	// Subclass to allow providing a Go implementation
	virtual void connectNotify(const QMetaMethod& signal) override {
		if (handle__connectNotify == 0) {
			QRemoteObjectAbstractPersistedStore::connectNotify(signal);
			return;
		}

		const QMetaMethod& signal_ret = signal;
		// Cast returned reference into pointer
		QMetaMethod* sigval1 = const_cast<QMetaMethod*>(&signal_ret);
		miqt_exec_callback_QRemoteObjectAbstractPersistedStore_connectNotify(this, handle__connectNotify, sigval1);

	}

	friend void QRemoteObjectAbstractPersistedStore_virtualbase_connectNotify(void* self, QMetaMethod* signal);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__disconnectNotify = 0;

	// Subclass to allow providing a Go implementation
	virtual void disconnectNotify(const QMetaMethod& signal) override {
		if (handle__disconnectNotify == 0) {
			QRemoteObjectAbstractPersistedStore::disconnectNotify(signal);
			return;
		}

		const QMetaMethod& signal_ret = signal;
		// Cast returned reference into pointer
		QMetaMethod* sigval1 = const_cast<QMetaMethod*>(&signal_ret);
		miqt_exec_callback_QRemoteObjectAbstractPersistedStore_disconnectNotify(this, handle__disconnectNotify, sigval1);

	}

	friend void QRemoteObjectAbstractPersistedStore_virtualbase_disconnectNotify(void* self, QMetaMethod* signal);

	// Wrappers to allow calling protected methods:
	friend QObject* QRemoteObjectAbstractPersistedStore_protectedbase_sender(bool* _dynamic_cast_ok, const void* self);
	friend int QRemoteObjectAbstractPersistedStore_protectedbase_senderSignalIndex(bool* _dynamic_cast_ok, const void* self);
	friend int QRemoteObjectAbstractPersistedStore_protectedbase_receivers(bool* _dynamic_cast_ok, const void* self, const char* signal);
	friend bool QRemoteObjectAbstractPersistedStore_protectedbase_isSignalConnected(bool* _dynamic_cast_ok, const void* self, QMetaMethod* signal);
};

QRemoteObjectAbstractPersistedStore* QRemoteObjectAbstractPersistedStore_new() {
	return new (std::nothrow) VirtualQRemoteObjectAbstractPersistedStore();
}

QRemoteObjectAbstractPersistedStore* QRemoteObjectAbstractPersistedStore_new2(QObject* parent) {
	return new (std::nothrow) VirtualQRemoteObjectAbstractPersistedStore(parent);
}

void QRemoteObjectAbstractPersistedStore_virtbase(QRemoteObjectAbstractPersistedStore* src, QObject** outptr_QObject) {
	*outptr_QObject = static_cast<QObject*>(src);
}

QMetaObject* QRemoteObjectAbstractPersistedStore_metaObject(const QRemoteObjectAbstractPersistedStore* self) {
	return (QMetaObject*) self->metaObject();
}

void* QRemoteObjectAbstractPersistedStore_metacast(QRemoteObjectAbstractPersistedStore* self, const char* param1) {
	return self->qt_metacast(param1);
}

int QRemoteObjectAbstractPersistedStore_metacall(QRemoteObjectAbstractPersistedStore* self, int param1, int param2, void** param3) {
	return self->qt_metacall(static_cast<QMetaObject::Call>(param1), static_cast<int>(param2), param3);
}

struct seaqt_string QRemoteObjectAbstractPersistedStore_tr(const char* s) {
	QString _ret = QRemoteObjectAbstractPersistedStore::tr(s);
	// Convert QString from UTF-16 in C++ RAII memory to UTF-8 in manually-managed C memory
	QByteArray _b = _ret.toUtf8();
	struct seaqt_string _ms;
	_ms.len = _b.length();
	_ms.data = static_cast<char*>(malloc(_ms.len));
	memcpy(_ms.data, _b.data(), _ms.len);
	return _ms;
}

void QRemoteObjectAbstractPersistedStore_saveProperties(QRemoteObjectAbstractPersistedStore* self, struct seaqt_string repName, struct seaqt_string repSig, struct seaqt_array /* of QVariant* */  values) {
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

struct seaqt_array /* of QVariant* */  QRemoteObjectAbstractPersistedStore_restoreProperties(QRemoteObjectAbstractPersistedStore* self, struct seaqt_string repName, struct seaqt_string repSig) {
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

struct seaqt_string QRemoteObjectAbstractPersistedStore_tr2(const char* s, const char* c) {
	QString _ret = QRemoteObjectAbstractPersistedStore::tr(s, c);
	// Convert QString from UTF-16 in C++ RAII memory to UTF-8 in manually-managed C memory
	QByteArray _b = _ret.toUtf8();
	struct seaqt_string _ms;
	_ms.len = _b.length();
	_ms.data = static_cast<char*>(malloc(_ms.len));
	memcpy(_ms.data, _b.data(), _ms.len);
	return _ms;
}

struct seaqt_string QRemoteObjectAbstractPersistedStore_tr3(const char* s, const char* c, int n) {
	QString _ret = QRemoteObjectAbstractPersistedStore::tr(s, c, static_cast<int>(n));
	// Convert QString from UTF-16 in C++ RAII memory to UTF-8 in manually-managed C memory
	QByteArray _b = _ret.toUtf8();
	struct seaqt_string _ms;
	_ms.len = _b.length();
	_ms.data = static_cast<char*>(malloc(_ms.len));
	memcpy(_ms.data, _b.data(), _ms.len);
	return _ms;
}

const QMetaObject* QRemoteObjectAbstractPersistedStore_staticMetaObject() { return &QRemoteObjectAbstractPersistedStore::staticMetaObject; }
bool QRemoteObjectAbstractPersistedStore_override_virtual_metaObject(void* self, intptr_t slot) {
	VirtualQRemoteObjectAbstractPersistedStore* self_cast = dynamic_cast<VirtualQRemoteObjectAbstractPersistedStore*>( (QRemoteObjectAbstractPersistedStore*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__metaObject = slot;
	return true;
}

QMetaObject* QRemoteObjectAbstractPersistedStore_virtualbase_metaObject(const void* self) {
	return (QMetaObject*) static_cast<const VirtualQRemoteObjectAbstractPersistedStore*>(self)->QRemoteObjectAbstractPersistedStore::metaObject();
}

bool QRemoteObjectAbstractPersistedStore_override_virtual_metacast(void* self, intptr_t slot) {
	VirtualQRemoteObjectAbstractPersistedStore* self_cast = dynamic_cast<VirtualQRemoteObjectAbstractPersistedStore*>( (QRemoteObjectAbstractPersistedStore*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__metacast = slot;
	return true;
}

void* QRemoteObjectAbstractPersistedStore_virtualbase_metacast(void* self, const char* param1) {
	return static_cast<VirtualQRemoteObjectAbstractPersistedStore*>(self)->QRemoteObjectAbstractPersistedStore::qt_metacast(param1);
}

bool QRemoteObjectAbstractPersistedStore_override_virtual_metacall(void* self, intptr_t slot) {
	VirtualQRemoteObjectAbstractPersistedStore* self_cast = dynamic_cast<VirtualQRemoteObjectAbstractPersistedStore*>( (QRemoteObjectAbstractPersistedStore*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__metacall = slot;
	return true;
}

int QRemoteObjectAbstractPersistedStore_virtualbase_metacall(void* self, int param1, int param2, void** param3) {
	return static_cast<VirtualQRemoteObjectAbstractPersistedStore*>(self)->QRemoteObjectAbstractPersistedStore::qt_metacall(static_cast<QMetaObject::Call>(param1), static_cast<int>(param2), param3);
}

bool QRemoteObjectAbstractPersistedStore_override_virtual_saveProperties(void* self, intptr_t slot) {
	VirtualQRemoteObjectAbstractPersistedStore* self_cast = dynamic_cast<VirtualQRemoteObjectAbstractPersistedStore*>( (QRemoteObjectAbstractPersistedStore*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__saveProperties = slot;
	return true;
}

bool QRemoteObjectAbstractPersistedStore_override_virtual_restoreProperties(void* self, intptr_t slot) {
	VirtualQRemoteObjectAbstractPersistedStore* self_cast = dynamic_cast<VirtualQRemoteObjectAbstractPersistedStore*>( (QRemoteObjectAbstractPersistedStore*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__restoreProperties = slot;
	return true;
}

bool QRemoteObjectAbstractPersistedStore_override_virtual_event(void* self, intptr_t slot) {
	VirtualQRemoteObjectAbstractPersistedStore* self_cast = dynamic_cast<VirtualQRemoteObjectAbstractPersistedStore*>( (QRemoteObjectAbstractPersistedStore*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__event = slot;
	return true;
}

bool QRemoteObjectAbstractPersistedStore_virtualbase_event(void* self, QEvent* event) {
	return static_cast<VirtualQRemoteObjectAbstractPersistedStore*>(self)->QRemoteObjectAbstractPersistedStore::event(event);
}

bool QRemoteObjectAbstractPersistedStore_override_virtual_eventFilter(void* self, intptr_t slot) {
	VirtualQRemoteObjectAbstractPersistedStore* self_cast = dynamic_cast<VirtualQRemoteObjectAbstractPersistedStore*>( (QRemoteObjectAbstractPersistedStore*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__eventFilter = slot;
	return true;
}

bool QRemoteObjectAbstractPersistedStore_virtualbase_eventFilter(void* self, QObject* watched, QEvent* event) {
	return static_cast<VirtualQRemoteObjectAbstractPersistedStore*>(self)->QRemoteObjectAbstractPersistedStore::eventFilter(watched, event);
}

bool QRemoteObjectAbstractPersistedStore_override_virtual_timerEvent(void* self, intptr_t slot) {
	VirtualQRemoteObjectAbstractPersistedStore* self_cast = dynamic_cast<VirtualQRemoteObjectAbstractPersistedStore*>( (QRemoteObjectAbstractPersistedStore*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__timerEvent = slot;
	return true;
}

void QRemoteObjectAbstractPersistedStore_virtualbase_timerEvent(void* self, QTimerEvent* event) {
	static_cast<VirtualQRemoteObjectAbstractPersistedStore*>(self)->QRemoteObjectAbstractPersistedStore::timerEvent(event);
}

bool QRemoteObjectAbstractPersistedStore_override_virtual_childEvent(void* self, intptr_t slot) {
	VirtualQRemoteObjectAbstractPersistedStore* self_cast = dynamic_cast<VirtualQRemoteObjectAbstractPersistedStore*>( (QRemoteObjectAbstractPersistedStore*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__childEvent = slot;
	return true;
}

void QRemoteObjectAbstractPersistedStore_virtualbase_childEvent(void* self, QChildEvent* event) {
	static_cast<VirtualQRemoteObjectAbstractPersistedStore*>(self)->QRemoteObjectAbstractPersistedStore::childEvent(event);
}

bool QRemoteObjectAbstractPersistedStore_override_virtual_customEvent(void* self, intptr_t slot) {
	VirtualQRemoteObjectAbstractPersistedStore* self_cast = dynamic_cast<VirtualQRemoteObjectAbstractPersistedStore*>( (QRemoteObjectAbstractPersistedStore*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__customEvent = slot;
	return true;
}

void QRemoteObjectAbstractPersistedStore_virtualbase_customEvent(void* self, QEvent* event) {
	static_cast<VirtualQRemoteObjectAbstractPersistedStore*>(self)->QRemoteObjectAbstractPersistedStore::customEvent(event);
}

bool QRemoteObjectAbstractPersistedStore_override_virtual_connectNotify(void* self, intptr_t slot) {
	VirtualQRemoteObjectAbstractPersistedStore* self_cast = dynamic_cast<VirtualQRemoteObjectAbstractPersistedStore*>( (QRemoteObjectAbstractPersistedStore*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__connectNotify = slot;
	return true;
}

void QRemoteObjectAbstractPersistedStore_virtualbase_connectNotify(void* self, QMetaMethod* signal) {
	static_cast<VirtualQRemoteObjectAbstractPersistedStore*>(self)->QRemoteObjectAbstractPersistedStore::connectNotify(*signal);
}

bool QRemoteObjectAbstractPersistedStore_override_virtual_disconnectNotify(void* self, intptr_t slot) {
	VirtualQRemoteObjectAbstractPersistedStore* self_cast = dynamic_cast<VirtualQRemoteObjectAbstractPersistedStore*>( (QRemoteObjectAbstractPersistedStore*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__disconnectNotify = slot;
	return true;
}

void QRemoteObjectAbstractPersistedStore_virtualbase_disconnectNotify(void* self, QMetaMethod* signal) {
	static_cast<VirtualQRemoteObjectAbstractPersistedStore*>(self)->QRemoteObjectAbstractPersistedStore::disconnectNotify(*signal);
}

QObject* QRemoteObjectAbstractPersistedStore_protectedbase_sender(bool* _dynamic_cast_ok, const void* self) {
	VirtualQRemoteObjectAbstractPersistedStore* self_cast = dynamic_cast<VirtualQRemoteObjectAbstractPersistedStore*>( (QRemoteObjectAbstractPersistedStore*)(self) );
	if (self_cast == nullptr) {
		*_dynamic_cast_ok = false;
		return nullptr;
	}

	*_dynamic_cast_ok = true;
	return self_cast->sender();
}

int QRemoteObjectAbstractPersistedStore_protectedbase_senderSignalIndex(bool* _dynamic_cast_ok, const void* self) {
	VirtualQRemoteObjectAbstractPersistedStore* self_cast = dynamic_cast<VirtualQRemoteObjectAbstractPersistedStore*>( (QRemoteObjectAbstractPersistedStore*)(self) );
	if (self_cast == nullptr) {
		*_dynamic_cast_ok = false;
		return 0;
	}

	*_dynamic_cast_ok = true;
	return self_cast->senderSignalIndex();
}

int QRemoteObjectAbstractPersistedStore_protectedbase_receivers(bool* _dynamic_cast_ok, const void* self, const char* signal) {
	VirtualQRemoteObjectAbstractPersistedStore* self_cast = dynamic_cast<VirtualQRemoteObjectAbstractPersistedStore*>( (QRemoteObjectAbstractPersistedStore*)(self) );
	if (self_cast == nullptr) {
		*_dynamic_cast_ok = false;
		return 0;
	}

	*_dynamic_cast_ok = true;
	return self_cast->receivers(signal);
}

bool QRemoteObjectAbstractPersistedStore_protectedbase_isSignalConnected(bool* _dynamic_cast_ok, const void* self, QMetaMethod* signal) {
	VirtualQRemoteObjectAbstractPersistedStore* self_cast = dynamic_cast<VirtualQRemoteObjectAbstractPersistedStore*>( (QRemoteObjectAbstractPersistedStore*)(self) );
	if (self_cast == nullptr) {
		*_dynamic_cast_ok = false;
		return false;
	}

	*_dynamic_cast_ok = true;
	return self_cast->isSignalConnected(*signal);
}

void QRemoteObjectAbstractPersistedStore_delete(QRemoteObjectAbstractPersistedStore* self) {
	delete self;
}

class VirtualQRemoteObjectNode final : public QRemoteObjectNode {
public:

	VirtualQRemoteObjectNode(): QRemoteObjectNode() {}
	VirtualQRemoteObjectNode(const QUrl& registryAddress): QRemoteObjectNode(registryAddress) {}
	VirtualQRemoteObjectNode(QObject* parent): QRemoteObjectNode(parent) {}
	VirtualQRemoteObjectNode(const QUrl& registryAddress, QObject* parent): QRemoteObjectNode(registryAddress, parent) {}

	virtual ~VirtualQRemoteObjectNode() override = default;

	// cgo.Handle value for overwritten implementation
	intptr_t handle__metaObject = 0;

	// Subclass to allow providing a Go implementation
	virtual const QMetaObject* metaObject() const override {
		if (handle__metaObject == 0) {
			return QRemoteObjectNode::metaObject();
		}

		QMetaObject* callback_return_value = miqt_exec_callback_QRemoteObjectNode_metaObject(this, handle__metaObject);
		return callback_return_value;
	}

	friend QMetaObject* QRemoteObjectNode_virtualbase_metaObject(const void* self);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__metacast = 0;

	// Subclass to allow providing a Go implementation
	virtual void* qt_metacast(const char* param1) override {
		if (handle__metacast == 0) {
			return QRemoteObjectNode::qt_metacast(param1);
		}

		const char* sigval1 = (const char*) param1;
		void* callback_return_value = miqt_exec_callback_QRemoteObjectNode_metacast(this, handle__metacast, sigval1);
		return callback_return_value;
	}

	friend void* QRemoteObjectNode_virtualbase_metacast(void* self, const char* param1);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__metacall = 0;

	// Subclass to allow providing a Go implementation
	virtual int qt_metacall(QMetaObject::Call param1, int param2, void** param3) override {
		if (handle__metacall == 0) {
			return QRemoteObjectNode::qt_metacall(param1, param2, param3);
		}

		QMetaObject::Call param1_ret = param1;
		int sigval1 = static_cast<int>(param1_ret);
		int sigval2 = param2;
		void** sigval3 = param3;
		int callback_return_value = miqt_exec_callback_QRemoteObjectNode_metacall(this, handle__metacall, sigval1, sigval2, sigval3);
		return static_cast<int>(callback_return_value);
	}

	friend int QRemoteObjectNode_virtualbase_metacall(void* self, int param1, int param2, void** param3);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__setName = 0;

	// Subclass to allow providing a Go implementation
	virtual void setName(const QString& name) override {
		if (handle__setName == 0) {
			QRemoteObjectNode::setName(name);
			return;
		}

		const QString name_ret = name;
		// Convert QString from UTF-16 in C++ RAII memory to UTF-8 in manually-managed C memory
		QByteArray name_b = name_ret.toUtf8();
		struct seaqt_string name_ms;
		name_ms.len = name_b.length();
		name_ms.data = static_cast<char*>(malloc(name_ms.len));
		memcpy(name_ms.data, name_b.data(), name_ms.len);
		struct seaqt_string sigval1 = name_ms;
		miqt_exec_callback_QRemoteObjectNode_setName(this, handle__setName, sigval1);

	}

	friend void QRemoteObjectNode_virtualbase_setName(void* self, struct seaqt_string name);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__setRegistryUrl = 0;

	// Subclass to allow providing a Go implementation
	virtual bool setRegistryUrl(const QUrl& registryAddress) override {
		if (handle__setRegistryUrl == 0) {
			return QRemoteObjectNode::setRegistryUrl(registryAddress);
		}

		const QUrl& registryAddress_ret = registryAddress;
		// Cast returned reference into pointer
		QUrl* sigval1 = const_cast<QUrl*>(&registryAddress_ret);
		bool callback_return_value = miqt_exec_callback_QRemoteObjectNode_setRegistryUrl(this, handle__setRegistryUrl, sigval1);
		return callback_return_value;
	}

	friend bool QRemoteObjectNode_virtualbase_setRegistryUrl(void* self, QUrl* registryAddress);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__timerEvent = 0;

	// Subclass to allow providing a Go implementation
	virtual void timerEvent(QTimerEvent* param1) override {
		if (handle__timerEvent == 0) {
			QRemoteObjectNode::timerEvent(param1);
			return;
		}

		QTimerEvent* sigval1 = param1;
		miqt_exec_callback_QRemoteObjectNode_timerEvent(this, handle__timerEvent, sigval1);

	}

	friend void QRemoteObjectNode_virtualbase_timerEvent(void* self, QTimerEvent* param1);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__event = 0;

	// Subclass to allow providing a Go implementation
	virtual bool event(QEvent* event) override {
		if (handle__event == 0) {
			return QRemoteObjectNode::event(event);
		}

		QEvent* sigval1 = event;
		bool callback_return_value = miqt_exec_callback_QRemoteObjectNode_event(this, handle__event, sigval1);
		return callback_return_value;
	}

	friend bool QRemoteObjectNode_virtualbase_event(void* self, QEvent* event);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__eventFilter = 0;

	// Subclass to allow providing a Go implementation
	virtual bool eventFilter(QObject* watched, QEvent* event) override {
		if (handle__eventFilter == 0) {
			return QRemoteObjectNode::eventFilter(watched, event);
		}

		QObject* sigval1 = watched;
		QEvent* sigval2 = event;
		bool callback_return_value = miqt_exec_callback_QRemoteObjectNode_eventFilter(this, handle__eventFilter, sigval1, sigval2);
		return callback_return_value;
	}

	friend bool QRemoteObjectNode_virtualbase_eventFilter(void* self, QObject* watched, QEvent* event);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__childEvent = 0;

	// Subclass to allow providing a Go implementation
	virtual void childEvent(QChildEvent* event) override {
		if (handle__childEvent == 0) {
			QRemoteObjectNode::childEvent(event);
			return;
		}

		QChildEvent* sigval1 = event;
		miqt_exec_callback_QRemoteObjectNode_childEvent(this, handle__childEvent, sigval1);

	}

	friend void QRemoteObjectNode_virtualbase_childEvent(void* self, QChildEvent* event);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__customEvent = 0;

	// Subclass to allow providing a Go implementation
	virtual void customEvent(QEvent* event) override {
		if (handle__customEvent == 0) {
			QRemoteObjectNode::customEvent(event);
			return;
		}

		QEvent* sigval1 = event;
		miqt_exec_callback_QRemoteObjectNode_customEvent(this, handle__customEvent, sigval1);

	}

	friend void QRemoteObjectNode_virtualbase_customEvent(void* self, QEvent* event);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__connectNotify = 0;

	// Subclass to allow providing a Go implementation
	virtual void connectNotify(const QMetaMethod& signal) override {
		if (handle__connectNotify == 0) {
			QRemoteObjectNode::connectNotify(signal);
			return;
		}

		const QMetaMethod& signal_ret = signal;
		// Cast returned reference into pointer
		QMetaMethod* sigval1 = const_cast<QMetaMethod*>(&signal_ret);
		miqt_exec_callback_QRemoteObjectNode_connectNotify(this, handle__connectNotify, sigval1);

	}

	friend void QRemoteObjectNode_virtualbase_connectNotify(void* self, QMetaMethod* signal);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__disconnectNotify = 0;

	// Subclass to allow providing a Go implementation
	virtual void disconnectNotify(const QMetaMethod& signal) override {
		if (handle__disconnectNotify == 0) {
			QRemoteObjectNode::disconnectNotify(signal);
			return;
		}

		const QMetaMethod& signal_ret = signal;
		// Cast returned reference into pointer
		QMetaMethod* sigval1 = const_cast<QMetaMethod*>(&signal_ret);
		miqt_exec_callback_QRemoteObjectNode_disconnectNotify(this, handle__disconnectNotify, sigval1);

	}

	friend void QRemoteObjectNode_virtualbase_disconnectNotify(void* self, QMetaMethod* signal);

	// Wrappers to allow calling protected methods:
	friend QObject* QRemoteObjectNode_protectedbase_sender(bool* _dynamic_cast_ok, const void* self);
	friend int QRemoteObjectNode_protectedbase_senderSignalIndex(bool* _dynamic_cast_ok, const void* self);
	friend int QRemoteObjectNode_protectedbase_receivers(bool* _dynamic_cast_ok, const void* self, const char* signal);
	friend bool QRemoteObjectNode_protectedbase_isSignalConnected(bool* _dynamic_cast_ok, const void* self, QMetaMethod* signal);
};

QRemoteObjectNode* QRemoteObjectNode_new() {
	return new (std::nothrow) VirtualQRemoteObjectNode();
}

QRemoteObjectNode* QRemoteObjectNode_new2(QUrl* registryAddress) {
	return new (std::nothrow) VirtualQRemoteObjectNode(*registryAddress);
}

QRemoteObjectNode* QRemoteObjectNode_new3(QObject* parent) {
	return new (std::nothrow) VirtualQRemoteObjectNode(parent);
}

QRemoteObjectNode* QRemoteObjectNode_new4(QUrl* registryAddress, QObject* parent) {
	return new (std::nothrow) VirtualQRemoteObjectNode(*registryAddress, parent);
}

void QRemoteObjectNode_virtbase(QRemoteObjectNode* src, QObject** outptr_QObject) {
	*outptr_QObject = static_cast<QObject*>(src);
}

QMetaObject* QRemoteObjectNode_metaObject(const QRemoteObjectNode* self) {
	return (QMetaObject*) self->metaObject();
}

void* QRemoteObjectNode_metacast(QRemoteObjectNode* self, const char* param1) {
	return self->qt_metacast(param1);
}

int QRemoteObjectNode_metacall(QRemoteObjectNode* self, int param1, int param2, void** param3) {
	return self->qt_metacall(static_cast<QMetaObject::Call>(param1), static_cast<int>(param2), param3);
}

struct seaqt_string QRemoteObjectNode_tr(const char* s) {
	QString _ret = QRemoteObjectNode::tr(s);
	// Convert QString from UTF-16 in C++ RAII memory to UTF-8 in manually-managed C memory
	QByteArray _b = _ret.toUtf8();
	struct seaqt_string _ms;
	_ms.len = _b.length();
	_ms.data = static_cast<char*>(malloc(_ms.len));
	memcpy(_ms.data, _b.data(), _ms.len);
	return _ms;
}

bool QRemoteObjectNode_connectToNode(QRemoteObjectNode* self, QUrl* address) {
	return self->connectToNode(*address);
}

void QRemoteObjectNode_addClientSideConnection(QRemoteObjectNode* self, QIODevice* ioDevice) {
	self->addClientSideConnection(ioDevice);
}

void QRemoteObjectNode_setName(QRemoteObjectNode* self, struct seaqt_string name) {
	QString name_QString = QString::fromUtf8(name.data, name.len);
	self->setName(name_QString);
}

QRemoteObjectDynamicReplica* QRemoteObjectNode_acquireDynamic(QRemoteObjectNode* self, struct seaqt_string name) {
	QString name_QString = QString::fromUtf8(name.data, name.len);
	return self->acquireDynamic(name_QString);
}

QAbstractItemModelReplica* QRemoteObjectNode_acquireModel(QRemoteObjectNode* self, struct seaqt_string name) {
	QString name_QString = QString::fromUtf8(name.data, name.len);
	return self->acquireModel(name_QString);
}

QUrl* QRemoteObjectNode_registryUrl(const QRemoteObjectNode* self) {
	return new QUrl(self->registryUrl());
}

bool QRemoteObjectNode_setRegistryUrl(QRemoteObjectNode* self, QUrl* registryAddress) {
	return self->setRegistryUrl(*registryAddress);
}

bool QRemoteObjectNode_waitForRegistry(QRemoteObjectNode* self) {
	return self->waitForRegistry();
}

QRemoteObjectRegistry* QRemoteObjectNode_registry(const QRemoteObjectNode* self) {
	return (QRemoteObjectRegistry*) self->registry();
}

QRemoteObjectAbstractPersistedStore* QRemoteObjectNode_persistedStore(const QRemoteObjectNode* self) {
	return self->persistedStore();
}

void QRemoteObjectNode_setPersistedStore(QRemoteObjectNode* self, QRemoteObjectAbstractPersistedStore* persistedStore) {
	self->setPersistedStore(persistedStore);
}

int QRemoteObjectNode_lastError(const QRemoteObjectNode* self) {
	QRemoteObjectNode::ErrorCode _ret = self->lastError();
	return static_cast<int>(_ret);
}

int QRemoteObjectNode_heartbeatInterval(const QRemoteObjectNode* self) {
	return self->heartbeatInterval();
}

void QRemoteObjectNode_setHeartbeatInterval(QRemoteObjectNode* self, int interval) {
	self->setHeartbeatInterval(static_cast<int>(interval));
}

void QRemoteObjectNode_remoteObjectAdded(QRemoteObjectNode* self, struct seaqt_map /* tuple of struct seaqt_string and QRemoteObjectSourceLocationInfo* */  param1) {
	QRemoteObjectSourceLocation param1_QPair;
	struct seaqt_string* param1_first_arr = static_cast<struct seaqt_string*>(param1.keys);
	QRemoteObjectSourceLocationInfo** param1_second_arr = static_cast<QRemoteObjectSourceLocationInfo**>(param1.values);
		QString param1_first_arr_0_QString = QString::fromUtf8(param1_first_arr[0].data, param1_first_arr[0].len);
	param1_QPair.first = param1_first_arr_0_QString;
	param1_QPair.second = *(param1_second_arr[0]);
	self->remoteObjectAdded(param1_QPair);
}

void QRemoteObjectNode_connect_remoteObjectAdded(QRemoteObjectNode* self, intptr_t slot) {
	QRemoteObjectNode::connect(self, static_cast<void (QRemoteObjectNode::*)(const QRemoteObjectSourceLocation&)>(&QRemoteObjectNode::remoteObjectAdded), self, [=](const QRemoteObjectSourceLocation& param1) {
		const QRemoteObjectSourceLocation& param1_ret = param1;
		// Convert QPair<> from C++ memory to manually-managed C memory
		struct seaqt_string* param1_first_arr = static_cast<struct seaqt_string*>(malloc(sizeof(struct seaqt_string)));
		QRemoteObjectSourceLocationInfo** param1_second_arr = static_cast<QRemoteObjectSourceLocationInfo**>(malloc(sizeof(QRemoteObjectSourceLocationInfo*)));
		QString param1_first_ret = param1_ret.first;
		// Convert QString from UTF-16 in C++ RAII memory to UTF-8 in manually-managed C memory
		QByteArray param1_first_b = param1_first_ret.toUtf8();
		struct seaqt_string param1_first_ms;
		param1_first_ms.len = param1_first_b.length();
		param1_first_ms.data = static_cast<char*>(malloc(param1_first_ms.len));
		memcpy(param1_first_ms.data, param1_first_b.data(), param1_first_ms.len);
		param1_first_arr[0] = param1_first_ms;
		param1_second_arr[0] = new QRemoteObjectSourceLocationInfo(param1_ret.second);
		struct seaqt_map param1_out;
		param1_out.len = 1;
		param1_out.keys = static_cast<void*>(param1_first_arr);
		param1_out.values = static_cast<void*>(param1_second_arr);
		struct seaqt_map /* tuple of struct seaqt_string and QRemoteObjectSourceLocationInfo* */  sigval1 = param1_out;
		miqt_exec_callback_QRemoteObjectNode_remoteObjectAdded(slot, sigval1);
	});
}

void QRemoteObjectNode_remoteObjectRemoved(QRemoteObjectNode* self, struct seaqt_map /* tuple of struct seaqt_string and QRemoteObjectSourceLocationInfo* */  param1) {
	QRemoteObjectSourceLocation param1_QPair;
	struct seaqt_string* param1_first_arr = static_cast<struct seaqt_string*>(param1.keys);
	QRemoteObjectSourceLocationInfo** param1_second_arr = static_cast<QRemoteObjectSourceLocationInfo**>(param1.values);
		QString param1_first_arr_0_QString = QString::fromUtf8(param1_first_arr[0].data, param1_first_arr[0].len);
	param1_QPair.first = param1_first_arr_0_QString;
	param1_QPair.second = *(param1_second_arr[0]);
	self->remoteObjectRemoved(param1_QPair);
}

void QRemoteObjectNode_connect_remoteObjectRemoved(QRemoteObjectNode* self, intptr_t slot) {
	QRemoteObjectNode::connect(self, static_cast<void (QRemoteObjectNode::*)(const QRemoteObjectSourceLocation&)>(&QRemoteObjectNode::remoteObjectRemoved), self, [=](const QRemoteObjectSourceLocation& param1) {
		const QRemoteObjectSourceLocation& param1_ret = param1;
		// Convert QPair<> from C++ memory to manually-managed C memory
		struct seaqt_string* param1_first_arr = static_cast<struct seaqt_string*>(malloc(sizeof(struct seaqt_string)));
		QRemoteObjectSourceLocationInfo** param1_second_arr = static_cast<QRemoteObjectSourceLocationInfo**>(malloc(sizeof(QRemoteObjectSourceLocationInfo*)));
		QString param1_first_ret = param1_ret.first;
		// Convert QString from UTF-16 in C++ RAII memory to UTF-8 in manually-managed C memory
		QByteArray param1_first_b = param1_first_ret.toUtf8();
		struct seaqt_string param1_first_ms;
		param1_first_ms.len = param1_first_b.length();
		param1_first_ms.data = static_cast<char*>(malloc(param1_first_ms.len));
		memcpy(param1_first_ms.data, param1_first_b.data(), param1_first_ms.len);
		param1_first_arr[0] = param1_first_ms;
		param1_second_arr[0] = new QRemoteObjectSourceLocationInfo(param1_ret.second);
		struct seaqt_map param1_out;
		param1_out.len = 1;
		param1_out.keys = static_cast<void*>(param1_first_arr);
		param1_out.values = static_cast<void*>(param1_second_arr);
		struct seaqt_map /* tuple of struct seaqt_string and QRemoteObjectSourceLocationInfo* */  sigval1 = param1_out;
		miqt_exec_callback_QRemoteObjectNode_remoteObjectRemoved(slot, sigval1);
	});
}

void QRemoteObjectNode_error(QRemoteObjectNode* self, int errorCode) {
	self->error(static_cast<QRemoteObjectNode::ErrorCode>(errorCode));
}

void QRemoteObjectNode_connect_error(QRemoteObjectNode* self, intptr_t slot) {
	QRemoteObjectNode::connect(self, static_cast<void (QRemoteObjectNode::*)(QRemoteObjectNode::ErrorCode)>(&QRemoteObjectNode::error), self, [=](QRemoteObjectNode::ErrorCode errorCode) {
		QRemoteObjectNode::ErrorCode errorCode_ret = errorCode;
		int sigval1 = static_cast<int>(errorCode_ret);
		miqt_exec_callback_QRemoteObjectNode_error(slot, sigval1);
	});
}

void QRemoteObjectNode_heartbeatIntervalChanged(QRemoteObjectNode* self, int heartbeatInterval) {
	self->heartbeatIntervalChanged(static_cast<int>(heartbeatInterval));
}

void QRemoteObjectNode_connect_heartbeatIntervalChanged(QRemoteObjectNode* self, intptr_t slot) {
	QRemoteObjectNode::connect(self, static_cast<void (QRemoteObjectNode::*)(int)>(&QRemoteObjectNode::heartbeatIntervalChanged), self, [=](int heartbeatInterval) {
		int sigval1 = heartbeatInterval;
		miqt_exec_callback_QRemoteObjectNode_heartbeatIntervalChanged(slot, sigval1);
	});
}

struct seaqt_string QRemoteObjectNode_tr2(const char* s, const char* c) {
	QString _ret = QRemoteObjectNode::tr(s, c);
	// Convert QString from UTF-16 in C++ RAII memory to UTF-8 in manually-managed C memory
	QByteArray _b = _ret.toUtf8();
	struct seaqt_string _ms;
	_ms.len = _b.length();
	_ms.data = static_cast<char*>(malloc(_ms.len));
	memcpy(_ms.data, _b.data(), _ms.len);
	return _ms;
}

struct seaqt_string QRemoteObjectNode_tr3(const char* s, const char* c, int n) {
	QString _ret = QRemoteObjectNode::tr(s, c, static_cast<int>(n));
	// Convert QString from UTF-16 in C++ RAII memory to UTF-8 in manually-managed C memory
	QByteArray _b = _ret.toUtf8();
	struct seaqt_string _ms;
	_ms.len = _b.length();
	_ms.data = static_cast<char*>(malloc(_ms.len));
	memcpy(_ms.data, _b.data(), _ms.len);
	return _ms;
}

QAbstractItemModelReplica* QRemoteObjectNode_acquireModel2(QRemoteObjectNode* self, struct seaqt_string name, int action) {
	QString name_QString = QString::fromUtf8(name.data, name.len);
	return self->acquireModel(name_QString, static_cast<QtRemoteObjects::InitialAction>(action));
}

QAbstractItemModelReplica* QRemoteObjectNode_acquireModel3(QRemoteObjectNode* self, struct seaqt_string name, int action, struct seaqt_array /* of int */  rolesHint) {
	QString name_QString = QString::fromUtf8(name.data, name.len);
	QList<int> rolesHint_QList;
	rolesHint_QList.reserve(rolesHint.len);
	int* rolesHint_arr = static_cast<int*>(rolesHint.data);
	for(size_t i = 0; i < rolesHint.len; ++i) {
		rolesHint_QList.push_back(static_cast<int>(rolesHint_arr[i]));
	}
	return self->acquireModel(name_QString, static_cast<QtRemoteObjects::InitialAction>(action), rolesHint_QList);
}

bool QRemoteObjectNode_waitForRegistryWithTimeout(QRemoteObjectNode* self, int timeout) {
	return self->waitForRegistry(static_cast<int>(timeout));
}

const QMetaObject* QRemoteObjectNode_staticMetaObject() { return &QRemoteObjectNode::staticMetaObject; }
bool QRemoteObjectNode_override_virtual_metaObject(void* self, intptr_t slot) {
	VirtualQRemoteObjectNode* self_cast = dynamic_cast<VirtualQRemoteObjectNode*>( (QRemoteObjectNode*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__metaObject = slot;
	return true;
}

QMetaObject* QRemoteObjectNode_virtualbase_metaObject(const void* self) {
	return (QMetaObject*) static_cast<const VirtualQRemoteObjectNode*>(self)->QRemoteObjectNode::metaObject();
}

bool QRemoteObjectNode_override_virtual_metacast(void* self, intptr_t slot) {
	VirtualQRemoteObjectNode* self_cast = dynamic_cast<VirtualQRemoteObjectNode*>( (QRemoteObjectNode*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__metacast = slot;
	return true;
}

void* QRemoteObjectNode_virtualbase_metacast(void* self, const char* param1) {
	return static_cast<VirtualQRemoteObjectNode*>(self)->QRemoteObjectNode::qt_metacast(param1);
}

bool QRemoteObjectNode_override_virtual_metacall(void* self, intptr_t slot) {
	VirtualQRemoteObjectNode* self_cast = dynamic_cast<VirtualQRemoteObjectNode*>( (QRemoteObjectNode*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__metacall = slot;
	return true;
}

int QRemoteObjectNode_virtualbase_metacall(void* self, int param1, int param2, void** param3) {
	return static_cast<VirtualQRemoteObjectNode*>(self)->QRemoteObjectNode::qt_metacall(static_cast<QMetaObject::Call>(param1), static_cast<int>(param2), param3);
}

bool QRemoteObjectNode_override_virtual_setName(void* self, intptr_t slot) {
	VirtualQRemoteObjectNode* self_cast = dynamic_cast<VirtualQRemoteObjectNode*>( (QRemoteObjectNode*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__setName = slot;
	return true;
}

void QRemoteObjectNode_virtualbase_setName(void* self, struct seaqt_string name) {
	QString name_QString = QString::fromUtf8(name.data, name.len);
	static_cast<VirtualQRemoteObjectNode*>(self)->QRemoteObjectNode::setName(name_QString);
}

bool QRemoteObjectNode_override_virtual_setRegistryUrl(void* self, intptr_t slot) {
	VirtualQRemoteObjectNode* self_cast = dynamic_cast<VirtualQRemoteObjectNode*>( (QRemoteObjectNode*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__setRegistryUrl = slot;
	return true;
}

bool QRemoteObjectNode_virtualbase_setRegistryUrl(void* self, QUrl* registryAddress) {
	return static_cast<VirtualQRemoteObjectNode*>(self)->QRemoteObjectNode::setRegistryUrl(*registryAddress);
}

bool QRemoteObjectNode_override_virtual_timerEvent(void* self, intptr_t slot) {
	VirtualQRemoteObjectNode* self_cast = dynamic_cast<VirtualQRemoteObjectNode*>( (QRemoteObjectNode*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__timerEvent = slot;
	return true;
}

void QRemoteObjectNode_virtualbase_timerEvent(void* self, QTimerEvent* param1) {
	static_cast<VirtualQRemoteObjectNode*>(self)->QRemoteObjectNode::timerEvent(param1);
}

bool QRemoteObjectNode_override_virtual_event(void* self, intptr_t slot) {
	VirtualQRemoteObjectNode* self_cast = dynamic_cast<VirtualQRemoteObjectNode*>( (QRemoteObjectNode*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__event = slot;
	return true;
}

bool QRemoteObjectNode_virtualbase_event(void* self, QEvent* event) {
	return static_cast<VirtualQRemoteObjectNode*>(self)->QRemoteObjectNode::event(event);
}

bool QRemoteObjectNode_override_virtual_eventFilter(void* self, intptr_t slot) {
	VirtualQRemoteObjectNode* self_cast = dynamic_cast<VirtualQRemoteObjectNode*>( (QRemoteObjectNode*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__eventFilter = slot;
	return true;
}

bool QRemoteObjectNode_virtualbase_eventFilter(void* self, QObject* watched, QEvent* event) {
	return static_cast<VirtualQRemoteObjectNode*>(self)->QRemoteObjectNode::eventFilter(watched, event);
}

bool QRemoteObjectNode_override_virtual_childEvent(void* self, intptr_t slot) {
	VirtualQRemoteObjectNode* self_cast = dynamic_cast<VirtualQRemoteObjectNode*>( (QRemoteObjectNode*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__childEvent = slot;
	return true;
}

void QRemoteObjectNode_virtualbase_childEvent(void* self, QChildEvent* event) {
	static_cast<VirtualQRemoteObjectNode*>(self)->QRemoteObjectNode::childEvent(event);
}

bool QRemoteObjectNode_override_virtual_customEvent(void* self, intptr_t slot) {
	VirtualQRemoteObjectNode* self_cast = dynamic_cast<VirtualQRemoteObjectNode*>( (QRemoteObjectNode*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__customEvent = slot;
	return true;
}

void QRemoteObjectNode_virtualbase_customEvent(void* self, QEvent* event) {
	static_cast<VirtualQRemoteObjectNode*>(self)->QRemoteObjectNode::customEvent(event);
}

bool QRemoteObjectNode_override_virtual_connectNotify(void* self, intptr_t slot) {
	VirtualQRemoteObjectNode* self_cast = dynamic_cast<VirtualQRemoteObjectNode*>( (QRemoteObjectNode*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__connectNotify = slot;
	return true;
}

void QRemoteObjectNode_virtualbase_connectNotify(void* self, QMetaMethod* signal) {
	static_cast<VirtualQRemoteObjectNode*>(self)->QRemoteObjectNode::connectNotify(*signal);
}

bool QRemoteObjectNode_override_virtual_disconnectNotify(void* self, intptr_t slot) {
	VirtualQRemoteObjectNode* self_cast = dynamic_cast<VirtualQRemoteObjectNode*>( (QRemoteObjectNode*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__disconnectNotify = slot;
	return true;
}

void QRemoteObjectNode_virtualbase_disconnectNotify(void* self, QMetaMethod* signal) {
	static_cast<VirtualQRemoteObjectNode*>(self)->QRemoteObjectNode::disconnectNotify(*signal);
}

QObject* QRemoteObjectNode_protectedbase_sender(bool* _dynamic_cast_ok, const void* self) {
	VirtualQRemoteObjectNode* self_cast = dynamic_cast<VirtualQRemoteObjectNode*>( (QRemoteObjectNode*)(self) );
	if (self_cast == nullptr) {
		*_dynamic_cast_ok = false;
		return nullptr;
	}

	*_dynamic_cast_ok = true;
	return self_cast->sender();
}

int QRemoteObjectNode_protectedbase_senderSignalIndex(bool* _dynamic_cast_ok, const void* self) {
	VirtualQRemoteObjectNode* self_cast = dynamic_cast<VirtualQRemoteObjectNode*>( (QRemoteObjectNode*)(self) );
	if (self_cast == nullptr) {
		*_dynamic_cast_ok = false;
		return 0;
	}

	*_dynamic_cast_ok = true;
	return self_cast->senderSignalIndex();
}

int QRemoteObjectNode_protectedbase_receivers(bool* _dynamic_cast_ok, const void* self, const char* signal) {
	VirtualQRemoteObjectNode* self_cast = dynamic_cast<VirtualQRemoteObjectNode*>( (QRemoteObjectNode*)(self) );
	if (self_cast == nullptr) {
		*_dynamic_cast_ok = false;
		return 0;
	}

	*_dynamic_cast_ok = true;
	return self_cast->receivers(signal);
}

bool QRemoteObjectNode_protectedbase_isSignalConnected(bool* _dynamic_cast_ok, const void* self, QMetaMethod* signal) {
	VirtualQRemoteObjectNode* self_cast = dynamic_cast<VirtualQRemoteObjectNode*>( (QRemoteObjectNode*)(self) );
	if (self_cast == nullptr) {
		*_dynamic_cast_ok = false;
		return false;
	}

	*_dynamic_cast_ok = true;
	return self_cast->isSignalConnected(*signal);
}

void QRemoteObjectNode_delete(QRemoteObjectNode* self) {
	delete self;
}

void QRemoteObjectHostBase_virtbase(QRemoteObjectHostBase* src, QRemoteObjectNode** outptr_QRemoteObjectNode) {
	*outptr_QRemoteObjectNode = static_cast<QRemoteObjectNode*>(src);
}

QMetaObject* QRemoteObjectHostBase_metaObject(const QRemoteObjectHostBase* self) {
	return (QMetaObject*) self->metaObject();
}

void* QRemoteObjectHostBase_metacast(QRemoteObjectHostBase* self, const char* param1) {
	return self->qt_metacast(param1);
}

int QRemoteObjectHostBase_metacall(QRemoteObjectHostBase* self, int param1, int param2, void** param3) {
	return self->qt_metacall(static_cast<QMetaObject::Call>(param1), static_cast<int>(param2), param3);
}

struct seaqt_string QRemoteObjectHostBase_tr(const char* s) {
	QString _ret = QRemoteObjectHostBase::tr(s);
	// Convert QString from UTF-16 in C++ RAII memory to UTF-8 in manually-managed C memory
	QByteArray _b = _ret.toUtf8();
	struct seaqt_string _ms;
	_ms.len = _b.length();
	_ms.data = static_cast<char*>(malloc(_ms.len));
	memcpy(_ms.data, _b.data(), _ms.len);
	return _ms;
}

void QRemoteObjectHostBase_setName(QRemoteObjectHostBase* self, struct seaqt_string name) {
	QString name_QString = QString::fromUtf8(name.data, name.len);
	self->setName(name_QString);
}

bool QRemoteObjectHostBase_enableRemoting(QRemoteObjectHostBase* self, QObject* object) {
	return self->enableRemoting(object);
}

bool QRemoteObjectHostBase_enableRemoting2(QRemoteObjectHostBase* self, QAbstractItemModel* model, struct seaqt_string name, struct seaqt_array /* of int */  roles) {
	QString name_QString = QString::fromUtf8(name.data, name.len);
	QList<int> roles_QList;
	roles_QList.reserve(roles.len);
	int* roles_arr = static_cast<int*>(roles.data);
	for(size_t i = 0; i < roles.len; ++i) {
		roles_QList.push_back(static_cast<int>(roles_arr[i]));
	}
	return self->enableRemoting(model, name_QString, roles_QList);
}

bool QRemoteObjectHostBase_disableRemoting(QRemoteObjectHostBase* self, QObject* remoteObject) {
	return self->disableRemoting(remoteObject);
}

void QRemoteObjectHostBase_addHostSideConnection(QRemoteObjectHostBase* self, QIODevice* ioDevice) {
	self->addHostSideConnection(ioDevice);
}

bool QRemoteObjectHostBase_proxy(QRemoteObjectHostBase* self, QUrl* registryUrl) {
	return self->proxy(*registryUrl);
}

bool QRemoteObjectHostBase_reverseProxy(QRemoteObjectHostBase* self) {
	return self->reverseProxy();
}

struct seaqt_string QRemoteObjectHostBase_tr2(const char* s, const char* c) {
	QString _ret = QRemoteObjectHostBase::tr(s, c);
	// Convert QString from UTF-16 in C++ RAII memory to UTF-8 in manually-managed C memory
	QByteArray _b = _ret.toUtf8();
	struct seaqt_string _ms;
	_ms.len = _b.length();
	_ms.data = static_cast<char*>(malloc(_ms.len));
	memcpy(_ms.data, _b.data(), _ms.len);
	return _ms;
}

struct seaqt_string QRemoteObjectHostBase_tr3(const char* s, const char* c, int n) {
	QString _ret = QRemoteObjectHostBase::tr(s, c, static_cast<int>(n));
	// Convert QString from UTF-16 in C++ RAII memory to UTF-8 in manually-managed C memory
	QByteArray _b = _ret.toUtf8();
	struct seaqt_string _ms;
	_ms.len = _b.length();
	_ms.data = static_cast<char*>(malloc(_ms.len));
	memcpy(_ms.data, _b.data(), _ms.len);
	return _ms;
}

bool QRemoteObjectHostBase_enableRemoting3(QRemoteObjectHostBase* self, QObject* object, struct seaqt_string name) {
	QString name_QString = QString::fromUtf8(name.data, name.len);
	return self->enableRemoting(object, name_QString);
}

bool QRemoteObjectHostBase_enableRemoting4(QRemoteObjectHostBase* self, QAbstractItemModel* model, struct seaqt_string name, struct seaqt_array /* of int */  roles, QItemSelectionModel* selectionModel) {
	QString name_QString = QString::fromUtf8(name.data, name.len);
	QList<int> roles_QList;
	roles_QList.reserve(roles.len);
	int* roles_arr = static_cast<int*>(roles.data);
	for(size_t i = 0; i < roles.len; ++i) {
		roles_QList.push_back(static_cast<int>(roles_arr[i]));
	}
	return self->enableRemoting(model, name_QString, roles_QList, selectionModel);
}

bool QRemoteObjectHostBase_proxy2(QRemoteObjectHostBase* self, QUrl* registryUrl, QUrl* hostUrl) {
	return self->proxy(*registryUrl, *hostUrl);
}

const QMetaObject* QRemoteObjectHostBase_staticMetaObject() { return &QRemoteObjectHostBase::staticMetaObject; }
void QRemoteObjectHostBase_delete(QRemoteObjectHostBase* self) {
	delete self;
}

class VirtualQRemoteObjectHost final : public QRemoteObjectHost {
public:

	VirtualQRemoteObjectHost(): QRemoteObjectHost() {}
	VirtualQRemoteObjectHost(const QUrl& address): QRemoteObjectHost(address) {}
	VirtualQRemoteObjectHost(const QUrl& address, QObject* parent): QRemoteObjectHost(address, parent) {}
	VirtualQRemoteObjectHost(QObject* parent): QRemoteObjectHost(parent) {}
	VirtualQRemoteObjectHost(const QUrl& address, const QUrl& registryAddress): QRemoteObjectHost(address, registryAddress) {}
	VirtualQRemoteObjectHost(const QUrl& address, const QUrl& registryAddress, QRemoteObjectHostBase::AllowedSchemas allowedSchemas): QRemoteObjectHost(address, registryAddress, allowedSchemas) {}
	VirtualQRemoteObjectHost(const QUrl& address, const QUrl& registryAddress, QRemoteObjectHostBase::AllowedSchemas allowedSchemas, QObject* parent): QRemoteObjectHost(address, registryAddress, allowedSchemas, parent) {}

	virtual ~VirtualQRemoteObjectHost() override = default;

	// cgo.Handle value for overwritten implementation
	intptr_t handle__metaObject = 0;

	// Subclass to allow providing a Go implementation
	virtual const QMetaObject* metaObject() const override {
		if (handle__metaObject == 0) {
			return QRemoteObjectHost::metaObject();
		}

		QMetaObject* callback_return_value = miqt_exec_callback_QRemoteObjectHost_metaObject(this, handle__metaObject);
		return callback_return_value;
	}

	friend QMetaObject* QRemoteObjectHost_virtualbase_metaObject(const void* self);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__metacast = 0;

	// Subclass to allow providing a Go implementation
	virtual void* qt_metacast(const char* param1) override {
		if (handle__metacast == 0) {
			return QRemoteObjectHost::qt_metacast(param1);
		}

		const char* sigval1 = (const char*) param1;
		void* callback_return_value = miqt_exec_callback_QRemoteObjectHost_metacast(this, handle__metacast, sigval1);
		return callback_return_value;
	}

	friend void* QRemoteObjectHost_virtualbase_metacast(void* self, const char* param1);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__metacall = 0;

	// Subclass to allow providing a Go implementation
	virtual int qt_metacall(QMetaObject::Call param1, int param2, void** param3) override {
		if (handle__metacall == 0) {
			return QRemoteObjectHost::qt_metacall(param1, param2, param3);
		}

		QMetaObject::Call param1_ret = param1;
		int sigval1 = static_cast<int>(param1_ret);
		int sigval2 = param2;
		void** sigval3 = param3;
		int callback_return_value = miqt_exec_callback_QRemoteObjectHost_metacall(this, handle__metacall, sigval1, sigval2, sigval3);
		return static_cast<int>(callback_return_value);
	}

	friend int QRemoteObjectHost_virtualbase_metacall(void* self, int param1, int param2, void** param3);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__hostUrl = 0;

	// Subclass to allow providing a Go implementation
	virtual QUrl hostUrl() const override {
		if (handle__hostUrl == 0) {
			return QRemoteObjectHost::hostUrl();
		}

		QUrl* callback_return_value = miqt_exec_callback_QRemoteObjectHost_hostUrl(this, handle__hostUrl);
		return *callback_return_value;
	}

	friend QUrl* QRemoteObjectHost_virtualbase_hostUrl(const void* self);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__setHostUrl = 0;

	// Subclass to allow providing a Go implementation
	virtual bool setHostUrl(const QUrl& hostAddress, QRemoteObjectHostBase::AllowedSchemas allowedSchemas) override {
		if (handle__setHostUrl == 0) {
			return QRemoteObjectHost::setHostUrl(hostAddress, allowedSchemas);
		}

		const QUrl& hostAddress_ret = hostAddress;
		// Cast returned reference into pointer
		QUrl* sigval1 = const_cast<QUrl*>(&hostAddress_ret);
		QRemoteObjectHostBase::AllowedSchemas allowedSchemas_ret = allowedSchemas;
		int sigval2 = static_cast<int>(allowedSchemas_ret);
		bool callback_return_value = miqt_exec_callback_QRemoteObjectHost_setHostUrl(this, handle__setHostUrl, sigval1, sigval2);
		return callback_return_value;
	}

	friend bool QRemoteObjectHost_virtualbase_setHostUrl(void* self, QUrl* hostAddress, int allowedSchemas);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__setName = 0;

	// Subclass to allow providing a Go implementation
	virtual void setName(const QString& name) override {
		if (handle__setName == 0) {
			QRemoteObjectHost::setName(name);
			return;
		}

		const QString name_ret = name;
		// Convert QString from UTF-16 in C++ RAII memory to UTF-8 in manually-managed C memory
		QByteArray name_b = name_ret.toUtf8();
		struct seaqt_string name_ms;
		name_ms.len = name_b.length();
		name_ms.data = static_cast<char*>(malloc(name_ms.len));
		memcpy(name_ms.data, name_b.data(), name_ms.len);
		struct seaqt_string sigval1 = name_ms;
		miqt_exec_callback_QRemoteObjectHost_setName(this, handle__setName, sigval1);

	}

	friend void QRemoteObjectHost_virtualbase_setName(void* self, struct seaqt_string name);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__setRegistryUrl = 0;

	// Subclass to allow providing a Go implementation
	virtual bool setRegistryUrl(const QUrl& registryAddress) override {
		if (handle__setRegistryUrl == 0) {
			return QRemoteObjectHost::setRegistryUrl(registryAddress);
		}

		const QUrl& registryAddress_ret = registryAddress;
		// Cast returned reference into pointer
		QUrl* sigval1 = const_cast<QUrl*>(&registryAddress_ret);
		bool callback_return_value = miqt_exec_callback_QRemoteObjectHost_setRegistryUrl(this, handle__setRegistryUrl, sigval1);
		return callback_return_value;
	}

	friend bool QRemoteObjectHost_virtualbase_setRegistryUrl(void* self, QUrl* registryAddress);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__timerEvent = 0;

	// Subclass to allow providing a Go implementation
	virtual void timerEvent(QTimerEvent* param1) override {
		if (handle__timerEvent == 0) {
			QRemoteObjectHost::timerEvent(param1);
			return;
		}

		QTimerEvent* sigval1 = param1;
		miqt_exec_callback_QRemoteObjectHost_timerEvent(this, handle__timerEvent, sigval1);

	}

	friend void QRemoteObjectHost_virtualbase_timerEvent(void* self, QTimerEvent* param1);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__event = 0;

	// Subclass to allow providing a Go implementation
	virtual bool event(QEvent* event) override {
		if (handle__event == 0) {
			return QRemoteObjectHost::event(event);
		}

		QEvent* sigval1 = event;
		bool callback_return_value = miqt_exec_callback_QRemoteObjectHost_event(this, handle__event, sigval1);
		return callback_return_value;
	}

	friend bool QRemoteObjectHost_virtualbase_event(void* self, QEvent* event);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__eventFilter = 0;

	// Subclass to allow providing a Go implementation
	virtual bool eventFilter(QObject* watched, QEvent* event) override {
		if (handle__eventFilter == 0) {
			return QRemoteObjectHost::eventFilter(watched, event);
		}

		QObject* sigval1 = watched;
		QEvent* sigval2 = event;
		bool callback_return_value = miqt_exec_callback_QRemoteObjectHost_eventFilter(this, handle__eventFilter, sigval1, sigval2);
		return callback_return_value;
	}

	friend bool QRemoteObjectHost_virtualbase_eventFilter(void* self, QObject* watched, QEvent* event);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__childEvent = 0;

	// Subclass to allow providing a Go implementation
	virtual void childEvent(QChildEvent* event) override {
		if (handle__childEvent == 0) {
			QRemoteObjectHost::childEvent(event);
			return;
		}

		QChildEvent* sigval1 = event;
		miqt_exec_callback_QRemoteObjectHost_childEvent(this, handle__childEvent, sigval1);

	}

	friend void QRemoteObjectHost_virtualbase_childEvent(void* self, QChildEvent* event);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__customEvent = 0;

	// Subclass to allow providing a Go implementation
	virtual void customEvent(QEvent* event) override {
		if (handle__customEvent == 0) {
			QRemoteObjectHost::customEvent(event);
			return;
		}

		QEvent* sigval1 = event;
		miqt_exec_callback_QRemoteObjectHost_customEvent(this, handle__customEvent, sigval1);

	}

	friend void QRemoteObjectHost_virtualbase_customEvent(void* self, QEvent* event);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__connectNotify = 0;

	// Subclass to allow providing a Go implementation
	virtual void connectNotify(const QMetaMethod& signal) override {
		if (handle__connectNotify == 0) {
			QRemoteObjectHost::connectNotify(signal);
			return;
		}

		const QMetaMethod& signal_ret = signal;
		// Cast returned reference into pointer
		QMetaMethod* sigval1 = const_cast<QMetaMethod*>(&signal_ret);
		miqt_exec_callback_QRemoteObjectHost_connectNotify(this, handle__connectNotify, sigval1);

	}

	friend void QRemoteObjectHost_virtualbase_connectNotify(void* self, QMetaMethod* signal);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__disconnectNotify = 0;

	// Subclass to allow providing a Go implementation
	virtual void disconnectNotify(const QMetaMethod& signal) override {
		if (handle__disconnectNotify == 0) {
			QRemoteObjectHost::disconnectNotify(signal);
			return;
		}

		const QMetaMethod& signal_ret = signal;
		// Cast returned reference into pointer
		QMetaMethod* sigval1 = const_cast<QMetaMethod*>(&signal_ret);
		miqt_exec_callback_QRemoteObjectHost_disconnectNotify(this, handle__disconnectNotify, sigval1);

	}

	friend void QRemoteObjectHost_virtualbase_disconnectNotify(void* self, QMetaMethod* signal);

	// Wrappers to allow calling protected methods:
	friend QObject* QRemoteObjectHost_protectedbase_sender(bool* _dynamic_cast_ok, const void* self);
	friend int QRemoteObjectHost_protectedbase_senderSignalIndex(bool* _dynamic_cast_ok, const void* self);
	friend int QRemoteObjectHost_protectedbase_receivers(bool* _dynamic_cast_ok, const void* self, const char* signal);
	friend bool QRemoteObjectHost_protectedbase_isSignalConnected(bool* _dynamic_cast_ok, const void* self, QMetaMethod* signal);
};

QRemoteObjectHost* QRemoteObjectHost_new() {
	return new (std::nothrow) VirtualQRemoteObjectHost();
}

QRemoteObjectHost* QRemoteObjectHost_new2(QUrl* address) {
	return new (std::nothrow) VirtualQRemoteObjectHost(*address);
}

QRemoteObjectHost* QRemoteObjectHost_new3(QUrl* address, QObject* parent) {
	return new (std::nothrow) VirtualQRemoteObjectHost(*address, parent);
}

QRemoteObjectHost* QRemoteObjectHost_new4(QObject* parent) {
	return new (std::nothrow) VirtualQRemoteObjectHost(parent);
}

QRemoteObjectHost* QRemoteObjectHost_new5(QUrl* address, QUrl* registryAddress) {
	return new (std::nothrow) VirtualQRemoteObjectHost(*address, *registryAddress);
}

QRemoteObjectHost* QRemoteObjectHost_new6(QUrl* address, QUrl* registryAddress, int allowedSchemas) {
	return new (std::nothrow) VirtualQRemoteObjectHost(*address, *registryAddress, static_cast<QRemoteObjectHostBase::AllowedSchemas>(allowedSchemas));
}

QRemoteObjectHost* QRemoteObjectHost_new7(QUrl* address, QUrl* registryAddress, int allowedSchemas, QObject* parent) {
	return new (std::nothrow) VirtualQRemoteObjectHost(*address, *registryAddress, static_cast<QRemoteObjectHostBase::AllowedSchemas>(allowedSchemas), parent);
}

void QRemoteObjectHost_virtbase(QRemoteObjectHost* src, QRemoteObjectHostBase** outptr_QRemoteObjectHostBase) {
	*outptr_QRemoteObjectHostBase = static_cast<QRemoteObjectHostBase*>(src);
}

QMetaObject* QRemoteObjectHost_metaObject(const QRemoteObjectHost* self) {
	return (QMetaObject*) self->metaObject();
}

void* QRemoteObjectHost_metacast(QRemoteObjectHost* self, const char* param1) {
	return self->qt_metacast(param1);
}

int QRemoteObjectHost_metacall(QRemoteObjectHost* self, int param1, int param2, void** param3) {
	return self->qt_metacall(static_cast<QMetaObject::Call>(param1), static_cast<int>(param2), param3);
}

struct seaqt_string QRemoteObjectHost_tr(const char* s) {
	QString _ret = QRemoteObjectHost::tr(s);
	// Convert QString from UTF-16 in C++ RAII memory to UTF-8 in manually-managed C memory
	QByteArray _b = _ret.toUtf8();
	struct seaqt_string _ms;
	_ms.len = _b.length();
	_ms.data = static_cast<char*>(malloc(_ms.len));
	memcpy(_ms.data, _b.data(), _ms.len);
	return _ms;
}

QUrl* QRemoteObjectHost_hostUrl(const QRemoteObjectHost* self) {
	return new QUrl(self->hostUrl());
}

bool QRemoteObjectHost_setHostUrl(QRemoteObjectHost* self, QUrl* hostAddress, int allowedSchemas) {
	return self->setHostUrl(*hostAddress, static_cast<QRemoteObjectHostBase::AllowedSchemas>(allowedSchemas));
}

void QRemoteObjectHost_hostUrlChanged(QRemoteObjectHost* self) {
	self->hostUrlChanged();
}

void QRemoteObjectHost_connect_hostUrlChanged(QRemoteObjectHost* self, intptr_t slot) {
	QRemoteObjectHost::connect(self, static_cast<void (QRemoteObjectHost::*)()>(&QRemoteObjectHost::hostUrlChanged), self, [=]() {
		miqt_exec_callback_QRemoteObjectHost_hostUrlChanged(slot);
	});
}

struct seaqt_string QRemoteObjectHost_tr2(const char* s, const char* c) {
	QString _ret = QRemoteObjectHost::tr(s, c);
	// Convert QString from UTF-16 in C++ RAII memory to UTF-8 in manually-managed C memory
	QByteArray _b = _ret.toUtf8();
	struct seaqt_string _ms;
	_ms.len = _b.length();
	_ms.data = static_cast<char*>(malloc(_ms.len));
	memcpy(_ms.data, _b.data(), _ms.len);
	return _ms;
}

struct seaqt_string QRemoteObjectHost_tr3(const char* s, const char* c, int n) {
	QString _ret = QRemoteObjectHost::tr(s, c, static_cast<int>(n));
	// Convert QString from UTF-16 in C++ RAII memory to UTF-8 in manually-managed C memory
	QByteArray _b = _ret.toUtf8();
	struct seaqt_string _ms;
	_ms.len = _b.length();
	_ms.data = static_cast<char*>(malloc(_ms.len));
	memcpy(_ms.data, _b.data(), _ms.len);
	return _ms;
}

const QMetaObject* QRemoteObjectHost_staticMetaObject() { return &QRemoteObjectHost::staticMetaObject; }
bool QRemoteObjectHost_override_virtual_metaObject(void* self, intptr_t slot) {
	VirtualQRemoteObjectHost* self_cast = dynamic_cast<VirtualQRemoteObjectHost*>( (QRemoteObjectHost*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__metaObject = slot;
	return true;
}

QMetaObject* QRemoteObjectHost_virtualbase_metaObject(const void* self) {
	return (QMetaObject*) static_cast<const VirtualQRemoteObjectHost*>(self)->QRemoteObjectHost::metaObject();
}

bool QRemoteObjectHost_override_virtual_metacast(void* self, intptr_t slot) {
	VirtualQRemoteObjectHost* self_cast = dynamic_cast<VirtualQRemoteObjectHost*>( (QRemoteObjectHost*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__metacast = slot;
	return true;
}

void* QRemoteObjectHost_virtualbase_metacast(void* self, const char* param1) {
	return static_cast<VirtualQRemoteObjectHost*>(self)->QRemoteObjectHost::qt_metacast(param1);
}

bool QRemoteObjectHost_override_virtual_metacall(void* self, intptr_t slot) {
	VirtualQRemoteObjectHost* self_cast = dynamic_cast<VirtualQRemoteObjectHost*>( (QRemoteObjectHost*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__metacall = slot;
	return true;
}

int QRemoteObjectHost_virtualbase_metacall(void* self, int param1, int param2, void** param3) {
	return static_cast<VirtualQRemoteObjectHost*>(self)->QRemoteObjectHost::qt_metacall(static_cast<QMetaObject::Call>(param1), static_cast<int>(param2), param3);
}

bool QRemoteObjectHost_override_virtual_hostUrl(void* self, intptr_t slot) {
	VirtualQRemoteObjectHost* self_cast = dynamic_cast<VirtualQRemoteObjectHost*>( (QRemoteObjectHost*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__hostUrl = slot;
	return true;
}

QUrl* QRemoteObjectHost_virtualbase_hostUrl(const void* self) {
	return new QUrl(static_cast<const VirtualQRemoteObjectHost*>(self)->QRemoteObjectHost::hostUrl());
}

bool QRemoteObjectHost_override_virtual_setHostUrl(void* self, intptr_t slot) {
	VirtualQRemoteObjectHost* self_cast = dynamic_cast<VirtualQRemoteObjectHost*>( (QRemoteObjectHost*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__setHostUrl = slot;
	return true;
}

bool QRemoteObjectHost_virtualbase_setHostUrl(void* self, QUrl* hostAddress, int allowedSchemas) {
	return static_cast<VirtualQRemoteObjectHost*>(self)->QRemoteObjectHost::setHostUrl(*hostAddress, static_cast<VirtualQRemoteObjectHost::AllowedSchemas>(allowedSchemas));
}

bool QRemoteObjectHost_override_virtual_setName(void* self, intptr_t slot) {
	VirtualQRemoteObjectHost* self_cast = dynamic_cast<VirtualQRemoteObjectHost*>( (QRemoteObjectHost*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__setName = slot;
	return true;
}

void QRemoteObjectHost_virtualbase_setName(void* self, struct seaqt_string name) {
	QString name_QString = QString::fromUtf8(name.data, name.len);
	static_cast<VirtualQRemoteObjectHost*>(self)->QRemoteObjectHost::setName(name_QString);
}

bool QRemoteObjectHost_override_virtual_setRegistryUrl(void* self, intptr_t slot) {
	VirtualQRemoteObjectHost* self_cast = dynamic_cast<VirtualQRemoteObjectHost*>( (QRemoteObjectHost*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__setRegistryUrl = slot;
	return true;
}

bool QRemoteObjectHost_virtualbase_setRegistryUrl(void* self, QUrl* registryAddress) {
	return static_cast<VirtualQRemoteObjectHost*>(self)->QRemoteObjectHost::setRegistryUrl(*registryAddress);
}

bool QRemoteObjectHost_override_virtual_timerEvent(void* self, intptr_t slot) {
	VirtualQRemoteObjectHost* self_cast = dynamic_cast<VirtualQRemoteObjectHost*>( (QRemoteObjectHost*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__timerEvent = slot;
	return true;
}

void QRemoteObjectHost_virtualbase_timerEvent(void* self, QTimerEvent* param1) {
	static_cast<VirtualQRemoteObjectHost*>(self)->QRemoteObjectHost::timerEvent(param1);
}

bool QRemoteObjectHost_override_virtual_event(void* self, intptr_t slot) {
	VirtualQRemoteObjectHost* self_cast = dynamic_cast<VirtualQRemoteObjectHost*>( (QRemoteObjectHost*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__event = slot;
	return true;
}

bool QRemoteObjectHost_virtualbase_event(void* self, QEvent* event) {
	return static_cast<VirtualQRemoteObjectHost*>(self)->QRemoteObjectHost::event(event);
}

bool QRemoteObjectHost_override_virtual_eventFilter(void* self, intptr_t slot) {
	VirtualQRemoteObjectHost* self_cast = dynamic_cast<VirtualQRemoteObjectHost*>( (QRemoteObjectHost*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__eventFilter = slot;
	return true;
}

bool QRemoteObjectHost_virtualbase_eventFilter(void* self, QObject* watched, QEvent* event) {
	return static_cast<VirtualQRemoteObjectHost*>(self)->QRemoteObjectHost::eventFilter(watched, event);
}

bool QRemoteObjectHost_override_virtual_childEvent(void* self, intptr_t slot) {
	VirtualQRemoteObjectHost* self_cast = dynamic_cast<VirtualQRemoteObjectHost*>( (QRemoteObjectHost*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__childEvent = slot;
	return true;
}

void QRemoteObjectHost_virtualbase_childEvent(void* self, QChildEvent* event) {
	static_cast<VirtualQRemoteObjectHost*>(self)->QRemoteObjectHost::childEvent(event);
}

bool QRemoteObjectHost_override_virtual_customEvent(void* self, intptr_t slot) {
	VirtualQRemoteObjectHost* self_cast = dynamic_cast<VirtualQRemoteObjectHost*>( (QRemoteObjectHost*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__customEvent = slot;
	return true;
}

void QRemoteObjectHost_virtualbase_customEvent(void* self, QEvent* event) {
	static_cast<VirtualQRemoteObjectHost*>(self)->QRemoteObjectHost::customEvent(event);
}

bool QRemoteObjectHost_override_virtual_connectNotify(void* self, intptr_t slot) {
	VirtualQRemoteObjectHost* self_cast = dynamic_cast<VirtualQRemoteObjectHost*>( (QRemoteObjectHost*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__connectNotify = slot;
	return true;
}

void QRemoteObjectHost_virtualbase_connectNotify(void* self, QMetaMethod* signal) {
	static_cast<VirtualQRemoteObjectHost*>(self)->QRemoteObjectHost::connectNotify(*signal);
}

bool QRemoteObjectHost_override_virtual_disconnectNotify(void* self, intptr_t slot) {
	VirtualQRemoteObjectHost* self_cast = dynamic_cast<VirtualQRemoteObjectHost*>( (QRemoteObjectHost*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__disconnectNotify = slot;
	return true;
}

void QRemoteObjectHost_virtualbase_disconnectNotify(void* self, QMetaMethod* signal) {
	static_cast<VirtualQRemoteObjectHost*>(self)->QRemoteObjectHost::disconnectNotify(*signal);
}

QObject* QRemoteObjectHost_protectedbase_sender(bool* _dynamic_cast_ok, const void* self) {
	VirtualQRemoteObjectHost* self_cast = dynamic_cast<VirtualQRemoteObjectHost*>( (QRemoteObjectHost*)(self) );
	if (self_cast == nullptr) {
		*_dynamic_cast_ok = false;
		return nullptr;
	}

	*_dynamic_cast_ok = true;
	return self_cast->sender();
}

int QRemoteObjectHost_protectedbase_senderSignalIndex(bool* _dynamic_cast_ok, const void* self) {
	VirtualQRemoteObjectHost* self_cast = dynamic_cast<VirtualQRemoteObjectHost*>( (QRemoteObjectHost*)(self) );
	if (self_cast == nullptr) {
		*_dynamic_cast_ok = false;
		return 0;
	}

	*_dynamic_cast_ok = true;
	return self_cast->senderSignalIndex();
}

int QRemoteObjectHost_protectedbase_receivers(bool* _dynamic_cast_ok, const void* self, const char* signal) {
	VirtualQRemoteObjectHost* self_cast = dynamic_cast<VirtualQRemoteObjectHost*>( (QRemoteObjectHost*)(self) );
	if (self_cast == nullptr) {
		*_dynamic_cast_ok = false;
		return 0;
	}

	*_dynamic_cast_ok = true;
	return self_cast->receivers(signal);
}

bool QRemoteObjectHost_protectedbase_isSignalConnected(bool* _dynamic_cast_ok, const void* self, QMetaMethod* signal) {
	VirtualQRemoteObjectHost* self_cast = dynamic_cast<VirtualQRemoteObjectHost*>( (QRemoteObjectHost*)(self) );
	if (self_cast == nullptr) {
		*_dynamic_cast_ok = false;
		return false;
	}

	*_dynamic_cast_ok = true;
	return self_cast->isSignalConnected(*signal);
}

void QRemoteObjectHost_delete(QRemoteObjectHost* self) {
	delete self;
}

class VirtualQRemoteObjectRegistryHost final : public QRemoteObjectRegistryHost {
public:

	VirtualQRemoteObjectRegistryHost(): QRemoteObjectRegistryHost() {}
	VirtualQRemoteObjectRegistryHost(const QUrl& registryAddress): QRemoteObjectRegistryHost(registryAddress) {}
	VirtualQRemoteObjectRegistryHost(const QUrl& registryAddress, QObject* parent): QRemoteObjectRegistryHost(registryAddress, parent) {}

	virtual ~VirtualQRemoteObjectRegistryHost() override = default;

	// cgo.Handle value for overwritten implementation
	intptr_t handle__metaObject = 0;

	// Subclass to allow providing a Go implementation
	virtual const QMetaObject* metaObject() const override {
		if (handle__metaObject == 0) {
			return QRemoteObjectRegistryHost::metaObject();
		}

		QMetaObject* callback_return_value = miqt_exec_callback_QRemoteObjectRegistryHost_metaObject(this, handle__metaObject);
		return callback_return_value;
	}

	friend QMetaObject* QRemoteObjectRegistryHost_virtualbase_metaObject(const void* self);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__metacast = 0;

	// Subclass to allow providing a Go implementation
	virtual void* qt_metacast(const char* param1) override {
		if (handle__metacast == 0) {
			return QRemoteObjectRegistryHost::qt_metacast(param1);
		}

		const char* sigval1 = (const char*) param1;
		void* callback_return_value = miqt_exec_callback_QRemoteObjectRegistryHost_metacast(this, handle__metacast, sigval1);
		return callback_return_value;
	}

	friend void* QRemoteObjectRegistryHost_virtualbase_metacast(void* self, const char* param1);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__metacall = 0;

	// Subclass to allow providing a Go implementation
	virtual int qt_metacall(QMetaObject::Call param1, int param2, void** param3) override {
		if (handle__metacall == 0) {
			return QRemoteObjectRegistryHost::qt_metacall(param1, param2, param3);
		}

		QMetaObject::Call param1_ret = param1;
		int sigval1 = static_cast<int>(param1_ret);
		int sigval2 = param2;
		void** sigval3 = param3;
		int callback_return_value = miqt_exec_callback_QRemoteObjectRegistryHost_metacall(this, handle__metacall, sigval1, sigval2, sigval3);
		return static_cast<int>(callback_return_value);
	}

	friend int QRemoteObjectRegistryHost_virtualbase_metacall(void* self, int param1, int param2, void** param3);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__setRegistryUrl = 0;

	// Subclass to allow providing a Go implementation
	virtual bool setRegistryUrl(const QUrl& registryUrl) override {
		if (handle__setRegistryUrl == 0) {
			return QRemoteObjectRegistryHost::setRegistryUrl(registryUrl);
		}

		const QUrl& registryUrl_ret = registryUrl;
		// Cast returned reference into pointer
		QUrl* sigval1 = const_cast<QUrl*>(&registryUrl_ret);
		bool callback_return_value = miqt_exec_callback_QRemoteObjectRegistryHost_setRegistryUrl(this, handle__setRegistryUrl, sigval1);
		return callback_return_value;
	}

	friend bool QRemoteObjectRegistryHost_virtualbase_setRegistryUrl(void* self, QUrl* registryUrl);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__setName = 0;

	// Subclass to allow providing a Go implementation
	virtual void setName(const QString& name) override {
		if (handle__setName == 0) {
			QRemoteObjectRegistryHost::setName(name);
			return;
		}

		const QString name_ret = name;
		// Convert QString from UTF-16 in C++ RAII memory to UTF-8 in manually-managed C memory
		QByteArray name_b = name_ret.toUtf8();
		struct seaqt_string name_ms;
		name_ms.len = name_b.length();
		name_ms.data = static_cast<char*>(malloc(name_ms.len));
		memcpy(name_ms.data, name_b.data(), name_ms.len);
		struct seaqt_string sigval1 = name_ms;
		miqt_exec_callback_QRemoteObjectRegistryHost_setName(this, handle__setName, sigval1);

	}

	friend void QRemoteObjectRegistryHost_virtualbase_setName(void* self, struct seaqt_string name);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__hostUrl = 0;

	// Subclass to allow providing a Go implementation
	virtual QUrl hostUrl() const override {
		if (handle__hostUrl == 0) {
			return QRemoteObjectRegistryHost::hostUrl();
		}

		QUrl* callback_return_value = miqt_exec_callback_QRemoteObjectRegistryHost_hostUrl(this, handle__hostUrl);
		return *callback_return_value;
	}

	friend QUrl* QRemoteObjectRegistryHost_virtualbase_hostUrl(const void* self);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__setHostUrl = 0;

	// Subclass to allow providing a Go implementation
	virtual bool setHostUrl(const QUrl& hostAddress, QRemoteObjectHostBase::AllowedSchemas allowedSchemas) override {
		if (handle__setHostUrl == 0) {
			return QRemoteObjectRegistryHost::setHostUrl(hostAddress, allowedSchemas);
		}

		const QUrl& hostAddress_ret = hostAddress;
		// Cast returned reference into pointer
		QUrl* sigval1 = const_cast<QUrl*>(&hostAddress_ret);
		QRemoteObjectHostBase::AllowedSchemas allowedSchemas_ret = allowedSchemas;
		int sigval2 = static_cast<int>(allowedSchemas_ret);
		bool callback_return_value = miqt_exec_callback_QRemoteObjectRegistryHost_setHostUrl(this, handle__setHostUrl, sigval1, sigval2);
		return callback_return_value;
	}

	friend bool QRemoteObjectRegistryHost_virtualbase_setHostUrl(void* self, QUrl* hostAddress, int allowedSchemas);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__timerEvent = 0;

	// Subclass to allow providing a Go implementation
	virtual void timerEvent(QTimerEvent* param1) override {
		if (handle__timerEvent == 0) {
			QRemoteObjectRegistryHost::timerEvent(param1);
			return;
		}

		QTimerEvent* sigval1 = param1;
		miqt_exec_callback_QRemoteObjectRegistryHost_timerEvent(this, handle__timerEvent, sigval1);

	}

	friend void QRemoteObjectRegistryHost_virtualbase_timerEvent(void* self, QTimerEvent* param1);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__event = 0;

	// Subclass to allow providing a Go implementation
	virtual bool event(QEvent* event) override {
		if (handle__event == 0) {
			return QRemoteObjectRegistryHost::event(event);
		}

		QEvent* sigval1 = event;
		bool callback_return_value = miqt_exec_callback_QRemoteObjectRegistryHost_event(this, handle__event, sigval1);
		return callback_return_value;
	}

	friend bool QRemoteObjectRegistryHost_virtualbase_event(void* self, QEvent* event);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__eventFilter = 0;

	// Subclass to allow providing a Go implementation
	virtual bool eventFilter(QObject* watched, QEvent* event) override {
		if (handle__eventFilter == 0) {
			return QRemoteObjectRegistryHost::eventFilter(watched, event);
		}

		QObject* sigval1 = watched;
		QEvent* sigval2 = event;
		bool callback_return_value = miqt_exec_callback_QRemoteObjectRegistryHost_eventFilter(this, handle__eventFilter, sigval1, sigval2);
		return callback_return_value;
	}

	friend bool QRemoteObjectRegistryHost_virtualbase_eventFilter(void* self, QObject* watched, QEvent* event);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__childEvent = 0;

	// Subclass to allow providing a Go implementation
	virtual void childEvent(QChildEvent* event) override {
		if (handle__childEvent == 0) {
			QRemoteObjectRegistryHost::childEvent(event);
			return;
		}

		QChildEvent* sigval1 = event;
		miqt_exec_callback_QRemoteObjectRegistryHost_childEvent(this, handle__childEvent, sigval1);

	}

	friend void QRemoteObjectRegistryHost_virtualbase_childEvent(void* self, QChildEvent* event);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__customEvent = 0;

	// Subclass to allow providing a Go implementation
	virtual void customEvent(QEvent* event) override {
		if (handle__customEvent == 0) {
			QRemoteObjectRegistryHost::customEvent(event);
			return;
		}

		QEvent* sigval1 = event;
		miqt_exec_callback_QRemoteObjectRegistryHost_customEvent(this, handle__customEvent, sigval1);

	}

	friend void QRemoteObjectRegistryHost_virtualbase_customEvent(void* self, QEvent* event);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__connectNotify = 0;

	// Subclass to allow providing a Go implementation
	virtual void connectNotify(const QMetaMethod& signal) override {
		if (handle__connectNotify == 0) {
			QRemoteObjectRegistryHost::connectNotify(signal);
			return;
		}

		const QMetaMethod& signal_ret = signal;
		// Cast returned reference into pointer
		QMetaMethod* sigval1 = const_cast<QMetaMethod*>(&signal_ret);
		miqt_exec_callback_QRemoteObjectRegistryHost_connectNotify(this, handle__connectNotify, sigval1);

	}

	friend void QRemoteObjectRegistryHost_virtualbase_connectNotify(void* self, QMetaMethod* signal);

	// cgo.Handle value for overwritten implementation
	intptr_t handle__disconnectNotify = 0;

	// Subclass to allow providing a Go implementation
	virtual void disconnectNotify(const QMetaMethod& signal) override {
		if (handle__disconnectNotify == 0) {
			QRemoteObjectRegistryHost::disconnectNotify(signal);
			return;
		}

		const QMetaMethod& signal_ret = signal;
		// Cast returned reference into pointer
		QMetaMethod* sigval1 = const_cast<QMetaMethod*>(&signal_ret);
		miqt_exec_callback_QRemoteObjectRegistryHost_disconnectNotify(this, handle__disconnectNotify, sigval1);

	}

	friend void QRemoteObjectRegistryHost_virtualbase_disconnectNotify(void* self, QMetaMethod* signal);

	// Wrappers to allow calling protected methods:
	friend QObject* QRemoteObjectRegistryHost_protectedbase_sender(bool* _dynamic_cast_ok, const void* self);
	friend int QRemoteObjectRegistryHost_protectedbase_senderSignalIndex(bool* _dynamic_cast_ok, const void* self);
	friend int QRemoteObjectRegistryHost_protectedbase_receivers(bool* _dynamic_cast_ok, const void* self, const char* signal);
	friend bool QRemoteObjectRegistryHost_protectedbase_isSignalConnected(bool* _dynamic_cast_ok, const void* self, QMetaMethod* signal);
};

QRemoteObjectRegistryHost* QRemoteObjectRegistryHost_new() {
	return new (std::nothrow) VirtualQRemoteObjectRegistryHost();
}

QRemoteObjectRegistryHost* QRemoteObjectRegistryHost_new2(QUrl* registryAddress) {
	return new (std::nothrow) VirtualQRemoteObjectRegistryHost(*registryAddress);
}

QRemoteObjectRegistryHost* QRemoteObjectRegistryHost_new3(QUrl* registryAddress, QObject* parent) {
	return new (std::nothrow) VirtualQRemoteObjectRegistryHost(*registryAddress, parent);
}

void QRemoteObjectRegistryHost_virtbase(QRemoteObjectRegistryHost* src, QRemoteObjectHostBase** outptr_QRemoteObjectHostBase) {
	*outptr_QRemoteObjectHostBase = static_cast<QRemoteObjectHostBase*>(src);
}

QMetaObject* QRemoteObjectRegistryHost_metaObject(const QRemoteObjectRegistryHost* self) {
	return (QMetaObject*) self->metaObject();
}

void* QRemoteObjectRegistryHost_metacast(QRemoteObjectRegistryHost* self, const char* param1) {
	return self->qt_metacast(param1);
}

int QRemoteObjectRegistryHost_metacall(QRemoteObjectRegistryHost* self, int param1, int param2, void** param3) {
	return self->qt_metacall(static_cast<QMetaObject::Call>(param1), static_cast<int>(param2), param3);
}

struct seaqt_string QRemoteObjectRegistryHost_tr(const char* s) {
	QString _ret = QRemoteObjectRegistryHost::tr(s);
	// Convert QString from UTF-16 in C++ RAII memory to UTF-8 in manually-managed C memory
	QByteArray _b = _ret.toUtf8();
	struct seaqt_string _ms;
	_ms.len = _b.length();
	_ms.data = static_cast<char*>(malloc(_ms.len));
	memcpy(_ms.data, _b.data(), _ms.len);
	return _ms;
}

bool QRemoteObjectRegistryHost_setRegistryUrl(QRemoteObjectRegistryHost* self, QUrl* registryUrl) {
	return self->setRegistryUrl(*registryUrl);
}

struct seaqt_string QRemoteObjectRegistryHost_tr2(const char* s, const char* c) {
	QString _ret = QRemoteObjectRegistryHost::tr(s, c);
	// Convert QString from UTF-16 in C++ RAII memory to UTF-8 in manually-managed C memory
	QByteArray _b = _ret.toUtf8();
	struct seaqt_string _ms;
	_ms.len = _b.length();
	_ms.data = static_cast<char*>(malloc(_ms.len));
	memcpy(_ms.data, _b.data(), _ms.len);
	return _ms;
}

struct seaqt_string QRemoteObjectRegistryHost_tr3(const char* s, const char* c, int n) {
	QString _ret = QRemoteObjectRegistryHost::tr(s, c, static_cast<int>(n));
	// Convert QString from UTF-16 in C++ RAII memory to UTF-8 in manually-managed C memory
	QByteArray _b = _ret.toUtf8();
	struct seaqt_string _ms;
	_ms.len = _b.length();
	_ms.data = static_cast<char*>(malloc(_ms.len));
	memcpy(_ms.data, _b.data(), _ms.len);
	return _ms;
}

const QMetaObject* QRemoteObjectRegistryHost_staticMetaObject() { return &QRemoteObjectRegistryHost::staticMetaObject; }
bool QRemoteObjectRegistryHost_override_virtual_metaObject(void* self, intptr_t slot) {
	VirtualQRemoteObjectRegistryHost* self_cast = dynamic_cast<VirtualQRemoteObjectRegistryHost*>( (QRemoteObjectRegistryHost*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__metaObject = slot;
	return true;
}

QMetaObject* QRemoteObjectRegistryHost_virtualbase_metaObject(const void* self) {
	return (QMetaObject*) static_cast<const VirtualQRemoteObjectRegistryHost*>(self)->QRemoteObjectRegistryHost::metaObject();
}

bool QRemoteObjectRegistryHost_override_virtual_metacast(void* self, intptr_t slot) {
	VirtualQRemoteObjectRegistryHost* self_cast = dynamic_cast<VirtualQRemoteObjectRegistryHost*>( (QRemoteObjectRegistryHost*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__metacast = slot;
	return true;
}

void* QRemoteObjectRegistryHost_virtualbase_metacast(void* self, const char* param1) {
	return static_cast<VirtualQRemoteObjectRegistryHost*>(self)->QRemoteObjectRegistryHost::qt_metacast(param1);
}

bool QRemoteObjectRegistryHost_override_virtual_metacall(void* self, intptr_t slot) {
	VirtualQRemoteObjectRegistryHost* self_cast = dynamic_cast<VirtualQRemoteObjectRegistryHost*>( (QRemoteObjectRegistryHost*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__metacall = slot;
	return true;
}

int QRemoteObjectRegistryHost_virtualbase_metacall(void* self, int param1, int param2, void** param3) {
	return static_cast<VirtualQRemoteObjectRegistryHost*>(self)->QRemoteObjectRegistryHost::qt_metacall(static_cast<QMetaObject::Call>(param1), static_cast<int>(param2), param3);
}

bool QRemoteObjectRegistryHost_override_virtual_setRegistryUrl(void* self, intptr_t slot) {
	VirtualQRemoteObjectRegistryHost* self_cast = dynamic_cast<VirtualQRemoteObjectRegistryHost*>( (QRemoteObjectRegistryHost*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__setRegistryUrl = slot;
	return true;
}

bool QRemoteObjectRegistryHost_virtualbase_setRegistryUrl(void* self, QUrl* registryUrl) {
	return static_cast<VirtualQRemoteObjectRegistryHost*>(self)->QRemoteObjectRegistryHost::setRegistryUrl(*registryUrl);
}

bool QRemoteObjectRegistryHost_override_virtual_setName(void* self, intptr_t slot) {
	VirtualQRemoteObjectRegistryHost* self_cast = dynamic_cast<VirtualQRemoteObjectRegistryHost*>( (QRemoteObjectRegistryHost*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__setName = slot;
	return true;
}

void QRemoteObjectRegistryHost_virtualbase_setName(void* self, struct seaqt_string name) {
	QString name_QString = QString::fromUtf8(name.data, name.len);
	static_cast<VirtualQRemoteObjectRegistryHost*>(self)->QRemoteObjectRegistryHost::setName(name_QString);
}

bool QRemoteObjectRegistryHost_override_virtual_hostUrl(void* self, intptr_t slot) {
	VirtualQRemoteObjectRegistryHost* self_cast = dynamic_cast<VirtualQRemoteObjectRegistryHost*>( (QRemoteObjectRegistryHost*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__hostUrl = slot;
	return true;
}

QUrl* QRemoteObjectRegistryHost_virtualbase_hostUrl(const void* self) {
	return new QUrl(static_cast<const VirtualQRemoteObjectRegistryHost*>(self)->QRemoteObjectRegistryHost::hostUrl());
}

bool QRemoteObjectRegistryHost_override_virtual_setHostUrl(void* self, intptr_t slot) {
	VirtualQRemoteObjectRegistryHost* self_cast = dynamic_cast<VirtualQRemoteObjectRegistryHost*>( (QRemoteObjectRegistryHost*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__setHostUrl = slot;
	return true;
}

bool QRemoteObjectRegistryHost_virtualbase_setHostUrl(void* self, QUrl* hostAddress, int allowedSchemas) {
	return static_cast<VirtualQRemoteObjectRegistryHost*>(self)->QRemoteObjectRegistryHost::setHostUrl(*hostAddress, static_cast<VirtualQRemoteObjectRegistryHost::AllowedSchemas>(allowedSchemas));
}

bool QRemoteObjectRegistryHost_override_virtual_timerEvent(void* self, intptr_t slot) {
	VirtualQRemoteObjectRegistryHost* self_cast = dynamic_cast<VirtualQRemoteObjectRegistryHost*>( (QRemoteObjectRegistryHost*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__timerEvent = slot;
	return true;
}

void QRemoteObjectRegistryHost_virtualbase_timerEvent(void* self, QTimerEvent* param1) {
	static_cast<VirtualQRemoteObjectRegistryHost*>(self)->QRemoteObjectRegistryHost::timerEvent(param1);
}

bool QRemoteObjectRegistryHost_override_virtual_event(void* self, intptr_t slot) {
	VirtualQRemoteObjectRegistryHost* self_cast = dynamic_cast<VirtualQRemoteObjectRegistryHost*>( (QRemoteObjectRegistryHost*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__event = slot;
	return true;
}

bool QRemoteObjectRegistryHost_virtualbase_event(void* self, QEvent* event) {
	return static_cast<VirtualQRemoteObjectRegistryHost*>(self)->QRemoteObjectRegistryHost::event(event);
}

bool QRemoteObjectRegistryHost_override_virtual_eventFilter(void* self, intptr_t slot) {
	VirtualQRemoteObjectRegistryHost* self_cast = dynamic_cast<VirtualQRemoteObjectRegistryHost*>( (QRemoteObjectRegistryHost*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__eventFilter = slot;
	return true;
}

bool QRemoteObjectRegistryHost_virtualbase_eventFilter(void* self, QObject* watched, QEvent* event) {
	return static_cast<VirtualQRemoteObjectRegistryHost*>(self)->QRemoteObjectRegistryHost::eventFilter(watched, event);
}

bool QRemoteObjectRegistryHost_override_virtual_childEvent(void* self, intptr_t slot) {
	VirtualQRemoteObjectRegistryHost* self_cast = dynamic_cast<VirtualQRemoteObjectRegistryHost*>( (QRemoteObjectRegistryHost*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__childEvent = slot;
	return true;
}

void QRemoteObjectRegistryHost_virtualbase_childEvent(void* self, QChildEvent* event) {
	static_cast<VirtualQRemoteObjectRegistryHost*>(self)->QRemoteObjectRegistryHost::childEvent(event);
}

bool QRemoteObjectRegistryHost_override_virtual_customEvent(void* self, intptr_t slot) {
	VirtualQRemoteObjectRegistryHost* self_cast = dynamic_cast<VirtualQRemoteObjectRegistryHost*>( (QRemoteObjectRegistryHost*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__customEvent = slot;
	return true;
}

void QRemoteObjectRegistryHost_virtualbase_customEvent(void* self, QEvent* event) {
	static_cast<VirtualQRemoteObjectRegistryHost*>(self)->QRemoteObjectRegistryHost::customEvent(event);
}

bool QRemoteObjectRegistryHost_override_virtual_connectNotify(void* self, intptr_t slot) {
	VirtualQRemoteObjectRegistryHost* self_cast = dynamic_cast<VirtualQRemoteObjectRegistryHost*>( (QRemoteObjectRegistryHost*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__connectNotify = slot;
	return true;
}

void QRemoteObjectRegistryHost_virtualbase_connectNotify(void* self, QMetaMethod* signal) {
	static_cast<VirtualQRemoteObjectRegistryHost*>(self)->QRemoteObjectRegistryHost::connectNotify(*signal);
}

bool QRemoteObjectRegistryHost_override_virtual_disconnectNotify(void* self, intptr_t slot) {
	VirtualQRemoteObjectRegistryHost* self_cast = dynamic_cast<VirtualQRemoteObjectRegistryHost*>( (QRemoteObjectRegistryHost*)(self) );
	if (self_cast == nullptr) {
		return false;
	}

	self_cast->handle__disconnectNotify = slot;
	return true;
}

void QRemoteObjectRegistryHost_virtualbase_disconnectNotify(void* self, QMetaMethod* signal) {
	static_cast<VirtualQRemoteObjectRegistryHost*>(self)->QRemoteObjectRegistryHost::disconnectNotify(*signal);
}

QObject* QRemoteObjectRegistryHost_protectedbase_sender(bool* _dynamic_cast_ok, const void* self) {
	VirtualQRemoteObjectRegistryHost* self_cast = dynamic_cast<VirtualQRemoteObjectRegistryHost*>( (QRemoteObjectRegistryHost*)(self) );
	if (self_cast == nullptr) {
		*_dynamic_cast_ok = false;
		return nullptr;
	}

	*_dynamic_cast_ok = true;
	return self_cast->sender();
}

int QRemoteObjectRegistryHost_protectedbase_senderSignalIndex(bool* _dynamic_cast_ok, const void* self) {
	VirtualQRemoteObjectRegistryHost* self_cast = dynamic_cast<VirtualQRemoteObjectRegistryHost*>( (QRemoteObjectRegistryHost*)(self) );
	if (self_cast == nullptr) {
		*_dynamic_cast_ok = false;
		return 0;
	}

	*_dynamic_cast_ok = true;
	return self_cast->senderSignalIndex();
}

int QRemoteObjectRegistryHost_protectedbase_receivers(bool* _dynamic_cast_ok, const void* self, const char* signal) {
	VirtualQRemoteObjectRegistryHost* self_cast = dynamic_cast<VirtualQRemoteObjectRegistryHost*>( (QRemoteObjectRegistryHost*)(self) );
	if (self_cast == nullptr) {
		*_dynamic_cast_ok = false;
		return 0;
	}

	*_dynamic_cast_ok = true;
	return self_cast->receivers(signal);
}

bool QRemoteObjectRegistryHost_protectedbase_isSignalConnected(bool* _dynamic_cast_ok, const void* self, QMetaMethod* signal) {
	VirtualQRemoteObjectRegistryHost* self_cast = dynamic_cast<VirtualQRemoteObjectRegistryHost*>( (QRemoteObjectRegistryHost*)(self) );
	if (self_cast == nullptr) {
		*_dynamic_cast_ok = false;
		return false;
	}

	*_dynamic_cast_ok = true;
	return self_cast->isSignalConnected(*signal);
}

void QRemoteObjectRegistryHost_delete(QRemoteObjectRegistryHost* self) {
	delete self;
}

