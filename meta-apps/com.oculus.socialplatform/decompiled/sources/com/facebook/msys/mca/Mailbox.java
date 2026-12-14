package com.facebook.msys.mca;

import com.facebook.annotations.OkToExtend;
import com.facebook.msys.annotations.AppState;
import com.facebook.msys.annotations.MailboxState;
import com.facebook.msys.mca.Mailbox;
import com.facebook.msys.mcd.MediaSendManager;
import com.facebook.msys.mci.AuthData;
import com.facebook.msys.mci.AuthDataContext;
import com.facebook.msys.mci.Database;
import com.facebook.msys.mci.DatabaseConnectionSettings;
import com.facebook.msys.mci.DatabaseHealthMonitor;
import com.facebook.msys.mci.NetworkSession;
import com.facebook.msys.mci.NotificationCenter;
import com.facebook.msys.mci.SqliteHolder;
import com.facebook.msys.mcs.DasmConfigCreator;
import com.facebook.msys.mcs.SyncHandler;
import com.facebook.msys.util.NotificationScope;
import com.facebook.proguard.annotations.DoNotStrip;
import com.facebook.simplejni.NativeHolder;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.Set;
import java.util.concurrent.CopyOnWriteArraySet;
import javax.annotation.Nullable;
import javax.annotation.concurrent.GuardedBy;
import javax.annotation.concurrent.NotThreadSafe;
import kotlin.C0P1;
import kotlin.C1Og;
import kotlin.C1QE;
import kotlin.C1QT;
import kotlin.C1RF;

@DoNotStrip
@NotThreadSafe
/* loaded from: classes2.dex */
public class Mailbox {

    @DoNotStrip
    @GuardedBy("this")
    @Nullable
    public Database mDatabase;

    @DoNotStrip
    public final NativeHolder mNativeHolder;
    public final NotificationCenter.NotificationCallback mQueryChangeCallback;
    public final SlimMailbox mSlimMailbox;
    public final Set<C1Og> mStoredProcedureChangedListeners = new CopyOnWriteArraySet();

    @Nullable
    public C1QE mSynchronousMailboxProvider;

    @OkToExtend
    @DoNotStrip
    public static class DatabaseCallback {
        @DoNotStrip
        public boolean onConfig(SqliteHolder sqliteHolder, int i, boolean z, String str, DatabaseConnectionSettings databaseConnectionSettings) {
            return true;
        }

        @DoNotStrip
        public void onInit(SqliteHolder sqliteHolder) {
        }

        @DoNotStrip
        public void onOpen(boolean z, Mailbox mailbox, @Nullable Throwable th) {
        }
    }

    @DoNotStrip
    @AppState
    private native int getAppStateNative();

    @DoNotStrip
    private native int getEventSampleRateNative(int i);

    @MailboxState
    @DoNotStrip
    private native int getStateNative();

    @DoNotStrip
    @Nullable
    private native SyncHandler getSyncHandlerNative();

    @DoNotStrip
    private native NativeHolder initNativeHolder(SlimMailbox slimMailbox, AuthData authData, NetworkSession networkSession, String str, String str2, String str3, String str4, String str5, String str6, @Nullable String str7, int i, int i2, boolean z, boolean z2, boolean z3, boolean z4, @Nullable String str8, boolean z5, boolean z6, boolean z7, boolean z8, int i3, boolean z9, boolean z10, boolean z11, int i4, DasmConfigCreator dasmConfigCreator, Database.SchemaDeployer schemaDeployer, @Nullable Database.SchemaDeployer schemaDeployer2, @Nullable Database.SchemaDeployer schemaDeployer3, @Nullable Database.SchemaDeployer schemaDeployer4, @Nullable DatabaseHealthMonitor.FatalErrorCallback fatalErrorCallback, @Nullable List<Integer> list, @Nullable List<Integer> list2, boolean z12, DatabaseCallback databaseCallback, @Nullable Integer num, boolean z13, int i5, boolean z14, boolean z15, int i6);

    @DoNotStrip
    @Deprecated
    public static native NativeHolder initNativeHolder_V1_DEPRECATED(SlimMailbox slimMailbox, int i, String str, AuthDataContext authDataContext, MediaSendManager mediaSendManager, NetworkSession networkSession, NotificationCenter notificationCenter, DatabaseHealthMonitor databaseHealthMonitor, SyncHandler syncHandler, String str2, String str3, @Nullable String str4, @Nullable MailboxExperimentCache mailboxExperimentCache);

    @DoNotStrip
    private native void invalidateNative();

    @DoNotStrip
    private native boolean isValidNative();

    /* JADX INFO: Access modifiers changed from: private */
    @DoNotStrip
    public native void logoutAndDeleteNative(NotificationScope notificationScope);

    /* JADX INFO: Access modifiers changed from: private */
    @DoNotStrip
    public native void logoutAndEncryptNative(NotificationScope notificationScope);

    @DoNotStrip
    private native void pauseSendSyncRequestsNative(NotificationScope notificationScope);

    @DoNotStrip
    private native void resumeSendSyncRequestsNative(NotificationScope notificationScope);

    /* JADX INFO: Access modifiers changed from: private */
    @DoNotStrip
    public native void setStateNative(@MailboxState int i, NotificationScope notificationScope);

    @DoNotStrip
    private native void setSyncNative(SyncHandler syncHandler);

    @DoNotStrip
    private native void shutdownAndDeleteNative(NotificationScope notificationScope);

    @DoNotStrip
    private native void shutdownAndEncryptNative(NotificationScope notificationScope);

    @DoNotStrip
    private native void shutdownNative(NotificationScope notificationScope);

    @DoNotStrip
    private native void startAllDelayedSyncGroupsNative();

    @DoNotStrip
    private native void startDelayedSyncGroupsNative(List<Integer> list);

    public C1RF getNotificationCenterCallbackManager() {
        SlimMailbox slimMailbox;
        C1RF c1rf;
        synchronized (this) {
            slimMailbox = this.mSlimMailbox;
        }
        synchronized (slimMailbox) {
            c1rf = slimMailbox.mNotificationCenterCallbackManager;
            if (c1rf == null) {
                c1rf = new C1RF(slimMailbox.getNotificationCenter());
                slimMailbox.mNotificationCenterCallbackManager = c1rf;
            }
        }
        return c1rf;
    }

    @DoNotStrip
    public native void updateAppStateToBackground();

    @DoNotStrip
    public native void updateAppStateToForeground();

    public void addStoredProcedureChangedListener(C1Og c1Og) {
        if (this.mStoredProcedureChangedListeners.add(c1Og)) {
            return;
        }
        C0P1.A0C("Mailbox", "StoredProcedureChangedListener %s was already registered, when going to add it", c1Og);
    }

    static {
        C1QT.A00();
    }

    @Nullable
    public SyncHandler getSyncHandler() {
        return getSyncHandlerNative();
    }

    public Mailbox(SlimMailbox slimMailbox, AuthData authData, NetworkSession networkSession, String str, String str2, String str3, String str4, String str5, String str6, @Nullable String str7, int i, int i2, boolean z, boolean z2, boolean z3, boolean z4, @Nullable String str8, boolean z5, boolean z6, boolean z7, boolean z8, int i3, boolean z9, boolean z10, boolean z11, int i4, DasmConfigCreator dasmConfigCreator, Database.SchemaDeployer schemaDeployer, @Nullable Database.SchemaDeployer schemaDeployer2, @Nullable Database.SchemaDeployer schemaDeployer3, @Nullable Database.SchemaDeployer schemaDeployer4, @Nullable DatabaseHealthMonitor.FatalErrorCallback fatalErrorCallback, @Nullable List<Integer> list, @Nullable List<Integer> list2, boolean z12, DatabaseCallback databaseCallback, @Nullable Integer num, boolean z13, int i5, boolean z14, boolean z15, int i6) {
        SlimMailbox slimMailbox2;
        NotificationCenter.NotificationCallback notificationCallback = new NotificationCenter.NotificationCallback() { // from class: X.1Oh
            @Override // com.facebook.msys.mci.NotificationCenter.NotificationCallback
            public final void onNewNotification(String str9, @Nullable InterfaceC07661Ra interfaceC07661Ra, @Nullable Map<Object, Object> map) {
                if (map != null) {
                    Set<String> set = (Set) map.get("MCDNotificationKeyChangedStoredProcedures");
                    Iterator<C1Og> it = Mailbox.this.mStoredProcedureChangedListeners.iterator();
                    while (it.hasNext()) {
                        it.next().onStoredProcedureChanged(set);
                    }
                }
            }
        };
        this.mQueryChangeCallback = notificationCallback;
        this.mSynchronousMailboxProvider = null;
        this.mSlimMailbox = slimMailbox;
        this.mNativeHolder = initNativeHolder(slimMailbox, authData, networkSession, str, "5594548900664161", str3, str4, str5, str6, str7, 262144000, 262144000, false, true, false, false, null, false, false, false, false, -10000, false, false, false, 0, dasmConfigCreator, schemaDeployer, schemaDeployer2, schemaDeployer3, schemaDeployer4, null, null, null, false, databaseCallback, null, false, 0, false, false, -1);
        synchronized (this) {
            slimMailbox2 = this.mSlimMailbox;
        }
        slimMailbox2.getNotificationCenter().addObserver(notificationCallback, "MCDDatabaseCommitNotification", null);
    }
}
