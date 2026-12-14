package com.facebook.errorreporting.lacrima.config;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.AnonymousClass003;
import X.C01460si;
import X.C0HQ;
import X.C0HV;
import X.C0Hk;
import X.C0J3;
import X.C0Ki;
import X.C0Op;
import android.app.Application;
import android.net.Uri;
import android.os.SystemClock;
import android.os.Trace;
import androidx.core.util.Preconditions;
import com.facebook.acra.constants.ErrorReportingConstants;
import com.facebook.acra.util.HttpConnectionProvider;
import com.facebook.acra.util.UnsafeConnectionProvider;
import com.facebook.errorreporting.lacrima.collector.CollectorManager;
import com.facebook.errorreporting.lacrima.collector.DefaultCollectorManagerPolicy;
import com.facebook.errorreporting.lacrima.collector.critical.UserInfoCollector;
import com.facebook.errorreporting.lacrima.common.DiskSpaceUtil;
import com.facebook.errorreporting.lacrima.common.LazyProvider;
import com.facebook.errorreporting.lacrima.common.ReportCategory;
import com.facebook.errorreporting.lacrima.common.SimpleStorage;
import com.facebook.errorreporting.lacrima.common.check.DirectReports;
import com.facebook.errorreporting.lacrima.common.cleanup.CleanupPolicy;
import com.facebook.errorreporting.lacrima.common.cleanup.DefaultCleanupPolicy;
import com.facebook.errorreporting.lacrima.common.cleanup.GlobalCleanup;
import com.facebook.errorreporting.lacrima.common.executors.LacrimaExecutors;
import com.facebook.errorreporting.lacrima.common.fixedlengthfile.FixedLengthFiles;
import com.facebook.errorreporting.lacrima.common.last.PreviousSessionHelper;
import com.facebook.errorreporting.lacrima.common.mappedfile.MappedFile;
import com.facebook.errorreporting.lacrima.common.mappedfile.MappedFileFactory;
import com.facebook.errorreporting.lacrima.common.mappedfile.mlocked.MLockedFile;
import com.facebook.errorreporting.lacrima.common.mappedfile.simple.SimpleMappedFile;
import com.facebook.errorreporting.lacrima.common.prefs.PrefsSimpleStorage;
import com.facebook.errorreporting.lacrima.common.propertyfile.PropertyFiles;
import com.facebook.errorreporting.lacrima.common.propertyfile.mappedfile.MappedPropertyFiles;
import com.facebook.errorreporting.lacrima.common.rebound.ReboundTimeCalculator;
import com.facebook.errorreporting.lacrima.config.basic.settings.InternalSettings;
import com.facebook.errorreporting.lacrima.detector.Detector;
import com.facebook.errorreporting.lacrima.detector.unexplainedappdeath.UnexplainedAppDeathDetector;
import com.facebook.errorreporting.lacrima.mixer.ReportAssembler;
import com.facebook.errorreporting.lacrima.sender.ReportSender;
import com.facebook.errorreporting.lacrima.sender.ReportSenderInterceptor;
import com.facebook.errorreporting.lacrima.sender.post.HttpPostSender;
import com.facebook.errorreporting.lacrima.sender.post.jre.HttpURLConnectionSender;
import com.facebook.errorreporting.lacrima.sender.sanitizer.ReportSanitizer;
import com.facebook.errorreporting.lacrima.sender.serversetup.DefaultServer;
import com.facebook.errorreporting.lacrima.session.SessionManager;
import java.io.File;
import java.io.IOException;
import java.util.Iterator;
import java.util.List;
import java.util.Set;
import java.util.concurrent.Executor;
import javax.inject.Provider;

/* loaded from: classes.dex */
public class LacrimaConfig {
    public static final double INIT_EXCEPTIONS_SAMPLE_RATIO = 0.001d;
    public static final int MAX_SESSION_BLOCKING = 6;
    public static final int MIN_DISK_SPACE_BYTES = 10240;
    public static final String RELIABILITY_EVENT_LOG_UPLOAD = DefaultServer.buildWithPaths("mobile", "reliability_event_log_upload").toString();
    public static final int SOCKET_TIMEOUT = 30000;
    public static final String SOFT_ERROR_CATEGORY = "lacrima";
    public static final String TAG = "lacrima";
    public static LacrimaConfig sLacrimaConfig;
    public final String mAppId;
    public Provider mAppStartModeBridgeProvider;
    public final long mAppStartUptimeMs;
    public final Application mApplication;
    public final boolean mApplyAndNotifyInBackground;
    public final boolean mAvoidLoadingAllPropertiesInMemoryWhenSending;
    public final long mBuildTimeMs;
    public final Provider mCleanupPolicyProvider;
    public CollectorManager mCollectorManager;
    public boolean mDeferSendingNonBlockingPendingReports;
    public final long mDelayTimeForReboundCalculationMs;
    public final Provider mDeviceIdProvider;
    public final boolean mDisableLargeReports;
    public final List mEarlyLaterInitList;
    public Provider mErrorreportingDirProvider;
    public final int mFilePoolCollectorsCount;
    public final int mFilePoolCollectorsLengthByte;
    public final int mFilePoolReportsCount;
    public final int mFilePoolReportsLengthByte;
    public Provider mForegroundEntityMapperProvider;
    public final Provider mFullProcessNameProvider;
    public Provider mGlobalCleanupProvider;
    public Provider mHttpPostSenderFallbackProvider;
    public Provider mHttpPostSenderProvider;
    public final Provider mIsEmployeeProvider;
    public final boolean mIsTooManySessionsBlocking;
    public Provider mMappedFileFactoryProvider;
    public Provider mNativeShutdownBridgeProvider;
    public final PossibleForegroundProcessChecker mPossibleForegroundProcessChecker;
    public Provider mProcessImportanceProviderProvider;
    public Provider mPropertyFilesProvider;
    public Provider mReboundTimeCalculatorProvider;
    public Provider mReportAssemblerProvider;
    public Provider mReportSanitizerProvider;
    public Provider mReportSenderExecutorProvider;
    public Provider mReportSenderProvider;
    public Provider mReportSenderThrottleProvider;
    public final boolean mSaveReboundTimesToDisk;
    public final boolean mSendOrderedFields;
    public final boolean mSendReboundProcessId;
    public final boolean mSendSoftErrorOnSendError;
    public final Provider mSessionIdProvider;
    public SessionManager mSessionManager;
    public final Provider mShortProcessNameProvider;
    public final boolean mShouldInitMLockedFile;
    public Provider mSimpleStorageProvider;
    public final int mTargetSdkVersion;
    public final Provider mUserIdProvider;
    public Provider mUserInfoCollectorProvider;

    /* renamed from: com.facebook.errorreporting.lacrima.config.LacrimaConfig$3, reason: invalid class name */
    public class AnonymousClass3 extends LazyProvider {
        public AnonymousClass3() {
        }

        @Override // com.facebook.errorreporting.lacrima.common.LazyProvider
        public MappedFileFactory create() {
            return new $$Lambda$LacrimaConfig$3$Wz4_1zP04o1MWvxTW6FEpX4aArg(this);
        }

        public /* synthetic */ MappedFile lambda$create$0$LacrimaConfig$3(File file, int i) {
            if (LacrimaConfig.this.mShouldInitMLockedFile) {
                try {
                    return new MLockedFile(file, i);
                } catch (IOException e) {
                    C0Ki.A06("lacrima", "Failed to initialize mlocked file, using fallback", e);
                }
            }
            try {
                return new SimpleMappedFile(file, i);
            } catch (IOException e2) {
                C0Ki.A06("lacrima", "Failed to initialize mapped file", e2);
                return null;
            }
        }

        @Override // com.facebook.errorreporting.lacrima.common.LazyProvider
        public /* bridge */ /* synthetic */ Object create() {
            return new $$Lambda$LacrimaConfig$3$Wz4_1zP04o1MWvxTW6FEpX4aArg(this);
        }
    }

    /* renamed from: com.facebook.errorreporting.lacrima.config.LacrimaConfig$6, reason: invalid class name */
    public class AnonymousClass6 extends LazyProvider {
        public AnonymousClass6() {
        }

        @Override // com.facebook.errorreporting.lacrima.common.LazyProvider
        public ReportSender create() {
            Trace.beginSection("ReportSender");
            try {
                Provider reboundTimeCalculatorProvider = LacrimaConfig.this.getReboundTimeCalculatorProvider();
                LacrimaConfig lacrimaConfig = LacrimaConfig.this;
                Application application = lacrimaConfig.mApplication;
                Provider provider = lacrimaConfig.mUserIdProvider;
                Provider provider2 = lacrimaConfig.mShortProcessNameProvider;
                HttpPostSender httpPostSender = (HttpPostSender) lacrimaConfig.getHttpPostSenderProvider().get();
                LacrimaConfig lacrimaConfig2 = LacrimaConfig.this;
                Provider reportAssemblerProvider = lacrimaConfig2.getReportAssemblerProvider();
                GlobalCleanup globalCleanup = (GlobalCleanup) lacrimaConfig2.getGlobalCleanupProvider().get();
                Executor executor = (Executor) LacrimaConfig.this.getExecutorProvider().get();
                ReportSenderInterceptor reportSenderInterceptor = reboundTimeCalculatorProvider == null ? null : (ReportSenderInterceptor) reboundTimeCalculatorProvider.get();
                LacrimaConfig lacrimaConfig3 = LacrimaConfig.this;
                return new ReportSender(application, provider, provider2, httpPostSender, reportAssemblerProvider, globalCleanup, executor, reportSenderInterceptor, lacrimaConfig3.mHttpPostSenderFallbackProvider, lacrimaConfig3.mReportSenderThrottleProvider, lacrimaConfig3.mAvoidLoadingAllPropertiesInMemoryWhenSending, lacrimaConfig3.mSendSoftErrorOnSendError, new Runnable() { // from class: com.facebook.errorreporting.lacrima.config.-$$Lambda$LacrimaConfig$6$XWw2aS_Mnp0XyVD6Prwddf_qK0w
                    @Override // java.lang.Runnable
                    public final void run() {
                        C0Ki.A02("lacrima", "Deleting report, reached max attempt count");
                    }
                });
            } finally {
                Trace.endSection();
            }
        }
    }

    public static Uri getUri() {
        return C01460si.A00(RELIABILITY_EVENT_LOG_UPLOAD);
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* renamed from: recoverOldSessionsDirect, reason: merged with bridge method [inline-methods] */
    public void lambda$recoverOldSessions$1$LacrimaConfig(boolean z) {
        Trace.beginSection("recoverOldSessions");
        try {
            ReportAssembler A0a = AnonymousClass002.A0a(this);
            Set sessionProcesses = getSessionManager().getSessionProcesses();
            Iterator it = sessionProcesses.iterator();
            while (it.hasNext()) {
                A0a.processOldSessions(AnonymousClass001.A0y(it));
            }
            ReportSender reportSender = (ReportSender) getReportSenderProvider().get();
            if (!this.mDeferSendingNonBlockingPendingReports) {
                reportSender.sendPendingReports(z, ReportCategory.CRITICAL_REPORT);
                reportSender.sendPendingReports(z, ReportCategory.LARGE_REPORT);
            }
            Iterator it2 = sessionProcesses.iterator();
            while (it2.hasNext()) {
                getSessionManager().cleanupOldSessions(AnonymousClass001.A0y(it2), 3);
            }
            if (!this.mDeferSendingNonBlockingPendingReports) {
                reportSender.cleanupSentReports(z);
            }
            getSessionManager().maybeDeleteFiles();
        } finally {
            Trace.endSection();
        }
    }

    private void sendPendingReportsIfNotDeferring() {
        if (this.mDeferSendingNonBlockingPendingReports) {
            C0Ki.A02("lacrima", "Deferring sending pending reports");
        } else {
            sendPendingReports();
        }
    }

    public CollectorManager.Listener assembleReportListener(boolean z) {
        return new $$Lambda$LacrimaConfig$6VFsxsDcekP3p8xL9bgLGqaqBn4(this, z);
    }

    public void blockingSendPendingReportsIfCrashLooping() {
        Trace.beginSection("sendPendingReports");
        try {
            getSessionManager().getOrderedSessionDirs("");
            if (!this.mIsTooManySessionsBlocking || SessionManager.getOrderedSessionDirs(getSessionManager().mSessionParent, "").length <= 6) {
                sendPendingReportsIfNotDeferring();
            } else {
                C0Ki.A02("lacrima", "Send pending reports blocking");
                lambda$recoverOldSessions$1$LacrimaConfig(true);
                if (Math.random() < 0.001d) {
                    DirectReports.sendDirectSoftErrorReport(AnonymousClass003.A0U(this.mUserIdProvider), AnonymousClass003.A0U(this.mShortProcessNameProvider), null, "lacrima", "Send reports blocking");
                }
            }
        } finally {
            Trace.endSection();
        }
    }

    public void earlyJavaInit() {
        if (C0J3.A01() == null) {
            C0Ki.A02("lacrima", "ExceptionHandlerManager not initialized, initializing.");
            C0J3.A00();
        }
        Trace.beginSection("earlyJavaInit");
        getSimpleStorageProvider().get();
        try {
            Trace.beginSection("KeepReportsForTesting.jest");
            try {
                String A01 = C0Hk.A01(ErrorReportingConstants.REPORT_SOURCE_OVERRIDE_PROP);
                if (((A01 != null && !A01.equals("")) || (A01 = System.getProperty(ErrorReportingConstants.REPORT_SOURCE_OVERRIDE_PROP)) != null) && A01.equals(UnexplainedAppDeathDetector.JEST_REPORT_SOURCE)) {
                    ReportSender.sKeepReportsForTesting = true;
                }
                Trace.endSection();
                initFixedFiles();
                if (DiskSpaceUtil.getFreeInternalDiskSpaceBytes() < 10240) {
                    FixedLengthFiles.getInstance("reports").forceDeleteAllFiles();
                    if (DiskSpaceUtil.getFreeInternalDiskSpaceBytes() < 10240) {
                        FixedLengthFiles.getInstance(SessionManager.FILE_POOL_COLLECTORS).forceDeleteAllFiles();
                    }
                }
                initSessionManager();
                Trace.beginSection("FixedLengthFiles.maybeAddPoolFiles");
                FixedLengthFiles.getInstance(SessionManager.FILE_POOL_COLLECTORS).maybeAddPoolFiles();
                FixedLengthFiles.getInstance("reports").maybeAddPoolFiles();
                Trace.endSection();
                Trace.beginSection("InternalSettings");
                InternalSettings.sStorage = getSimpleStorageProvider();
                String value = ((SimpleStorage) getSimpleStorageProvider().get()).getValue("endpoint_override", null);
                if (value != null) {
                    InternalSettings.setEndpointOverride(value);
                }
                Trace.endSection();
                PreviousSessionHelper.init(this.mSessionManager);
                Iterator it = this.mEarlyLaterInitList.iterator();
                while (it.hasNext()) {
                    ((EarlyLaterInit) it.next()).earlyInit(this);
                }
                blockingSendPendingReportsIfCrashLooping();
            } finally {
            }
        } finally {
        }
    }

    public void earlyNativeInit() {
        if (this.mSessionManager == null) {
            return;
        }
        Trace.beginSection("earlyNativeInit");
        try {
            if (this.mShouldInitMLockedFile) {
                MLockedFile.init();
            }
            getSessionManager().getAppStateLogFile().mlockBuffer();
            Iterator it = this.mEarlyLaterInitList.iterator();
            while (it.hasNext()) {
                ((EarlyLaterInit) it.next()).earlyNativeInit(this);
            }
            getSessionManager().mAppDeathReportingReadyMs = SystemClock.uptimeMillis();
        } finally {
        }
    }

    public C0HQ getAppForegroundState() {
        C0HQ c0hq;
        synchronized (C0HQ.class) {
            c0hq = C0HQ.A09;
            if (c0hq == null) {
                c0hq = new C0HQ();
                C0HQ.A09 = c0hq;
            }
        }
        return c0hq;
    }

    public CollectorManager getCollectorManager() {
        Preconditions.checkNotNull(this.mCollectorManager, "Did you call earlyInit()?");
        return this.mCollectorManager;
    }

    public File getErrorreportingDirProvider() {
        Provider provider = this.mErrorreportingDirProvider;
        return provider == null ? this.mApplication.getDir("errorreporting", 0) : (File) provider.get();
    }

    public Provider getExecutorProvider() {
        Provider provider = this.mReportSenderExecutorProvider;
        if (provider != null) {
            return provider;
        }
        LazyProvider lazyProvider = new LazyProvider() { // from class: com.facebook.errorreporting.lacrima.config.LacrimaConfig.7
            @Override // com.facebook.errorreporting.lacrima.common.LazyProvider
            public /* bridge */ /* synthetic */ Object create() {
                Executor executor = LacrimaExecutors.sExecutorOverride;
                return executor == null ? LacrimaExecutors.SENDER_INSTANCE : executor;
            }

            @Override // com.facebook.errorreporting.lacrima.common.LazyProvider
            public Executor create() {
                Executor executor = LacrimaExecutors.sExecutorOverride;
                if (executor == null) {
                    return LacrimaExecutors.SENDER_INSTANCE;
                }
                return executor;
            }
        };
        this.mReportSenderExecutorProvider = lazyProvider;
        return lazyProvider;
    }

    public Provider getForegroundEntityMapperProvider() {
        Provider provider = this.mForegroundEntityMapperProvider;
        if (provider != null) {
            return provider;
        }
        LazyProvider lazyProvider = new LazyProvider() { // from class: com.facebook.errorreporting.lacrima.config.LacrimaConfig.12
            @Override // com.facebook.errorreporting.lacrima.common.LazyProvider
            public C0HV create() {
                return new C0HV(LacrimaConfig.this.getSessionManager().getAppStateLogFile().asFile());
            }
        };
        this.mForegroundEntityMapperProvider = lazyProvider;
        return lazyProvider;
    }

    public Provider getGlobalCleanupProvider() {
        Provider provider = this.mGlobalCleanupProvider;
        if (provider != null) {
            return provider;
        }
        LazyProvider lazyProvider = new LazyProvider() { // from class: com.facebook.errorreporting.lacrima.config.LacrimaConfig.5
            @Override // com.facebook.errorreporting.lacrima.common.LazyProvider
            public GlobalCleanup create() {
                Trace.beginSection("GlobalCleanup");
                try {
                    LacrimaConfig lacrimaConfig = LacrimaConfig.this;
                    Application application = lacrimaConfig.mApplication;
                    File errorreportingDirProvider = lacrimaConfig.getErrorreportingDirProvider();
                    Provider provider2 = LacrimaConfig.this.mCleanupPolicyProvider;
                    return new GlobalCleanup(application, errorreportingDirProvider, provider2 == null ? new DefaultCleanupPolicy() : (CleanupPolicy) provider2.get());
                } finally {
                    Trace.endSection();
                }
            }
        };
        this.mGlobalCleanupProvider = lazyProvider;
        return lazyProvider;
    }

    public Provider getHttpPostSenderProvider() {
        Provider provider = this.mHttpPostSenderProvider;
        if (provider != null) {
            return provider;
        }
        LazyProvider lazyProvider = new LazyProvider() { // from class: com.facebook.errorreporting.lacrima.config.LacrimaConfig.9
            @Override // com.facebook.errorreporting.lacrima.common.LazyProvider
            public HttpPostSender create() {
                HttpConnectionProvider connectionProvider;
                ReportSanitizer reportSanitizer = (ReportSanitizer) LacrimaConfig.this.getReportSanitizerProvider().get();
                String str = InternalSettings.sCrashReportEndpointOverride;
                Uri A00 = C01460si.A00(LacrimaConfig.RELIABILITY_EVENT_LOG_UPLOAD);
                if (str != null) {
                    A00 = A00.buildUpon().authority(InternalSettings.sCrashReportEndpointOverride).build();
                    connectionProvider = new UnsafeConnectionProvider(30000, null);
                } else {
                    connectionProvider = DefaultServer.SERVER_CONFIG.getConnectionProvider(LacrimaConfig.this.mBuildTimeMs);
                }
                return new HttpURLConnectionSender(A00, "Android", connectionProvider, reportSanitizer);
            }
        };
        this.mHttpPostSenderProvider = lazyProvider;
        return lazyProvider;
    }

    public Provider getMappedFileFactoryProvider() {
        Provider provider = this.mMappedFileFactoryProvider;
        if (provider != null) {
            return provider;
        }
        AnonymousClass3 anonymousClass3 = new AnonymousClass3();
        this.mMappedFileFactoryProvider = anonymousClass3;
        return anonymousClass3;
    }

    public Provider getProcessImportanceProvider() {
        Provider provider = this.mProcessImportanceProviderProvider;
        if (provider != null) {
            return provider;
        }
        LazyProvider lazyProvider = new LazyProvider() { // from class: com.facebook.errorreporting.lacrima.config.LacrimaConfig.1
            @Override // com.facebook.errorreporting.lacrima.common.LazyProvider
            public C0Op create() {
                LacrimaConfig lacrimaConfig = LacrimaConfig.this;
                Application application = lacrimaConfig.mApplication;
                lacrimaConfig.mFullProcessNameProvider.get();
                return new C0Op(application);
            }
        };
        this.mProcessImportanceProviderProvider = lazyProvider;
        return lazyProvider;
    }

    public Provider getPropertyFilesProvider() {
        Provider provider = this.mPropertyFilesProvider;
        if (provider != null) {
            return provider;
        }
        LazyProvider lazyProvider = new LazyProvider() { // from class: com.facebook.errorreporting.lacrima.config.LacrimaConfig.2
            @Override // com.facebook.errorreporting.lacrima.common.LazyProvider
            public PropertyFiles create() {
                return new MappedPropertyFiles((MappedFileFactory) LacrimaConfig.this.getMappedFileFactoryProvider().get());
            }
        };
        this.mPropertyFilesProvider = lazyProvider;
        return lazyProvider;
    }

    public Provider getReboundTimeCalculatorProvider() {
        if (this.mReboundTimeCalculatorProvider == null && this.mDelayTimeForReboundCalculationMs > 0 && isPossibleForegroundProcess()) {
            this.mReboundTimeCalculatorProvider = new LazyProvider() { // from class: com.facebook.errorreporting.lacrima.config.LacrimaConfig.13
                @Override // com.facebook.errorreporting.lacrima.common.LazyProvider
                public ReboundTimeCalculator create() {
                    File A0g = AnonymousClass001.A0g(LacrimaConfig.this.getSessionManager().mSessionParent, "reports");
                    LacrimaConfig lacrimaConfig = LacrimaConfig.this;
                    return new ReboundTimeCalculator(A0g, lacrimaConfig.mSaveReboundTimesToDisk, lacrimaConfig.mAppStartUptimeMs, lacrimaConfig.mDelayTimeForReboundCalculationMs, lacrimaConfig.mSendReboundProcessId, lacrimaConfig.mAvoidLoadingAllPropertiesInMemoryWhenSending);
                }
            };
        }
        return this.mReboundTimeCalculatorProvider;
    }

    public Provider getReportAssemblerProvider() {
        Provider provider = this.mReportAssemblerProvider;
        if (provider != null) {
            return provider;
        }
        LazyProvider lazyProvider = new LazyProvider() { // from class: com.facebook.errorreporting.lacrima.config.LacrimaConfig.4
            /* JADX WARN: Code restructure failed: missing block: B:6:0x0020, code lost:
            
                if (r0 == false) goto L7;
             */
            @Override // com.facebook.errorreporting.lacrima.common.LazyProvider
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public com.facebook.errorreporting.lacrima.mixer.ReportAssembler create() {
                /*
                    r4 = this;
                    java.lang.String r0 = "ReportAssembler"
                    android.os.Trace.beginSection(r0)
                    com.facebook.errorreporting.lacrima.config.LacrimaConfig r0 = com.facebook.errorreporting.lacrima.config.LacrimaConfig.this     // Catch: java.lang.Throwable -> L2c
                    com.facebook.errorreporting.lacrima.session.SessionManager r3 = r0.getSessionManager()     // Catch: java.lang.Throwable -> L2c
                    com.facebook.errorreporting.lacrima.config.LacrimaConfig r0 = com.facebook.errorreporting.lacrima.config.LacrimaConfig.this     // Catch: java.lang.Throwable -> L2c
                    javax.inject.Provider r0 = r0.getPropertyFilesProvider()     // Catch: java.lang.Throwable -> L2c
                    java.lang.Object r2 = r0.get()     // Catch: java.lang.Throwable -> L2c
                    com.facebook.errorreporting.lacrima.common.propertyfile.PropertyFiles r2 = (com.facebook.errorreporting.lacrima.common.propertyfile.PropertyFiles) r2     // Catch: java.lang.Throwable -> L2c
                    com.facebook.errorreporting.lacrima.config.LacrimaConfig r1 = com.facebook.errorreporting.lacrima.config.LacrimaConfig.this     // Catch: java.lang.Throwable -> L2c
                    boolean r0 = r1.mSendOrderedFields     // Catch: java.lang.Throwable -> L2c
                    if (r0 == 0) goto L22
                    boolean r0 = r1.mAvoidLoadingAllPropertiesInMemoryWhenSending     // Catch: java.lang.Throwable -> L2c
                    r1 = 1
                    if (r0 != 0) goto L23
                L22:
                    r1 = 0
                L23:
                    com.facebook.errorreporting.lacrima.mixer.ReportAssembler r0 = new com.facebook.errorreporting.lacrima.mixer.ReportAssembler     // Catch: java.lang.Throwable -> L2c
                    r0.<init>(r3, r2, r1)     // Catch: java.lang.Throwable -> L2c
                    android.os.Trace.endSection()
                    return r0
                L2c:
                    r0 = move-exception
                    android.os.Trace.endSection()
                    throw r0
                */
                throw new UnsupportedOperationException("Method not decompiled: com.facebook.errorreporting.lacrima.config.LacrimaConfig.AnonymousClass4.create():com.facebook.errorreporting.lacrima.mixer.ReportAssembler");
            }
        };
        this.mReportAssemblerProvider = lazyProvider;
        return lazyProvider;
    }

    public Provider getReportSanitizerProvider() {
        Provider provider = this.mReportSanitizerProvider;
        if (provider != null) {
            return provider;
        }
        LazyProvider lazyProvider = new LazyProvider() { // from class: com.facebook.errorreporting.lacrima.config.LacrimaConfig.8
            @Override // com.facebook.errorreporting.lacrima.common.LazyProvider
            public ReportSanitizer create() {
                return new ReportSanitizer(false, "", "", "", "", "");
            }
        };
        this.mReportSanitizerProvider = lazyProvider;
        return lazyProvider;
    }

    public Provider getReportSenderProvider() {
        Provider provider = this.mReportSenderProvider;
        if (provider != null) {
            return provider;
        }
        AnonymousClass6 anonymousClass6 = new AnonymousClass6();
        this.mReportSenderProvider = anonymousClass6;
        return anonymousClass6;
    }

    public SessionManager getSessionManager() {
        Preconditions.checkNotNull(this.mSessionManager, "Did you call earlyInit()?");
        return this.mSessionManager;
    }

    public Provider getSimpleStorageProvider() {
        Provider provider = this.mSimpleStorageProvider;
        if (provider != null) {
            return provider;
        }
        LazyProvider lazyProvider = new LazyProvider() { // from class: com.facebook.errorreporting.lacrima.config.LacrimaConfig.10
            @Override // com.facebook.errorreporting.lacrima.common.LazyProvider
            public SimpleStorage create() {
                return new PrefsSimpleStorage(LacrimaConfig.this.mApplication);
            }
        };
        this.mSimpleStorageProvider = lazyProvider;
        return lazyProvider;
    }

    public Provider getUserInfoCollectorProvider() {
        Provider provider = this.mUserInfoCollectorProvider;
        if (provider != null) {
            return provider;
        }
        LazyProvider lazyProvider = new LazyProvider() { // from class: com.facebook.errorreporting.lacrima.config.LacrimaConfig.11

            /* renamed from: com.facebook.errorreporting.lacrima.config.LacrimaConfig$11$1, reason: invalid class name */
            public class AnonymousClass1 extends UserInfoCollector {
                public AnonymousClass1() {
                }

                @Override // com.facebook.errorreporting.lacrima.collector.critical.UserInfoCollector
                public String getUserId() {
                    return AnonymousClass003.A0U(LacrimaConfig.this.mUserIdProvider);
                }

                @Override // com.facebook.errorreporting.lacrima.collector.critical.UserInfoCollector
                public boolean isEmployee() {
                    return AnonymousClass003.A0z(LacrimaConfig.this.mIsEmployeeProvider.get());
                }
            }

            @Override // com.facebook.errorreporting.lacrima.common.LazyProvider
            public UserInfoCollector create() {
                return new AnonymousClass1();
            }

            @Override // com.facebook.errorreporting.lacrima.common.LazyProvider
            public /* bridge */ /* synthetic */ Object create() {
                return new AnonymousClass1();
            }
        };
        this.mUserInfoCollectorProvider = lazyProvider;
        return lazyProvider;
    }

    public void initFixedFiles() {
        Trace.beginSection("FixedLengthFiles.init");
        try {
            FixedLengthFiles.getInstance(SessionManager.FILE_POOL_COLLECTORS).init(this.mApplication, this.mFilePoolCollectorsCount, this.mFilePoolCollectorsLengthByte, false);
            FixedLengthFiles.getInstance("reports").init(this.mApplication, this.mFilePoolReportsCount, this.mFilePoolReportsLengthByte, false);
        } finally {
            Trace.endSection();
        }
    }

    public void initSessionManager() {
        SessionManager createSessionManager = createSessionManager(AnonymousClass003.A0U(this.mSessionIdProvider));
        this.mSessionManager = createSessionManager;
        this.mCollectorManager = new CollectorManager(this.mApplication, createSessionManager, (PropertyFiles) getPropertyFilesProvider().get(), new DefaultCollectorManagerPolicy(), false, this.mApplyAndNotifyInBackground, this.mDisableLargeReports);
    }

    public boolean isInitialized() {
        return AnonymousClass000.A1X(this.mSessionManager);
    }

    public boolean isPossibleForegroundProcess() {
        PossibleForegroundProcessChecker possibleForegroundProcessChecker = this.mPossibleForegroundProcessChecker;
        if (possibleForegroundProcessChecker != null) {
            return possibleForegroundProcessChecker.isCurrentProcessPossibleForeground();
        }
        return true;
    }

    public /* synthetic */ void lambda$assembleReportListener$0$LacrimaConfig(boolean z, Detector detector, ReportCategory reportCategory) {
        if (reportCategory == null) {
            C0Ki.A02("lacrima", "category is null, cannot assemble report");
            return;
        }
        AnonymousClass002.A0a(this).processCurrentSession(reportCategory, getSessionManager().mProcessName);
        if (!z || this.mDeferSendingNonBlockingPendingReports) {
            return;
        }
        ((ReportSender) getReportSenderProvider().get()).sendPendingReports(false, reportCategory);
    }

    public void laterInit() {
        if (this.mSessionManager == null) {
            return;
        }
        Trace.beginSection("laterInit");
        try {
            Iterator it = this.mEarlyLaterInitList.iterator();
            while (it.hasNext()) {
                ((EarlyLaterInit) it.next()).laterInit(this);
            }
            recoverOldSessions(false);
        } finally {
        }
    }

    public void sendPendingReports() {
        C0Ki.A02("lacrima", "Sending pending reports");
        ReportSender reportSender = (ReportSender) getReportSenderProvider().get();
        reportSender.sendPendingReports(false, ReportCategory.CRITICAL_REPORT);
        reportSender.sendPendingReports(false, ReportCategory.LARGE_REPORT);
        reportSender.cleanupSentReports(false);
    }

    public static LacrimaConfig getLacrimaConfig() {
        return sLacrimaConfig;
    }

    public SessionManager createSessionManager(String str) {
        return new SessionManager(getErrorreportingDirProvider(), str, (String) this.mShortProcessNameProvider.get(), (MappedFileFactory) getMappedFileFactoryProvider().get(), (GlobalCleanup) getGlobalCleanupProvider().get());
    }

    public void earlyInit() {
        earlyJavaInit();
        earlyNativeInit();
    }

    public String getAppId() {
        return this.mAppId;
    }

    public Provider getAppStartModeBridgeProvider() {
        return this.mAppStartModeBridgeProvider;
    }

    public Application getApplication() {
        return this.mApplication;
    }

    public long getBuildTimeMs() {
        return this.mBuildTimeMs;
    }

    public Provider getDeviceId() {
        return this.mDeviceIdProvider;
    }

    public Provider getFullProcessNameProvider() {
        return this.mFullProcessNameProvider;
    }

    public Provider getHttpPostSenderFallbackProvider() {
        return this.mHttpPostSenderFallbackProvider;
    }

    public Provider getNativeShutdownBridgeProvider() {
        return this.mNativeShutdownBridgeProvider;
    }

    public Provider getSessionIdProvider() {
        return this.mSessionIdProvider;
    }

    public Provider getShortProcessNameProvider() {
        return this.mShortProcessNameProvider;
    }

    public int getTargetSdkVersion() {
        return this.mTargetSdkVersion;
    }

    public Provider getUserIdProvider() {
        return this.mUserIdProvider;
    }

    public Provider isEmployee() {
        return this.mIsEmployeeProvider;
    }

    public void recoverOldSessions(final boolean z) {
        LacrimaExecutors.backgroundExecutor().execute(new Runnable() { // from class: com.facebook.errorreporting.lacrima.config.-$$Lambda$LacrimaConfig$XtkceZ1x5EYFMWFGZQLSLNWOuvs
            @Override // java.lang.Runnable
            public final void run() {
                LacrimaConfig.this.lambda$recoverOldSessions$1$LacrimaConfig(z);
            }
        });
    }

    public boolean registerSelfSigKill() {
        return isPossibleForegroundProcess();
    }

    public LacrimaConfig(Application application, String str, long j, boolean z, Provider provider, Provider provider2, Provider provider3, Provider provider4, List list, Provider provider5, Provider provider6, Provider provider7, Provider provider8, Provider provider9, Provider provider10, Provider provider11, Provider provider12, Provider provider13, Provider provider14, int i, int i2, int i3, int i4, long j2, Provider provider15, Provider provider16, Provider provider17, Provider provider18, boolean z2, boolean z3, long j3, boolean z4, int i5, boolean z5, boolean z6, PossibleForegroundProcessChecker possibleForegroundProcessChecker, boolean z7, boolean z8, boolean z9, boolean z10) {
        this.mApplication = application;
        this.mDisableLargeReports = z;
        this.mDeviceIdProvider = provider2;
        this.mUserIdProvider = provider3;
        this.mIsEmployeeProvider = provider4;
        this.mEarlyLaterInitList = list;
        this.mAppId = str;
        this.mShortProcessNameProvider = provider5;
        this.mFullProcessNameProvider = provider6;
        this.mErrorreportingDirProvider = provider7;
        this.mSimpleStorageProvider = provider8;
        this.mReportSenderProvider = provider9;
        this.mReportSenderThrottleProvider = provider10;
        this.mHttpPostSenderFallbackProvider = provider12;
        this.mHttpPostSenderProvider = provider11;
        this.mReportSanitizerProvider = provider13;
        this.mFilePoolCollectorsCount = i;
        this.mFilePoolCollectorsLengthByte = i2;
        this.mFilePoolReportsCount = i3;
        this.mFilePoolReportsLengthByte = i4;
        this.mBuildTimeMs = j2;
        this.mSessionIdProvider = provider;
        this.mCleanupPolicyProvider = provider14;
        this.mReportSenderExecutorProvider = provider15;
        this.mAppStartModeBridgeProvider = provider16;
        this.mNativeShutdownBridgeProvider = provider17;
        this.mMappedFileFactoryProvider = provider18;
        this.mShouldInitMLockedFile = z2;
        this.mApplyAndNotifyInBackground = z3;
        this.mDelayTimeForReboundCalculationMs = j3;
        this.mAppStartUptimeMs = j;
        this.mSaveReboundTimesToDisk = z4;
        this.mTargetSdkVersion = i5;
        this.mIsTooManySessionsBlocking = z5;
        this.mSendReboundProcessId = z6;
        this.mPossibleForegroundProcessChecker = possibleForegroundProcessChecker;
        this.mDeferSendingNonBlockingPendingReports = z7;
        this.mAvoidLoadingAllPropertiesInMemoryWhenSending = z8;
        this.mSendOrderedFields = z9;
        this.mSendSoftErrorOnSendError = z10;
        sLacrimaConfig = this;
    }
}
