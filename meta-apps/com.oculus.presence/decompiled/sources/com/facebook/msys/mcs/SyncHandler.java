package com.facebook.msys.mcs;

import X.C0Sd;
import com.facebook.msys.mci.AuthData;
import com.facebook.msys.mci.Database;
import com.facebook.msys.mci.DatabaseHealthMonitor;
import com.facebook.msys.mci.Log;
import com.facebook.msys.mci.NetworkSession;
import com.facebook.msys.mci.NotificationCenter;
import com.facebook.simplejni.NativeHolder;

/* loaded from: classes.dex */
public class SyncHandler {
    public static final int NETWORK_STATE_CONNECTED = 1;
    public static final int NETWORK_STATE_DISCONNECTED = 2;
    public static final int NETWORK_STATE_UNKNOWN = 0;
    public NativeHolder mNativeHolder;

    private native void checkClientUpdateNative(String str);

    private native void enableTraceTypeNative(int i);

    private native void executeSyncNative();

    private void init(Database database, String str, NetworkSession networkSession, AuthData authData, NotificationCenter notificationCenter, DatabaseHealthMonitor databaseHealthMonitor, DasmConfigCreator dasmConfigCreator, Boolean bool) {
        if (database == null || str == null || networkSession == null || authData == null || notificationCenter == null || databaseHealthMonitor == null || dasmConfigCreator == null || bool == null) {
            throw null;
        }
        this.mNativeHolder = initNativeHolder(database, str, networkSession, authData, notificationCenter, databaseHealthMonitor, dasmConfigCreator, bool.booleanValue());
    }

    public static native NativeHolder initNativeHolder(Database database, String str, NetworkSession networkSession, AuthData authData, NotificationCenter notificationCenter, DatabaseHealthMonitor databaseHealthMonitor, DasmConfigCreator dasmConfigCreator, boolean z);

    private native void notifyAppEnterForegroundNative();

    private native void notifyTaskResponseProcessedNative();

    private native void reportAppStateNative();

    private native void setProcessSyncResponseInDeferredQueueNative(boolean z);

    private native void setProcessSyncResponseInIdleQueueNative(boolean z);

    private native void updateAppStateToBackgroundNative();

    private native void updateAppStateToForegroundNative();

    private native void updateNetworkStateFromNetworkSessionNative();

    public void enableTraceType(int i) {
        Log.log(4, "SyncHandler enableTraceType");
        enableTraceTypeNative(i);
    }

    public void executeSync() {
        Log.log(4, "SyncHandler executeSync");
        executeSyncNative();
    }

    public void checkClientUpdate(String str) {
        if (str == null) {
            throw null;
        }
        checkClientUpdateNative(str);
    }

    static {
        C0Sd.A00();
    }

    public SyncHandler(NativeHolder nativeHolder) {
        this.mNativeHolder = nativeHolder;
    }

    public void notifyAppEnterForeground() {
        notifyAppEnterForegroundNative();
    }

    public void notifyTaskResponseProcessed() {
        notifyTaskResponseProcessedNative();
    }

    public void reportAppState() {
        reportAppStateNative();
    }

    public void updateAppStateToBackground() {
        updateAppStateToBackgroundNative();
    }

    public void updateAppStateToForeground() {
        updateAppStateToForegroundNative();
    }

    public void updateNetworkStateFromNetworkSession() {
        updateNetworkStateFromNetworkSessionNative();
    }

    public void setProcessSyncResponseInDeferredQueue(boolean z) {
        setProcessSyncResponseInDeferredQueueNative(z);
    }

    public void setProcessSyncResponseInIdleQueue(boolean z) {
        setProcessSyncResponseInIdleQueueNative(z);
    }

    public SyncHandler(Database database, String str, NetworkSession networkSession, AuthData authData, NotificationCenter notificationCenter, DasmConfigCreator dasmConfigCreator, Boolean bool) {
        DatabaseHealthMonitor databaseHealthMonitor;
        if (database != null && str != null && networkSession != null && authData != null && notificationCenter != null && dasmConfigCreator != null && bool != null && (databaseHealthMonitor = database.mDatabaseHealthMonitor) != null) {
            init(database, str, networkSession, authData, notificationCenter, databaseHealthMonitor, dasmConfigCreator, bool);
            return;
        }
        throw null;
    }
}
