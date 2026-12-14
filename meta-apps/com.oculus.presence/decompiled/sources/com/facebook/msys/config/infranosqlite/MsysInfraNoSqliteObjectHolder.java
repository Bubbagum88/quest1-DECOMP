package com.facebook.msys.config.infranosqlite;

import X.AnonymousClass002;
import com.facebook.msys.mci.AppState;
import com.facebook.msys.mci.NetworkSession;
import com.facebook.msys.mci.NotificationCenter;
import java.util.HashSet;
import java.util.concurrent.locks.Lock;
import java.util.concurrent.locks.ReentrantLock;

/* loaded from: classes2.dex */
public final class MsysInfraNoSqliteObjectHolder {
    public volatile AppState mAppState;
    public final HashSet mCleanupKeySet = AnonymousClass002.A0w();
    public volatile NetworkSession mNetworkSession;
    public volatile NotificationCenter mNotificationCenter;
    public static final MsysInfraNoSqliteObjectHolder sInstance = new MsysInfraNoSqliteObjectHolder();
    public static final Lock lock = new ReentrantLock();

    public static synchronized void cleanUp(String str) {
        synchronized (MsysInfraNoSqliteObjectHolder.class) {
            MsysInfraNoSqliteObjectHolder msysInfraNoSqliteObjectHolder = sInstance;
            if (msysInfraNoSqliteObjectHolder.mCleanupKeySet.contains(str) && msysInfraNoSqliteObjectHolder.mCleanupKeySet.size() > 1) {
                msysInfraNoSqliteObjectHolder.mCleanupKeySet.remove(str);
            } else if (msysInfraNoSqliteObjectHolder.mCleanupKeySet.contains(str)) {
                if (msysInfraNoSqliteObjectHolder.mNetworkSession != null) {
                    msysInfraNoSqliteObjectHolder.mNetworkSession.dispose();
                }
                msysInfraNoSqliteObjectHolder.mCleanupKeySet.clear();
                msysInfraNoSqliteObjectHolder.mNetworkSession = null;
                msysInfraNoSqliteObjectHolder.mNotificationCenter = null;
                msysInfraNoSqliteObjectHolder.mAppState = null;
            }
        }
    }

    public static synchronized AppState getAppState() {
        AppState appState;
        synchronized (MsysInfraNoSqliteObjectHolder.class) {
            appState = sInstance.mAppState;
        }
        return appState;
    }

    public static synchronized NetworkSession getNetworkSession() {
        NetworkSession networkSession;
        synchronized (MsysInfraNoSqliteObjectHolder.class) {
            networkSession = sInstance.mNetworkSession;
        }
        return networkSession;
    }

    public static synchronized NotificationCenter getNotificationCenter() {
        NotificationCenter notificationCenter;
        synchronized (MsysInfraNoSqliteObjectHolder.class) {
            notificationCenter = sInstance.mNotificationCenter;
        }
        return notificationCenter;
    }

    public static synchronized void registerCleanupKey(String str) {
        synchronized (MsysInfraNoSqliteObjectHolder.class) {
            sInstance.mCleanupKeySet.add(str);
        }
    }

    public static synchronized void setAppState(AppState appState) {
        synchronized (MsysInfraNoSqliteObjectHolder.class) {
            sInstance.mAppState = appState;
        }
    }

    public static synchronized void setNetworkSession(NetworkSession networkSession) {
        synchronized (MsysInfraNoSqliteObjectHolder.class) {
            sInstance.mNetworkSession = networkSession;
        }
    }

    public static synchronized void setNotificationCenter(NotificationCenter notificationCenter) {
        synchronized (MsysInfraNoSqliteObjectHolder.class) {
            sInstance.mNotificationCenter = notificationCenter;
        }
    }
}
