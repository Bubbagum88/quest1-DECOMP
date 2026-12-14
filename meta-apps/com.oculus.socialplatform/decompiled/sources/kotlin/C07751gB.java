package kotlin;

import android.content.Context;
import android.content.pm.PackageInfo;
import android.content.pm.PackageManager;
import android.os.Trace;
import android.util.DisplayMetrics;
import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.debug.tracer.Tracer;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.messenger.sync.taskexecutormanager.TaskExecutorManagerRegistererImpl;
import com.facebook.msys.config.LazyMailbox;
import com.facebook.msys.config.infranosqlite.MsysInfraNoSqliteObjectHolder;
import com.facebook.msys.dasm.DasmSupportHelper;
import com.facebook.msys.mca.Mailbox;
import com.facebook.msys.mca.MailboxCallback;
import com.facebook.msys.mca.SlimMailbox;
import com.facebook.msys.mca.System;
import com.facebook.msys.mcd.MqttNetworkSessionPlugin;
import com.facebook.msys.mci.AppContainerDirectoryPath;
import com.facebook.msys.mci.AppState;
import com.facebook.msys.mci.AuthData;
import com.facebook.msys.mci.AuthDataStorage;
import com.facebook.msys.mci.Database;
import com.facebook.msys.mci.DatabaseConnectionSettings;
import com.facebook.msys.mci.DatabaseFileManager;
import com.facebook.msys.mci.Execution;
import com.facebook.msys.mci.FileManager;
import com.facebook.msys.mci.JsonSerialization;
import com.facebook.msys.mci.Localization;
import com.facebook.msys.mci.Log;
import com.facebook.msys.mci.NetworkSession;
import com.facebook.msys.mci.NotificationCenter;
import com.facebook.msys.mci.Proxies;
import com.facebook.msys.mci.ProxyProvider;
import com.facebook.msys.mci.Settings;
import com.facebook.msys.mci.SqliteHolder;
import com.facebook.msys.mci.Stats;
import com.facebook.msys.mci.TraceLogger;
import com.facebook.msys.mcs.DasmConfigCreator;
import com.facebook.msys.mcs.SyncHandler;
import com.facebook.msys.util.FinalProvider;
import com.facebook.msys.util.NotificationScope;
import com.facebook.systrace.Systrace;
import com.oculus.messengervr.fbshared.msysbootstrap.MsysLocalizationResolver;
import java.io.File;
import java.io.IOException;
import java.util.concurrent.ConcurrentLinkedQueue;
import java.util.concurrent.Executor;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1gB, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C07751gB implements C1QE {

    @Nullable
    public C1gN A00;

    @Nullable
    public C1gO A01;

    @Nullable
    public Mailbox A02;

    @Nullable
    public SlimMailbox A03;
    public final C1fZ A05;
    public final C1gL A04 = new C1gL();
    public final ConcurrentLinkedQueue<MailboxCallback<Mailbox>> A07 = new ConcurrentLinkedQueue<>();
    public final ConcurrentLinkedQueue<LazyMailbox.CleanupTypeWithCallback> A06 = new ConcurrentLinkedQueue<>();

    @Override // kotlin.C1QE
    public final boolean A8H(MailboxCallback<SlimMailbox> mailboxCallback) {
        SlimMailbox A00 = A00(this, null);
        if (A00 == null) {
            return false;
        }
        mailboxCallback.onCompletion(A00);
        return true;
    }

    @Nullable
    public static SlimMailbox A00(@Nullable final C07751gB c07751gB, final MailboxCallback mailboxCallback) {
        System system;
        C1hI A00 = c07751gB.A04.A00(EnumC07801gG.RUN_WITH_MAILBOX);
        switch (C1hH.A00[A00.ordinal()]) {
            case 1:
            case 3:
            case 8:
                C0P1.A0A("LazyMailbox", "Ignore run with mailbox calls after mailbox clean up start, current phase: %s", A00);
                return null;
            case 2:
            case 6:
                C02600bf.A01(c07751gB.A03, "the slim mailbox must not be null in the INITIALIZING phase");
                if (mailboxCallback != null) {
                    c07751gB.A07.add(mailboxCallback);
                    break;
                }
                break;
            case 4:
            default:
                throw AnonymousClass001.A0N(AnonymousClass001.A0Y("calling RUN_WITH_MAILBOX must not return ", A00));
            case 5:
                C02600bf.A01(c07751gB.A02, "the mailbox must not be null in the READY phase");
                C02600bf.A01(c07751gB.A03, "the slim mailbox must not be null in the READY phase");
                if (mailboxCallback != null) {
                    Execution.executePossiblySync(new C1l3() { // from class: X.1gF
                        public static final String __redex_internal_original_name = "LazyMailbox$2";

                        /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                        {
                            super("LazyMailbox-runWithMailbox");
                        }

                        @Override // java.lang.Runnable
                        public final void run() {
                            Mailbox mailbox = C07751gB.this.A02;
                            if (mailbox != null) {
                                mailboxCallback.onCompletion(mailbox);
                            }
                        }
                    }, 1);
                    break;
                }
                break;
            case 7:
                if (mailboxCallback != null) {
                    c07751gB.A07.add(mailboxCallback);
                }
                final MailboxCallback<Mailbox> mailboxCallback2 = new MailboxCallback<Mailbox>() { // from class: X.1gC
                    /* JADX WARN: Type inference failed for: r0v19, types: [X.1gO] */
                    /* JADX WARN: Type inference failed for: r0v27, types: [X.1gN] */
                    @Override // com.facebook.msys.mca.MailboxCallback
                    public final /* bridge */ /* synthetic */ void onCompletion(Mailbox mailbox) {
                        Mailbox mailbox2 = mailbox;
                        C07751gB c07751gB2 = C07751gB.this;
                        C02600bf.A00(mailbox2);
                        c07751gB2.A02 = mailbox2;
                        C1hI A002 = c07751gB2.A04.A00(EnumC07801gG.MAILBOX_READY);
                        C1fZ c1fZ = c07751gB2.A05;
                        if (c1fZ.A07.booleanValue()) {
                            synchronized (c07751gB2) {
                                if (c07751gB2.A00 == null) {
                                    c07751gB2.A00 = new Object((C1gH) C07781gE.A00("com_facebook_msys_config_plugins_interfaces_flipper_FlipperPluginInterfaceSpec", "Flipper", new Object[]{c1fZ.A02.A01.A00})) { // from class: X.1gN
                                        public final C1gH A00;

                                        {
                                            this.A00 = r1;
                                        }
                                    };
                                }
                                C07781gE.A00.getAndIncrement();
                            }
                        }
                        synchronized (c07751gB2) {
                            if (c07751gB2.A01 == null) {
                                c07751gB2.A01 = new Object((C1gI) C07781gE.A00("com_facebook_msys_config_plugins_interfaces_mpl_TTRCPluginInterfaceSpec", "TTRCMPL", new Object[0])) { // from class: X.1gO
                                    public final C1gI A00;

                                    {
                                        this.A00 = r1;
                                    }
                                };
                            }
                            C07781gE.A00.getAndIncrement();
                        }
                        while (true) {
                            MailboxCallback<Mailbox> poll = c07751gB2.A07.poll();
                            if (poll == null) {
                                break;
                            } else {
                                poll.onCompletion(mailbox2);
                            }
                        }
                        if (A002 == C1hI.START_CLEAN_UP) {
                            if (c07751gB2.A02 != null) {
                                c07751gB2.A06.peek();
                                C02600bf.A00(null);
                                throw null;
                            }
                            RuntimeException A05 = AnonymousClass002.A05("Shutdown skipped");
                            Object[] objArr = {c1fZ.A02.A04};
                            if (C0P1.A0F()) {
                                C0P1.A08("LazyMailbox", StringFormatUtil.formatStrLocaleSafe("Mailbox is null, no shutdown has occurred for %s", objArr), A05);
                            }
                            C07751gB.A01(c07751gB2);
                        }
                    }
                };
                final C1fZ c1fZ = c07751gB.A05;
                final Mailbox.DatabaseCallback databaseCallback = new Mailbox.DatabaseCallback() { // from class: X.1gD
                    @Override // com.facebook.msys.mca.Mailbox.DatabaseCallback
                    public final void onOpen(boolean z, Mailbox mailbox, @Nullable Throwable th) {
                        if (th != null) {
                            C07751gB c07751gB2 = C07751gB.this;
                            if (!AnonymousClass001.A1X(c07751gB2.A02)) {
                                throw AnonymousClass001.A0L("calling cleanupInternal() under the assumption mMailbox is null");
                            }
                            c07751gB2.A04.A00(EnumC07801gG.MAILBOX_HIT_ERROR);
                            C07751gB.A01(c07751gB2);
                        }
                        C07751gB.this.A05.A04.onOpen(z, th);
                    }
                };
                final AbstractC07691fk A002 = AbstractC07691fk.A00();
                final String str = c1fZ.A02.A03;
                if (C1g2.A00 == null) {
                    C1g2.A00 = new C1g3();
                }
                Execution.initialize(null, null);
                Stats.setUInt64(1, System.currentTimeMillis());
                Tracer.A00("MsysBootstrapper.SlimMailbox.Create");
                synchronized (System.class) {
                    system = System.sInstance;
                    if (system == null) {
                        system = new System();
                        System.sInstance = system;
                    }
                }
                final SlimMailbox slimMailbox = new SlimMailbox(system.mNotificationCenter, new Executor() { // from class: X.1fg
                    @Override // java.util.concurrent.Executor
                    public final void execute(Runnable runnable) {
                        runnable.run();
                    }
                });
                Systrace.A00(32L);
                Execution.executeAsync(new C1l3() { // from class: X.1fu
                    public static final String __redex_internal_original_name = "MsysBootstrapper$2";

                    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                    {
                        super("create_mailbox");
                    }

                    /* JADX WARN: Type inference failed for: r0v53, types: [X.1ga] */
                    @Override // java.lang.Runnable
                    public final void run() {
                        System system2;
                        MsysInfraNoSqliteObjectHolder msysInfraNoSqliteObjectHolder;
                        ProxyProvider proxyProvider;
                        FinalProvider<String> finalProvider;
                        NotificationCenter notificationCenter;
                        String absolutePath;
                        String absolutePath2;
                        String absolutePath3;
                        Tracer.A00("Execution.create_mailbox");
                        final AbstractC07691fk abstractC07691fk = A002;
                        final C1fZ c1fZ2 = c1fZ;
                        final C1fv c1fv = c1fZ2.A02;
                        C07731fy c07731fy = c1fv.A01;
                        final Context context = c07731fy.A00;
                        String str2 = str;
                        File A0X = C1Ge.A0X(str2);
                        String A05 = C03K.A05(str2, ".ephemeral");
                        if (C1Ge.A0X(A05).isFile()) {
                            DatabaseFileManager.deleteDatabaseFilesForPathNative(A05);
                        }
                        SlimMailbox slimMailbox2 = slimMailbox;
                        Tracer.A00("MsysBootstrapper.configureInfra");
                        try {
                            synchronized (DasmSupportHelper.class) {
                                try {
                                    Trace.beginSection("DasmSupportHelper.initialize");
                                    try {
                                        if (DasmSupportHelper.sContext == null) {
                                            DasmSupportHelper.sContext = context.getApplicationContext();
                                        }
                                    } finally {
                                    }
                                } finally {
                                }
                            }
                            synchronized (System.class) {
                                system2 = System.sInstance;
                                if (system2 == null) {
                                    system2 = new System();
                                    System.sInstance = system2;
                                }
                            }
                            NotificationCenter notificationCenter2 = system2.mNotificationCenter;
                            synchronized (MsysInfraNoSqliteObjectHolder.class) {
                                try {
                                    msysInfraNoSqliteObjectHolder = MsysInfraNoSqliteObjectHolder.A04;
                                    msysInfraNoSqliteObjectHolder.A03 = notificationCenter2;
                                } finally {
                                }
                            }
                            synchronized (C1g8.class) {
                                try {
                                    synchronized (C1gW.class) {
                                        String A0p = C1Gc.A0p();
                                        synchronized (MsysInfraNoSqliteObjectHolder.class) {
                                            try {
                                                msysInfraNoSqliteObjectHolder.A00.add(A0p);
                                            } finally {
                                            }
                                        }
                                        proxyProvider = c07731fy.A03;
                                        C07841gt c07841gt = c07731fy.A01;
                                        MsysLocalizationResolver msysLocalizationResolver = c07731fy.A07;
                                        synchronized (C07821gb.class) {
                                            try {
                                                try {
                                                    Proxies.configure(proxyProvider);
                                                } catch (Throwable th) {
                                                    throw th;
                                                }
                                            } catch (IllegalStateException e) {
                                                Log.log(5, C03K.A05("Proxies already configured: ", e.getMessage()));
                                            }
                                            synchronized (AuthDataStorage.class) {
                                                try {
                                                    Trace.beginSection("AuthDataStorage.initialize");
                                                    try {
                                                        if (!AuthDataStorage.sInitialized) {
                                                            AuthDataStorage.sSharedPreferences = context.getSharedPreferences("msys-auth-data", 0);
                                                            AuthDataStorage.sObjectSerializer = new Object() { // from class: X.1ga
                                                            };
                                                            AuthDataStorage.nativeInitialize();
                                                            AuthDataStorage.sInitialized = true;
                                                        }
                                                    } finally {
                                                    }
                                                } finally {
                                                }
                                            }
                                            Execution.initialize(null, null);
                                            synchronized (JsonSerialization.class) {
                                                Trace.beginSection("JsonSerialization.initialize");
                                                if (!JsonSerialization.sInitialized) {
                                                    JsonSerialization.nativeInitialize();
                                                    JsonSerialization.sInitialized = true;
                                                }
                                            }
                                            File cacheDir = context.getCacheDir();
                                            synchronized (FileManager.class) {
                                                Trace.beginSection("FileManager.initialize");
                                                if (!FileManager.sInitialized) {
                                                    FileManager.mCacheDir = cacheDir;
                                                    FileManager.nativeInitialize();
                                                    FileManager.sInitialized = true;
                                                }
                                            }
                                            synchronized (Log.class) {
                                                try {
                                                    Trace.beginSection("registerLogger");
                                                    try {
                                                        if (!Log.sRegistered) {
                                                            Log.registerLoggerNative(823L, 5, false);
                                                            Log.setLogLevel(C0P1.A01.getMinimumLoggingLevel());
                                                            C0P2 c0p2 = new C0P2() { // from class: X.1gX
                                                                @Override // kotlin.C0P2
                                                                public final void A6L(int i) {
                                                                    Log.setLogLevel(i);
                                                                }
                                                            };
                                                            synchronized (C0P1.class) {
                                                                C0P1.A00.add(c0p2);
                                                            }
                                                            Log.sRegistered = true;
                                                        }
                                                    } finally {
                                                    }
                                                } catch (Throwable th2) {
                                                    throw th2;
                                                }
                                            }
                                            synchronized (Localization.class) {
                                                Trace.beginSection("Localization.initialize");
                                                if (Localization.sLocalizedStringProvider == null && Localization.sLocalizedStringResolver == null) {
                                                    Localization.nativeInitialize();
                                                    Localization.sLocalizedStringProvider = c07841gt;
                                                    Localization.sLocalizedStringResolver = msysLocalizationResolver;
                                                }
                                            }
                                        }
                                        AbstractC07691fk.A00();
                                        finalProvider = c07731fy.A04;
                                        AppContainerDirectoryPath.setAppContainerDirectoryPath((String) finalProvider.get());
                                        synchronized (MsysInfraNoSqliteObjectHolder.class) {
                                            notificationCenter = msysInfraNoSqliteObjectHolder.A03;
                                        }
                                        if (notificationCenter == null) {
                                            synchronized (C1g5.class) {
                                                try {
                                                    notificationCenter = C1g5.A00;
                                                    if (notificationCenter == null) {
                                                        notificationCenter = new NotificationCenter(false);
                                                        C1g5.A00 = notificationCenter;
                                                    }
                                                } finally {
                                                }
                                            }
                                            synchronized (MsysInfraNoSqliteObjectHolder.class) {
                                                msysInfraNoSqliteObjectHolder.A03 = notificationCenter;
                                            }
                                            AbstractC07691fk.A00();
                                        }
                                        if (MsysInfraNoSqliteObjectHolder.A00() == null) {
                                            NetworkSession networkSession = new NetworkSession((String) c07731fy.A06.get(), notificationCenter, (C2LI) c07731fy.A05.get());
                                            synchronized (MsysInfraNoSqliteObjectHolder.class) {
                                                msysInfraNoSqliteObjectHolder.A02 = networkSession;
                                            }
                                            AbstractC07691fk.A00();
                                        }
                                        AppState appState = new AppState();
                                        synchronized (MsysInfraNoSqliteObjectHolder.class) {
                                            msysInfraNoSqliteObjectHolder.A01 = appState;
                                        }
                                    }
                                } catch (Throwable th3) {
                                    throw th3;
                                }
                            }
                            boolean booleanValue = c1fZ2.A08.booleanValue();
                            Settings settings = proxyProvider.getSettings();
                            if (settings != null) {
                                settings.writeBooleanSetting("vault_enabled", booleanValue);
                            }
                            Systrace.A00(32L);
                            Tracer.A00("MsysDatabase.registerDatabaseTableToProcedureNameMappings");
                            c1fZ2.A01.registerMappings();
                            Systrace.A00(32L);
                            try {
                                C07711fq c07711fq = new C07711fq(c1fv.A00, AbstractC07691fk.A00());
                                AuthData authData = c1fv.A02;
                                File databasePath = context.getDatabasePath(C03K.A05("msys_database_health_", authData.getFacebookUserID()));
                                databasePath.getParentFile().mkdirs();
                                MailboxCallback mailboxCallback3 = mailboxCallback2;
                                final Mailbox.DatabaseCallback databaseCallback2 = databaseCallback;
                                final C1fb c1fb = new C1fb(c1fZ2, abstractC07691fk, databaseCallback2, mailboxCallback3);
                                Mailbox.DatabaseCallback databaseCallback3 = new Mailbox.DatabaseCallback() { // from class: X.1fY
                                    @Override // com.facebook.msys.mca.Mailbox.DatabaseCallback
                                    public final boolean onConfig(SqliteHolder sqliteHolder, int i, boolean z, String str3, DatabaseConnectionSettings databaseConnectionSettings) {
                                        Tracer.A00("Mailbox.DatabaseCallback.onConfig");
                                        try {
                                            return databaseCallback2.onConfig(sqliteHolder, i, z, str3, databaseConnectionSettings);
                                        } finally {
                                            Systrace.A00(32L);
                                        }
                                    }

                                    @Override // com.facebook.msys.mca.Mailbox.DatabaseCallback
                                    public final void onInit(SqliteHolder sqliteHolder) {
                                        Tracer.A00("Mailbox.DatabaseCallback.onInit");
                                        Systrace.A00(32L);
                                    }

                                    @Override // com.facebook.msys.mca.Mailbox.DatabaseCallback
                                    public final void onOpen(boolean z, final Mailbox mailbox, @Nullable Throwable th4) {
                                        NotificationCenter notificationCenter3;
                                        Tracer.A00("Mailbox.DatabaseCallback.onOpen");
                                        try {
                                            try {
                                                C1fb c1fb2 = c1fb;
                                                if (th4 != null) {
                                                    if (th4.getMessage() != null) {
                                                        th4.getMessage();
                                                    }
                                                    c1fb2.A02.onOpen(z, mailbox, th4);
                                                } else {
                                                    C1fZ c1fZ3 = c1fb2.A00;
                                                    C1fv c1fv2 = c1fZ3.A02;
                                                    AuthData authData2 = c1fv2.A02;
                                                    NetworkSession A003 = MsysInfraNoSqliteObjectHolder.A00();
                                                    synchronized (MsysInfraNoSqliteObjectHolder.class) {
                                                        try {
                                                            notificationCenter3 = MsysInfraNoSqliteObjectHolder.A04.A03;
                                                        } catch (Throwable th5) {
                                                            throw th5;
                                                        }
                                                    }
                                                    MqttNetworkSessionPlugin mqttNetworkSessionPlugin = MqttNetworkSessionPlugin.get();
                                                    C1hA c1hA = c1fZ3.A05;
                                                    if (c1hA != null) {
                                                        mqttNetworkSessionPlugin.register(c1hA, A003, authData2, notificationCenter3, mailbox, "5594548900664161", true);
                                                        AbstractC07691fk.A00();
                                                    }
                                                    Tracer.A00("MsysSync.configureSyncParams");
                                                    try {
                                                        Context context2 = c1fv2.A01.A00;
                                                        DisplayMetrics A0M = C1Gc.A0M(context2);
                                                        int i = A0M.widthPixels;
                                                        int i2 = A0M.heightPixels;
                                                        float f = A0M.density;
                                                        C1Ji c1Ji = new C1Ji(mailbox);
                                                        float f2 = i;
                                                        Integer valueOf = Integer.valueOf((int) (f2 * 0.5f));
                                                        float f3 = i2;
                                                        Integer valueOf2 = Integer.valueOf((int) (0.5f * f3));
                                                        Integer valueOf3 = Integer.valueOf(i);
                                                        Integer valueOf4 = Integer.valueOf(i2);
                                                        Float valueOf5 = Float.valueOf(f);
                                                        Integer valueOf6 = Integer.valueOf((int) (f2 * 0.3f));
                                                        Integer valueOf7 = Integer.valueOf((int) (f3 * 0.3f));
                                                        String str3 = c1fZ3.A09;
                                                        C1RK A004 = C1Q4.A00(c1Ji);
                                                        C1QE.A01(new C1LH(c1Ji, A004, valueOf, valueOf2, valueOf3, valueOf4, valueOf5, valueOf6, valueOf7, str3), A004, c1Ji.mMailboxProvider, C1Qo.A01(A004, "MailboxCore.setMailboxSyncParams"), "MailboxCore.setMailboxSyncParams");
                                                        Integer valueOf8 = Integer.valueOf((int) (C1Gc.A0M(context2).density * 60.0f));
                                                        Integer valueOf9 = Integer.valueOf((int) (C1Gc.A0M(context2).density * 100.0f));
                                                        C1RK A005 = C1Q4.A00(c1Ji);
                                                        C1QE.A01(new C1LF(c1Ji, A005, valueOf8, valueOf9), A005, c1Ji.mMailboxProvider, C1Qo.A01(A005, "MailboxCore.setContactSyncParams"), "MailboxCore.setContactSyncParams");
                                                        C1Q3 c1q3 = new C1Q3(mailbox);
                                                        C1RK A006 = C1Q4.A00(c1q3);
                                                        C1QE.A01(new C1Q0(c1q3, A006, str3), A006, c1q3.mMailboxProvider, C1Qo.A01(A006, "MailboxExperiment.setExperimentSyncParams"), "MailboxExperiment.setExperimentSyncParams");
                                                        AbstractC07691fk.A00();
                                                        Systrace.A00(32L);
                                                        TaskExecutorManagerRegistererImpl taskExecutorManagerRegistererImpl = c1fZ3.A00;
                                                        SyncHandler syncHandler = mailbox.getSyncHandler();
                                                        if (taskExecutorManagerRegistererImpl != null && syncHandler != null) {
                                                            TaskExecutorManagerRegistererImpl.nativeRegisterTaskExecutorManager(syncHandler);
                                                        }
                                                        MailboxCallback<Mailbox> mailboxCallback4 = c1fZ3.A03;
                                                        if (mailboxCallback4 != null) {
                                                            Tracer.A00("mailboxWillActivateCallback.onCompletion");
                                                            mailboxCallback4.onCompletion(mailbox);
                                                            Systrace.A00(32L);
                                                        }
                                                        Execution.executePossiblySync(new C1l3() { // from class: X.1fa
                                                            public static final String __redex_internal_original_name = "Mailbox$6";

                                                            @Override // java.lang.Runnable
                                                            public final void run() {
                                                                Tracer.A00("Mailbox.setStateActive.run");
                                                                try {
                                                                    final Mailbox mailbox2 = Mailbox.this;
                                                                    C1QE c1qe = mailbox2.mSynchronousMailboxProvider;
                                                                    if (c1qe == null) {
                                                                        c1qe = new C1QA(mailbox2);
                                                                        mailbox2.mSynchronousMailboxProvider = c1qe;
                                                                    }
                                                                    C1RK c1rk = new C1RK(c1qe);
                                                                    final NotificationScope A007 = mailbox2.getNotificationCenterCallbackManager().A00(new C1MC(mailbox2, c1rk), "MCAMailboxDidSetStateNotification");
                                                                    c1rk.A05(A007, "MCAMailboxDidSetStateNotification");
                                                                    Execution.executePossiblySync(new C1l3() { // from class: X.1QN
                                                                        public static final String __redex_internal_original_name = "Mailbox$5";

                                                                        @Override // java.lang.Runnable
                                                                        public final void run() {
                                                                            Mailbox.this.setStateNative(1, A007);
                                                                        }

                                                                        /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                                                                        {
                                                                            super("setState");
                                                                        }
                                                                    }, 1);
                                                                } finally {
                                                                    Systrace.A00(32L);
                                                                }
                                                            }

                                                            {
                                                                super("setMailboxStateActive");
                                                            }
                                                        }, 1);
                                                        AbstractC07691fk.A00();
                                                        if (C1g2.A00 == null) {
                                                            C1g2.A00 = new C1g3();
                                                        }
                                                        String traceIdForAliasId = TraceLogger.getTraceIdForAliasId(34, "system");
                                                        if (traceIdForAliasId != null) {
                                                            TraceLogger.log(null, 34, null, 87, traceIdForAliasId, null, 0, null);
                                                        }
                                                        c1fb2.A02.onOpen(z, mailbox, th4);
                                                        c1fb2.A03.onCompletion(mailbox);
                                                    } catch (Throwable th6) {
                                                        throw th6;
                                                    }
                                                }
                                            } catch (Exception e2) {
                                                C0P1.A04("MsysDatabase", "Exception when handling onOpen", e2);
                                                throw e2;
                                            }
                                        } finally {
                                            Systrace.A00(32L);
                                        }
                                    }
                                };
                                File cacheDir2 = context.getCacheDir();
                                NetworkSession A003 = MsysInfraNoSqliteObjectHolder.A00();
                                if (!C1g6.A01) {
                                    synchronized (C1g6.class) {
                                        try {
                                            PackageInfo packageInfo = context.getPackageManager().getPackageInfo(context.getPackageName(), 0);
                                            if (packageInfo != null) {
                                                C1g6.A00 = packageInfo.versionName;
                                                C1g6.A01 = true;
                                            } else {
                                                C0P1.A0C("ApplicationManifestHelper", "Package info for %s is null", context.getPackageName());
                                            }
                                        } catch (PackageManager.NameNotFoundException e2) {
                                            C0P1.A0D("ApplicationManifestHelper", e2, "Failed to get package info for %s", context.getPackageName());
                                        }
                                    }
                                }
                                String str3 = C1g6.A00;
                                try {
                                    absolutePath = databasePath.getCanonicalPath();
                                } catch (IOException unused) {
                                    absolutePath = databasePath.getAbsolutePath();
                                }
                                try {
                                    absolutePath2 = cacheDir2.getCanonicalPath();
                                } catch (IOException unused2) {
                                    absolutePath2 = cacheDir2.getAbsolutePath();
                                }
                                try {
                                    absolutePath3 = cacheDir2.getCanonicalPath();
                                } catch (IOException unused3) {
                                    absolutePath3 = cacheDir2.getAbsolutePath();
                                }
                                String str4 = (String) finalProvider.get();
                                DasmConfigCreator dasmConfigCreator = c1fZ2.A06;
                                final Database.SchemaDeployer persistentSchemaDeployer = c07711fq.getPersistentSchemaDeployer();
                                A0X.exists();
                                new Mailbox(slimMailbox2, authData, A003, str3, "5594548900664161", str2, absolutePath, absolutePath2, absolutePath3, str4, 262144000, 262144000, false, true, false, false, null, false, false, false, false, -10000, false, false, false, 0, dasmConfigCreator, new Database.SchemaDeployer() { // from class: X.1fj
                                    @Override // com.facebook.msys.mci.Database.SchemaDeployer
                                    public final int upgrade(SqliteHolder sqliteHolder) {
                                        Tracer.A00("PersistentSchemaDeployer.upgrade");
                                        AbstractC07691fk.A00();
                                        int i = 1;
                                        try {
                                            try {
                                                i = persistentSchemaDeployer.upgrade(sqliteHolder);
                                            } catch (IOException e3) {
                                                C0P1.A04("MsysInfraDatabase", "Exception when performing schema upgrade", e3);
                                            }
                                            return i;
                                        } finally {
                                            Systrace.A00(32L);
                                        }
                                    }
                                }, c07711fq.getInMemorySchemaDeployer(), c07711fq.getInMemoryStartupSchemaDeployer(), c07711fq.getInMemoryDeferredSchemaDeployer(), null, null, null, false, databaseCallback3, null, false, 0, booleanValue, false, -1);
                                Systrace.A00(32L);
                            } catch (RuntimeException e3) {
                                if (C1g2.A00 == null) {
                                    C1g2.A00 = new C1g3();
                                }
                                if (e3.getMessage() == null) {
                                    throw e3;
                                }
                                e3.getMessage();
                                throw e3;
                            }
                        } catch (Throwable th4) {
                            Systrace.A00(32L);
                            throw th4;
                        }
                    }
                }, 1);
                c07751gB.A03 = slimMailbox;
                return slimMailbox;
        }
        return c07751gB.A03;
    }

    public static void A01(C07751gB c07751gB) {
        if (!AnonymousClass001.A1Z(c07751gB.A04.A00(EnumC07801gG.CLEAN_UP_READY), C1hI.DESTROYED)) {
            throw AnonymousClass001.A0L("clean_up_ready can only result in destroyed phase");
        }
        c07751gB.A03 = null;
        c07751gB.A02 = null;
        synchronized (c07751gB) {
            if (c07751gB.A00 != null) {
                C07781gE.A00.getAndIncrement();
                c07751gB.A00 = null;
            }
        }
        C1fZ c1fZ = c07751gB.A05;
        AbstractC07691fk.A00();
        NetworkSession A00 = MsysInfraNoSqliteObjectHolder.A00();
        AuthData authData = c1fZ.A02.A02;
        MqttNetworkSessionPlugin mqttNetworkSessionPlugin = MqttNetworkSessionPlugin.get();
        if (A00 != null && c1fZ.A05 != null) {
            mqttNetworkSessionPlugin.unregister(A00, authData);
        }
        AbstractC07691fk.A00();
        if (C1gS.A00 == null) {
            C1gS.A00 = new C1gS();
        }
        c07751gB.A06.poll();
    }

    public C07751gB(C1fZ c1fZ) {
        this.A05 = c1fZ;
    }

    @Override // kotlin.C1QE
    public final boolean A8G(MailboxCallback<Mailbox> mailboxCallback) {
        return AnonymousClass001.A1W(A00(this, mailboxCallback));
    }
}
