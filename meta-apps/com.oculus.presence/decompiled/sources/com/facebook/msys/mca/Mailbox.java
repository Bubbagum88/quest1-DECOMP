package com.facebook.msys.mca;

import X.AnonymousClass001;
import X.C0Jb;
import X.C0Ki;
import X.C0QD;
import X.C0QG;
import X.C0QT;
import X.C0QV;
import X.C0QW;
import X.C0SO;
import X.C0Sd;
import X.C0g1;
import X.C0g7;
import android.os.Handler;
import androidx.core.util.Preconditions;
import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.debug.tracer.Tracer;
import com.facebook.msys.mca.Mailbox;
import com.facebook.msys.mcd.MediaSendManager;
import com.facebook.msys.mci.AuthData;
import com.facebook.msys.mci.AuthDataContext;
import com.facebook.msys.mci.Database;
import com.facebook.msys.mci.DatabaseConnectionSettings;
import com.facebook.msys.mci.DatabaseHealthMonitor;
import com.facebook.msys.mci.Execution;
import com.facebook.msys.mci.NetworkSession;
import com.facebook.msys.mci.NotificationCenter;
import com.facebook.msys.mci.SqliteHolder;
import com.facebook.msys.mcs.DasmConfigCreator;
import com.facebook.msys.mcs.SyncHandler;
import com.facebook.msys.util.NotificationScope;
import com.facebook.simplejni.NativeHolder;
import com.facebook.systrace.Systrace;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.Set;
import java.util.concurrent.CopyOnWriteArraySet;
import java.util.concurrent.Executor;

/* loaded from: classes.dex */
public class Mailbox implements C0QD {
    public static final String TAG = "Mailbox";
    public Database mDatabase;
    public final NativeHolder mNativeHolder;
    public final NotificationCenter.NotificationCallback mQueryChangeCallback;
    public final SlimMailbox mSlimMailbox;
    public final Set mStoredProcedureChangedListeners;
    public final SyncHandler mSyncHandler;
    public C0QT mSynchronousMailboxProvider;

    public class DatabaseCallback {
        public boolean onConfig(SqliteHolder sqliteHolder, int i, boolean z, String str, DatabaseConnectionSettings databaseConnectionSettings) {
            return true;
        }

        public void onInit(SqliteHolder sqliteHolder) {
        }

        public void onOpen(boolean z, Mailbox mailbox, Throwable th) {
        }
    }

    private native int getAppStateNative();

    private native int getEventSampleRateNative(int i);

    private native int getStateNative();

    private native SyncHandler getSyncHandlerNative();

    private native NativeHolder initNativeHolder(SlimMailbox slimMailbox, AuthData authData, NetworkSession networkSession, String str, String str2, String str3, String str4, String str5, String str6, String str7, int i, int i2, boolean z, boolean z2, boolean z3, boolean z4, String str8, boolean z5, boolean z6, boolean z7, int i3, boolean z8, boolean z9, boolean z10, int i4, DasmConfigCreator dasmConfigCreator, Database.SchemaDeployer schemaDeployer, Database.SchemaDeployer schemaDeployer2, Database.SchemaDeployer schemaDeployer3, Database.SchemaDeployer schemaDeployer4, DatabaseHealthMonitor.FatalErrorCallback fatalErrorCallback, List list, List list2, boolean z11, DatabaseCallback databaseCallback, Integer num, boolean z12, int i5, boolean z13, boolean z14, int i6);

    public static native NativeHolder initNativeHolder_V1_DEPRECATED(SlimMailbox slimMailbox, int i, String str, AuthDataContext authDataContext, MediaSendManager mediaSendManager, NetworkSession networkSession, NotificationCenter notificationCenter, DatabaseHealthMonitor databaseHealthMonitor, SyncHandler syncHandler, String str2, String str3, String str4, MailboxExperimentCache mailboxExperimentCache);

    private native void invalidateNative();

    private native boolean isValidNative();

    /* JADX INFO: Access modifiers changed from: private */
    public native void logoutAndDeleteNative(NotificationScope notificationScope);

    /* JADX INFO: Access modifiers changed from: private */
    public native void logoutAndEncryptNative(NotificationScope notificationScope);

    /* JADX INFO: Access modifiers changed from: private */
    public native void pauseSendSyncRequestsNative(NotificationScope notificationScope);

    /* JADX INFO: Access modifiers changed from: private */
    public native void resumeSendSyncRequestsNative(NotificationScope notificationScope);

    /* JADX INFO: Access modifiers changed from: private */
    public native void setStateNative(int i, NotificationScope notificationScope);

    private native void setSyncNative(SyncHandler syncHandler);

    /* JADX INFO: Access modifiers changed from: private */
    public native void shutdownAndDeleteNative(NotificationScope notificationScope);

    /* JADX INFO: Access modifiers changed from: private */
    public native void shutdownAndEncryptNative(NotificationScope notificationScope);

    /* JADX INFO: Access modifiers changed from: private */
    public native void shutdownNative(NotificationScope notificationScope);

    /* JADX INFO: Access modifiers changed from: private */
    public native void startAllDelayedSyncGroupsNative();

    /* JADX INFO: Access modifiers changed from: private */
    public native void startDelayedSyncGroupsNative(List list);

    public synchronized Database getDatabase() {
        Database database;
        database = this.mDatabase;
        if (database == null) {
            throw AnonymousClass001.A0l("mDatabase is null when calling Mailbox#getDatabase");
        }
        return database;
    }

    public synchronized SlimMailbox getSlimMailbox() {
        return this.mSlimMailbox;
    }

    /* JADX WARN: Code restructure failed: missing block: B:4:0x0004, code lost:
    
        if (r5 == 0) goto L6;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public X.C0g7 setState(final int r5) {
        /*
            r4 = this;
            r3 = 1
            if (r5 == r3) goto L6
            r0 = 0
            if (r5 != 0) goto L7
        L6:
            r0 = 1
        L7:
            androidx.core.util.Preconditions.checkArgument(r0)
            X.0QT r0 = r4.getSynchronousMailboxProvider()
            com.facebook.msys.mca.MailboxFutureImpl r2 = new com.facebook.msys.mca.MailboxFutureImpl
            r2.<init>(r0)
            java.lang.String r0 = "MCAMailboxDidSetStateNotification"
            com.facebook.msys.util.NotificationScope r1 = r4.getFutureNotificationScope(r2, r0)
            X.0gF r0 = new X.0gF
            r0.<init>()
            com.facebook.msys.mci.Execution.executePossiblySync(r0, r3)
            return r2
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.msys.mca.Mailbox.setState(int):X.0g7");
    }

    public native void updateAppStateToBackground();

    public native void updateAppStateToForeground();

    private C0QT getSynchronousMailboxProvider() {
        C0QT c0qt = this.mSynchronousMailboxProvider;
        if (c0qt != null) {
            return c0qt;
        }
        C0g1 c0g1 = new C0g1() { // from class: X.0Wh
            @Override // X.C0g1, X.C0QT
            public final boolean A5e(C0QH c0qh) {
                c0qh.onCompletion(Mailbox.this);
                return true;
            }
        };
        this.mSynchronousMailboxProvider = c0g1;
        return c0g1;
    }

    public void addStoredProcedureChangedListener(C0QG c0qg) {
        if (this.mStoredProcedureChangedListeners.add(c0qg)) {
            return;
        }
        Object[] objArr = {c0qg};
        if (C0Jb.A00()) {
            C0Ki.A03(TAG, StringFormatUtil.formatStrLocaleSafe("StoredProcedureChangedListener %s was already registered, when going to add it", objArr));
        }
    }

    public void removeStoredProcedureChangedListener(C0QG c0qg) {
        this.mStoredProcedureChangedListeners.remove(c0qg);
    }

    public void setStateActive() {
        Execution.executePossiblySync(new C0SO() { // from class: X.0gE
            public static final String __redex_internal_original_name = "Mailbox$6";

            {
                super("setMailboxStateActive");
            }

            @Override // java.lang.Runnable
            public final void run() {
                Tracer.A01("Mailbox.setStateActive.run");
                try {
                    Mailbox.this.setState(1);
                } finally {
                    Systrace.A00();
                }
            }
        }, 1);
    }

    public void setStateInactive() {
        Execution.executePossiblySync(new C0SO() { // from class: X.0gD
            public static final String __redex_internal_original_name = "Mailbox$7";

            {
                super("setMailboxStateInactive");
            }

            @Override // java.lang.Runnable
            public final void run() {
                Mailbox.this.setState(0);
            }
        }, 1);
    }

    public void setSyncHandlerAndActivateMailbox() {
        Preconditions.checkNotNull(this.mSyncHandler, "Attempted to call setSyncHandlerAndActivateMailbox without a SyncHandler object.  Please use non-deprecated APIs");
        setSyncNative(this.mSyncHandler);
    }

    public void startAllDelayedSyncGroups() {
        Execution.executeAsyncWithPriority(new C0SO() { // from class: X.0gL
            public static final String __redex_internal_original_name = "Mailbox$13";

            {
                super("startAllSyncDelayedSyncGroups");
            }

            @Override // java.lang.Runnable
            public final void run() {
                Mailbox.this.startAllDelayedSyncGroupsNative();
            }
        }, 1, 0);
    }

    public void startDelayedSyncGroups(final List list) {
        Execution.executeAsyncWithPriority(new C0SO() { // from class: X.0gK
            public static final String __redex_internal_original_name = "Mailbox$14";

            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            {
                super("startDelayedSyncGroups");
            }

            @Override // java.lang.Runnable
            public final void run() {
                Mailbox.this.startDelayedSyncGroupsNative(list);
            }
        }, 1, 0);
    }

    static {
        C0Sd.A00();
    }

    private NotificationScope getFutureNotificationScope(final MailboxFutureImpl mailboxFutureImpl, String str) {
        NotificationScope A00 = getSlimMailbox().getNotificationCenterCallbackManager().A00(new C0QV() { // from class: X.0gG
            @Override // X.C0QV
            public final void onResult(Map map) {
                mailboxFutureImpl.setResult(null);
            }
        }, str);
        mailboxFutureImpl.setNotification(str, A00);
        return A00;
    }

    public int getAppState() {
        return getAppStateNative();
    }

    public int getEventSampleRate(int i) {
        return getEventSampleRateNative(i);
    }

    public NotificationCenter getNotificationCenter() {
        return getSlimMailbox().getNotificationCenter();
    }

    @Override // X.C0QD
    public C0QW getNotificationCenterCallbackManager() {
        return getSlimMailbox().getNotificationCenterCallbackManager();
    }

    public int getState() {
        return getStateNative();
    }

    public SyncHandler getSyncHandler() {
        return getSyncHandlerNative();
    }

    public void invalidate() {
        invalidateNative();
    }

    public boolean isValid() {
        return isValidNative();
    }

    public C0g7 logoutAndDelete() {
        MailboxFutureImpl mailboxFutureImpl = new MailboxFutureImpl(getSynchronousMailboxProvider());
        final NotificationScope futureNotificationScope = getFutureNotificationScope(mailboxFutureImpl, "MCAMailboxDidShutdownNotification");
        Execution.executePossiblySync(new C0SO() { // from class: X.0gC
            public static final String __redex_internal_original_name = "Mailbox$8";

            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            {
                super("delete");
            }

            @Override // java.lang.Runnable
            public final void run() {
                Mailbox.this.logoutAndDeleteNative(futureNotificationScope);
            }
        }, 1);
        return mailboxFutureImpl;
    }

    public C0g7 logoutAndEncrypt() {
        MailboxFutureImpl mailboxFutureImpl = new MailboxFutureImpl(getSynchronousMailboxProvider());
        final NotificationScope futureNotificationScope = getFutureNotificationScope(mailboxFutureImpl, "MCAMailboxDidShutdownNotification");
        Execution.executePossiblySync(new C0SO() { // from class: X.0gB
            public static final String __redex_internal_original_name = "Mailbox$9";

            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            {
                super("logoutAndEncrypt");
            }

            @Override // java.lang.Runnable
            public final void run() {
                Mailbox.this.logoutAndEncryptNative(futureNotificationScope);
            }
        }, 1);
        return mailboxFutureImpl;
    }

    public C0g7 pauseSendSyncRequests() {
        MailboxFutureImpl mailboxFutureImpl = new MailboxFutureImpl(getSynchronousMailboxProvider());
        final NotificationScope futureNotificationScope = getFutureNotificationScope(mailboxFutureImpl, "MCAMailboxDidPauseSendSyncRequestsNotification");
        Execution.executePossiblySync(new C0SO() { // from class: X.0gJ
            public static final String __redex_internal_original_name = "Mailbox$15";

            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            {
                super("pauseSendSyncRequests");
            }

            @Override // java.lang.Runnable
            public final void run() {
                Mailbox.this.pauseSendSyncRequestsNative(futureNotificationScope);
            }
        }, 1);
        return mailboxFutureImpl;
    }

    public C0g7 resumeSendSyncRequests() {
        MailboxFutureImpl mailboxFutureImpl = new MailboxFutureImpl(getSynchronousMailboxProvider());
        final NotificationScope futureNotificationScope = getFutureNotificationScope(mailboxFutureImpl, "MCAMailboxDidResumeSendSyncRequestsNotification");
        Execution.executePossiblySync(new C0SO() { // from class: X.0gI
            public static final String __redex_internal_original_name = "Mailbox$16";

            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            {
                super("resumeSendSyncRequests");
            }

            @Override // java.lang.Runnable
            public final void run() {
                Mailbox.this.resumeSendSyncRequestsNative(futureNotificationScope);
            }
        }, 1);
        return mailboxFutureImpl;
    }

    public C0g7 shutdown() {
        MailboxFutureImpl mailboxFutureImpl = new MailboxFutureImpl(getSynchronousMailboxProvider());
        final NotificationScope futureNotificationScope = getFutureNotificationScope(mailboxFutureImpl, "MCAMailboxDidShutdownNotification");
        Execution.executePossiblySync(new C0SO() { // from class: X.0gO
            public static final String __redex_internal_original_name = "Mailbox$10";

            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            {
                super("shutdown");
            }

            @Override // java.lang.Runnable
            public final void run() {
                Mailbox.this.shutdownNative(futureNotificationScope);
            }
        }, 1);
        return mailboxFutureImpl;
    }

    public C0g7 shutdownAndDelete() {
        MailboxFutureImpl mailboxFutureImpl = new MailboxFutureImpl(getSynchronousMailboxProvider());
        final NotificationScope futureNotificationScope = getFutureNotificationScope(mailboxFutureImpl, "MCAMailboxDidShutdownNotification");
        Execution.executePossiblySync(new C0SO() { // from class: X.0gN
            public static final String __redex_internal_original_name = "Mailbox$11";

            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            {
                super("shutdownAndDelete");
            }

            @Override // java.lang.Runnable
            public final void run() {
                Mailbox.this.shutdownAndDeleteNative(futureNotificationScope);
            }
        }, 1);
        return mailboxFutureImpl;
    }

    public C0g7 shutdownAndEncrypt() {
        MailboxFutureImpl mailboxFutureImpl = new MailboxFutureImpl(getSynchronousMailboxProvider());
        final NotificationScope futureNotificationScope = getFutureNotificationScope(mailboxFutureImpl, "MCAMailboxDidShutdownNotification");
        Execution.executePossiblySync(new C0SO() { // from class: X.0gM
            public static final String __redex_internal_original_name = "Mailbox$12";

            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            {
                super("shutdownAndEncrypt");
            }

            @Override // java.lang.Runnable
            public final void run() {
                Mailbox.this.shutdownAndEncryptNative(futureNotificationScope);
            }
        }, 1);
        return mailboxFutureImpl;
    }

    public Mailbox(SlimMailbox slimMailbox, AuthData authData, NetworkSession networkSession, String str, String str2, String str3, String str4, String str5, String str6, String str7, int i, int i2, boolean z, boolean z2, boolean z3, boolean z4, String str8, boolean z5, boolean z6, boolean z7, int i3, boolean z8, boolean z9, boolean z10, int i4, DasmConfigCreator dasmConfigCreator, Database.SchemaDeployer schemaDeployer, Database.SchemaDeployer schemaDeployer2, Database.SchemaDeployer schemaDeployer3, Database.SchemaDeployer schemaDeployer4, DatabaseHealthMonitor.FatalErrorCallback fatalErrorCallback, List list, List list2, boolean z11, DatabaseCallback databaseCallback, Integer num, boolean z12, int i5, boolean z13, boolean z14, int i6) {
        this.mStoredProcedureChangedListeners = new CopyOnWriteArraySet();
        this.mQueryChangeCallback = new NotificationCenter.NotificationCallback() { // from class: X.0gH
            @Override // com.facebook.msys.mci.NotificationCenter.NotificationCallback
            public final void onNewNotification(String str9, InterfaceC00260Qh interfaceC00260Qh, Map map) {
                if (map != null) {
                    map.get("MCDNotificationKeyChangedStoredProcedures");
                    Iterator it = Mailbox.this.mStoredProcedureChangedListeners.iterator();
                    if (it.hasNext()) {
                        it.next();
                        throw AnonymousClass001.A0l("onStoredProcedureChanged");
                    }
                }
            }
        };
        this.mSynchronousMailboxProvider = null;
        this.mSyncHandler = null;
        this.mSlimMailbox = slimMailbox;
        this.mNativeHolder = initNativeHolder(slimMailbox, authData, networkSession, str, str2, str3, str4, str5, str6, str7, i, i2, z, z2, z3, z4, str8, z5, z6, z7, i3, z8, z9, z10, i4, dasmConfigCreator, schemaDeployer, schemaDeployer2, schemaDeployer3, schemaDeployer4, fatalErrorCallback, list, list2, z11, databaseCallback, num, z12, i5, z13, z14, i6);
        getSlimMailbox().getNotificationCenter().addObserver(this.mQueryChangeCallback, "MCDDatabaseCommitNotification", null);
    }

    public Mailbox(int i, String str, AuthDataContext authDataContext, MediaSendManager mediaSendManager, NetworkSession networkSession, NotificationCenter notificationCenter, SyncHandler syncHandler, String str2, String str3, String str4, MailboxExperimentCache mailboxExperimentCache, Executor executor) {
        this.mStoredProcedureChangedListeners = new CopyOnWriteArraySet();
        this.mQueryChangeCallback = new NotificationCenter.NotificationCallback() { // from class: X.0gH
            @Override // com.facebook.msys.mci.NotificationCenter.NotificationCallback
            public final void onNewNotification(String str9, InterfaceC00260Qh interfaceC00260Qh, Map map) {
                if (map != null) {
                    map.get("MCDNotificationKeyChangedStoredProcedures");
                    Iterator it = Mailbox.this.mStoredProcedureChangedListeners.iterator();
                    if (it.hasNext()) {
                        it.next();
                        throw AnonymousClass001.A0l("onStoredProcedureChanged");
                    }
                }
            }
        };
        this.mSynchronousMailboxProvider = null;
        this.mDatabase = authDataContext.mDatabase;
        this.mSyncHandler = syncHandler;
        SlimMailbox slimMailbox = new SlimMailbox(notificationCenter, executor);
        this.mSlimMailbox = slimMailbox;
        DatabaseHealthMonitor databaseHealthMonitor = authDataContext.mDatabase.mDatabaseHealthMonitor;
        if (databaseHealthMonitor != null) {
            this.mNativeHolder = initNativeHolder_V1_DEPRECATED(slimMailbox, i, str, authDataContext, mediaSendManager, networkSession, notificationCenter, databaseHealthMonitor, this.mSyncHandler, str2, str3, str4, mailboxExperimentCache);
            getSlimMailbox().getNotificationCenter().addObserver(this.mQueryChangeCallback, "MCDDatabaseCommitNotification", null);
            return;
        }
        throw null;
    }

    public Mailbox(int i, String str, AuthDataContext authDataContext, MediaSendManager mediaSendManager, NetworkSession networkSession, NotificationCenter notificationCenter, SyncHandler syncHandler, String str2, String str3, String str4, MailboxExperimentCache mailboxExperimentCache) {
        this(i, str, authDataContext, mediaSendManager, networkSession, notificationCenter, syncHandler, str2, str3, str4, mailboxExperimentCache, new Executor() { // from class: X.0QE
            public final Handler A00 = AnonymousClass002.A0V();

            @Override // java.util.concurrent.Executor
            public final void execute(Runnable runnable) {
                this.A00.post(runnable);
            }
        });
    }
}
