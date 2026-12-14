package com.facebook.errorreporting.lacrima.config.detector;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.AnonymousClass003;
import X.C0HQ;
import X.C0HV;
import X.C0Ki;
import X.C0LE;
import X.C0LF;
import X.C0LG;
import X.C0LH;
import X.C0LI;
import X.C0LJ;
import X.C0LL;
import X.C0LN;
import X.C0Op;
import android.app.Application;
import android.os.SystemClock;
import android.os.Trace;
import com.facebook.errorreporting.lacrima.collector.Collector;
import com.facebook.errorreporting.lacrima.collector.CollectorManager;
import com.facebook.errorreporting.lacrima.collector.critical.AppInfoCollector;
import com.facebook.errorreporting.lacrima.collector.critical.DeviceInfoCollector;
import com.facebook.errorreporting.lacrima.collector.critical.ForegroundStatsCollector;
import com.facebook.errorreporting.lacrima.collector.critical.MemoryClassInfoCollector;
import com.facebook.errorreporting.lacrima.collector.large.CustomPropertiesCollector;
import com.facebook.errorreporting.lacrima.collector.large.ExtraDeviceInfoCollector;
import com.facebook.errorreporting.lacrima.common.ReportCategory;
import com.facebook.errorreporting.lacrima.common.ReportField;
import com.facebook.errorreporting.lacrima.common.ReportFieldString;
import com.facebook.errorreporting.lacrima.common.SimpleStorage;
import com.facebook.errorreporting.lacrima.common.check.DirectReports;
import com.facebook.errorreporting.lacrima.common.check.SaveDirectReports;
import com.facebook.errorreporting.lacrima.common.lifecycle.OnForegroundChangedListener;
import com.facebook.errorreporting.lacrima.common.mappedfile.MappedFile;
import com.facebook.errorreporting.lacrima.common.mappedfile.MappedFileFactory;
import com.facebook.errorreporting.lacrima.common.mappedfile.mlocked.MLockedFile;
import com.facebook.errorreporting.lacrima.common.mappedfile.simple.SimpleMappedFile;
import com.facebook.errorreporting.lacrima.common.mappedmap.GlobalProperties;
import com.facebook.errorreporting.lacrima.common.mappedmap.MappedMap;
import com.facebook.errorreporting.lacrima.config.ConfigFactory;
import com.facebook.errorreporting.lacrima.config.DetectorConfig;
import com.facebook.errorreporting.lacrima.config.DetectorConfigBuilder;
import com.facebook.errorreporting.lacrima.config.EarlyLaterInit;
import com.facebook.errorreporting.lacrima.config.LacrimaConfig;
import com.facebook.errorreporting.lacrima.config.basic.settings.HasStartup;
import com.facebook.errorreporting.lacrima.detector.Detector;
import com.facebook.errorreporting.lacrima.detector.TimeLimiter;
import com.facebook.errorreporting.lacrima.detector.attributionid.AttributionIdDetector;
import com.facebook.errorreporting.lacrima.detector.customdata.CustomDataDetector;
import com.facebook.errorreporting.lacrima.detector.foregroundtransition.ForegroundTransitionDetector;
import com.facebook.errorreporting.lacrima.detector.foregroundtransition.UserPerceptibleScopeDetector;
import com.facebook.errorreporting.lacrima.detector.lifecycle.ApplicationLifecycleDetector;
import com.facebook.errorreporting.lacrima.detector.navigation.NavigationDetector;
import com.facebook.errorreporting.lacrima.detector.startup.BackgroundDetector;
import com.facebook.errorreporting.lacrima.detector.startup.PostStartupDetector;
import com.facebook.errorreporting.lacrima.detector.startup.StartupDetector;
import com.facebook.errorreporting.lacrima.session.SessionManager;
import java.io.File;
import java.io.IOException;
import java.io.OutputStream;
import java.util.Collections;
import java.util.HashSet;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.Set;
import javax.inject.Provider;

/* loaded from: classes.dex */
public class StartupConfig {
    public static final long MIN_ELAPSED_TIME_MS = 500;
    public static final String TAG = "lacrima";
    public static final Map sGlobalPropertiesMap = AnonymousClass001.A11();
    public static final List sExtraListeners = AnonymousClass000.A0v();

    /* renamed from: com.facebook.errorreporting.lacrima.config.detector.StartupConfig$2, reason: invalid class name */
    public class AnonymousClass2 implements MappedFileFactory {
        @Override // com.facebook.errorreporting.lacrima.common.mappedfile.MappedFileFactory
        public MappedFile create(File file, int i) {
            try {
                return new MLockedFile(file, i);
            } catch (IOException e) {
                C0Ki.A06("lacrima", "Failed to initialize mlocked file, using fallback", e);
                file.delete();
                try {
                    return new SimpleMappedFile(file, i);
                } catch (IOException e2) {
                    C0Ki.A06("lacrima", "Failed to initialize mapped file", e2);
                    return null;
                }
            }
        }
    }

    public class AppStateImpl implements C0LJ {
        public long mAppStartTickTimeMs;
        public C0LG mAppStateForegroundTime;
        public boolean mForeground;
        public final boolean mKeepEndpointHistory;
        public final boolean mKeepHistory;
        public long mLastNavigationTimeMs;
        public String mSessionId;
        public boolean mStickyState;
        public String mNavigationModule = "unknown";
        public String mEndpoint = "unknown";
        public final Set mGranularExposuresSet = AnonymousClass002.A0w();
        public final StringBuilder mGranularExposures = AnonymousClass001.A0z();
        public final C0LF mAppStateCustomData = new C0LF() { // from class: X.0j1
            public C0LE A00;
            public final Map A01 = AnonymousClass001.A11();

            @Override // X.C0LF
            public final void setCustomDataChangeListener(C0LE c0le) {
                synchronized (this) {
                    this.A00 = c0le;
                }
            }

            @Override // X.C0LF
            public final void addCustomAppData(String str, String str2) {
                Map map = this.A01;
                synchronized (map) {
                    map.put(str, str2);
                }
                synchronized (this) {
                    C0LE c0le = this.A00;
                    if (c0le != null) {
                        c0le.onCustomDataChanged(Collections.singleton(str));
                    }
                }
            }

            @Override // X.C0LF
            public final boolean isEmpty() {
                boolean isEmpty;
                Map map = this.A01;
                synchronized (map) {
                    isEmpty = map.isEmpty();
                }
                return isEmpty;
            }
        };

        /* renamed from: com.facebook.errorreporting.lacrima.config.detector.StartupConfig$AppStateImpl$1, reason: invalid class name */
        public class AnonymousClass1 implements C0LF {
            @Override // X.C0LF
            public boolean isEmpty() {
                return false;
            }

            @Override // X.C0LF
            public void setCustomDataChangeListener(C0LE c0le) {
            }

            public AnonymousClass1() {
            }

            @Override // X.C0LF
            public void addCustomAppData(final String str, final String str2) {
                GlobalProperties.getInstance(new GlobalProperties.SetInstanceCallback() { // from class: com.facebook.errorreporting.lacrima.config.detector.-$$Lambda$StartupConfig$AppStateImpl$1$jDuOcr9lkwC43f8k3kpVmjAA7O8
                    @Override // com.facebook.errorreporting.lacrima.common.mappedmap.GlobalProperties.SetInstanceCallback
                    public final void onSetInstance(GlobalProperties globalProperties) {
                        globalProperties.putCustomAppData(str, str2, ReportCategory.CRITICAL_REPORT);
                    }
                });
            }

            public void removeCustomAppData(Set set) {
                Iterator it = set.iterator();
                while (it.hasNext()) {
                    removeCustomAppData(AnonymousClass001.A0y(it));
                }
            }

            public void addCustomAppData(Map map) {
                Iterator A12 = AnonymousClass000.A12(map);
                while (A12.hasNext()) {
                    Map.Entry A17 = AnonymousClass000.A17(A12);
                    addCustomAppData(AnonymousClass003.A0T(A17), (String) A17.getValue());
                }
            }

            public void removeCustomAppData(final String str) {
                GlobalProperties.getInstance(new GlobalProperties.SetInstanceCallback() { // from class: com.facebook.errorreporting.lacrima.config.detector.-$$Lambda$StartupConfig$AppStateImpl$1$O6-uFTr7bpV5IFLTSsmfysLO-sM
                    @Override // com.facebook.errorreporting.lacrima.common.mappedmap.GlobalProperties.SetInstanceCallback
                    public final void onSetInstance(GlobalProperties globalProperties) {
                        globalProperties.removeCustomAppData(str, ReportCategory.CRITICAL_REPORT);
                    }
                });
            }
        }

        public void forceSync() {
        }

        public void debug(OutputStream outputStream) {
            try {
                SaveDirectReports.saveDirectJavaReportJson(null, null, null, AnonymousClass003.A0P("Debug"), outputStream);
            } catch (IOException e) {
                C0Ki.A06("lacrima", "debug() failed", e);
            }
        }

        public C0LF getAppStateCustomData() {
            return new AnonymousClass1();
        }

        @Override // X.C0LJ
        public String getGranularExposures() {
            String obj;
            synchronized (this.mGranularExposures) {
                obj = this.mGranularExposures.toString();
            }
            return obj;
        }

        public String getSessionId() {
            String str = this.mSessionId;
            return str == null ? "unknown" : str;
        }

        public void logGranularExposure(String str) {
            String replace = str.replace(',', '_');
            synchronized (this.mGranularExposures) {
                if (!this.mGranularExposuresSet.contains(replace)) {
                    if (!this.mGranularExposuresSet.isEmpty()) {
                        this.mGranularExposures.append(',');
                    }
                    this.mGranularExposures.append(replace);
                    this.mGranularExposuresSet.add(replace);
                }
            }
            this.mLastNavigationTimeMs = SystemClock.uptimeMillis();
        }

        public void setAppStartTickTimeMs(long j) {
            this.mAppStartTickTimeMs = j;
        }

        /* JADX WARN: Code restructure failed: missing block: B:18:0x002d, code lost:
        
            if (r8 != false) goto L18;
         */
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public void setForeground(boolean r16) {
            /*
                r15 = this;
                r0 = r16
                r15.mForeground = r0
                X.0LG r9 = r15.mAppStateForegroundTime
                r8 = r16 ^ 1
                monitor-enter(r9)
                long r6 = android.os.SystemClock.uptimeMillis()     // Catch: java.lang.Throwable -> L81
                boolean r0 = r9.A08     // Catch: java.lang.Throwable -> L81
                r4 = 1
                r10 = 0
                if (r0 == 0) goto L28
                r9.A07 = r8     // Catch: java.lang.Throwable -> L81
                if (r8 == 0) goto L19
                goto L1e
            L19:
                r9.A01 = r6     // Catch: java.lang.Throwable -> L81
                r9.A02 = r4     // Catch: java.lang.Throwable -> L81
                goto L24
            L1e:
                long r0 = android.os.SystemClock.elapsedRealtime()     // Catch: java.lang.Throwable -> L81
                r9.A00 = r0     // Catch: java.lang.Throwable -> L81
            L24:
                r9.A08 = r10     // Catch: java.lang.Throwable -> L81
                monitor-exit(r9)     // Catch: java.lang.Throwable -> L81
                return
            L28:
                boolean r0 = r9.A07     // Catch: java.lang.Throwable -> L81
                if (r0 == 0) goto L2f
                r14 = 1
                if (r8 == 0) goto L30
            L2f:
                r14 = 0
            L30:
                if (r0 != 0) goto L35
                if (r8 == 0) goto L35
                goto L5c
            L35:
                if (r14 == 0) goto L6b
                long r2 = r9.A02     // Catch: java.lang.Throwable -> L81
                r11 = 0
                int r0 = (r2 > r11 ? 1 : (r2 == r11 ? 0 : -1))
                if (r0 <= 0) goto L56
                long r12 = android.os.SystemClock.elapsedRealtime()     // Catch: java.lang.Throwable -> L81
                long r0 = r9.A00     // Catch: java.lang.Throwable -> L81
                long r12 = r12 - r0
                long r0 = r9.A09     // Catch: java.lang.Throwable -> L81
                int r11 = (r12 > r0 ? 1 : (r12 == r0 ? 0 : -1))
                if (r11 > 0) goto L51
                long r0 = r9.A03     // Catch: java.lang.Throwable -> L81
                long r0 = r0 + r4
                r9.A03 = r0     // Catch: java.lang.Throwable -> L81
            L51:
                long r0 = r9.A05     // Catch: java.lang.Throwable -> L81
                long r0 = r0 + r12
                r9.A05 = r0     // Catch: java.lang.Throwable -> L81
            L56:
                r9.A01 = r6     // Catch: java.lang.Throwable -> L81
                long r2 = r2 + r4
                r9.A02 = r2     // Catch: java.lang.Throwable -> L81
                goto L6b
            L5c:
                r10 = 1
                long r0 = android.os.SystemClock.elapsedRealtime()     // Catch: java.lang.Throwable -> L81
                r9.A00 = r0     // Catch: java.lang.Throwable -> L81
                long r2 = r9.A04     // Catch: java.lang.Throwable -> L81
                long r0 = r9.A01     // Catch: java.lang.Throwable -> L81
                long r6 = r6 - r0
                long r2 = r2 + r6
                r9.A04 = r2     // Catch: java.lang.Throwable -> L81
            L6b:
                r9.A07 = r8     // Catch: java.lang.Throwable -> L81
                monitor-exit(r9)     // Catch: java.lang.Throwable -> L81
                java.lang.Object r1 = r9.A0A
                monitor-enter(r1)
                if (r10 != 0) goto L75
                if (r14 == 0) goto L7c
            L75:
                com.facebook.errorreporting.lacrima.detector.foregroundtransition.ForegroundTransitionDetector r0 = r9.A06     // Catch: java.lang.Throwable -> L7e
                if (r0 == 0) goto L7c
                r0.onForegroundChanged()     // Catch: java.lang.Throwable -> L7e
            L7c:
                monitor-exit(r1)     // Catch: java.lang.Throwable -> L7e
                return
            L7e:
                r0 = move-exception
                monitor-exit(r1)     // Catch: java.lang.Throwable -> L7e
                throw r0
            L81:
                r0 = move-exception
                monitor-exit(r9)     // Catch: java.lang.Throwable -> L81
                throw r0
            */
            throw new UnsupportedOperationException("Method not decompiled: com.facebook.errorreporting.lacrima.config.detector.StartupConfig.AppStateImpl.setForeground(boolean):void");
        }

        public void setMainProcessSticky(boolean z) {
            this.mStickyState = z;
        }

        public void setSessionId(String str) {
            this.mSessionId = str;
        }

        public void updateEndpoint(String str) {
            this.mEndpoint = str;
            this.mLastNavigationTimeMs = SystemClock.uptimeMillis();
            if (this.mKeepEndpointHistory) {
                if (str.contains("#")) {
                    throw AnonymousClass000.A0Z("Endpoints can't contain '#'");
                }
                if (str.equals("")) {
                    return;
                }
                logGranularExposure(AnonymousClass000.A0k(str, AnonymousClass000.A0n("#")));
            }
        }

        public void updateNavigationModule(String str) {
            this.mNavigationModule = str;
            if (this.mKeepHistory) {
                if (str.contains("@")) {
                    throw AnonymousClass000.A0Z("Navigation modules can't contain '@'");
                }
                if (str.equals("")) {
                    return;
                }
                logGranularExposure(AnonymousClass000.A0k(str, AnonymousClass000.A0n("@")));
            }
        }

        public AppStateImpl(boolean z, long j, boolean z2, boolean z3) {
            this.mKeepHistory = z2;
            this.mKeepEndpointHistory = z3;
            this.mAppStateForegroundTime = new C0LG(j);
            this.mForeground = z;
        }

        public C0LI getActiveErrorReportingSystem() {
            return new Enum() { // from class: X.0LI
            };
        }

        public long getAppStartTickTimeMs() {
            return this.mAppStartTickTimeMs;
        }

        public C0LG getAppStateForegroundTime() {
            return this.mAppStateForegroundTime;
        }

        public String getEndpoint() {
            return this.mEndpoint;
        }

        public long getLastNavigationTimeMs() {
            return this.mLastNavigationTimeMs;
        }

        public String getNavigationModule() {
            return this.mNavigationModule;
        }

        public boolean isAppInForegroundV1() {
            return this.mForeground;
        }

        public boolean isAppInForegroundV2() {
            return this.mForeground;
        }

        public boolean isMainProcessSticky() {
            return this.mStickyState;
        }
    }

    public static OnForegroundChangedListener getGlobalAppStateListener(boolean z, long j) {
        return getGlobalAppStateListener(z, j, false, false);
    }

    public static /* synthetic */ MappedFileFactory access$000() {
        return new AnonymousClass2();
    }

    public static void addExtraListener(OnForegroundChangedListener onForegroundChangedListener) {
        sExtraListeners.add(onForegroundChangedListener);
    }

    public static DetectorConfigBuilder createAttributionIdConfig() {
        Trace.beginSection("Config.createAttributionIdConfig");
        try {
            DetectorConfigBuilder detectorConfigBuilder = new DetectorConfigBuilder();
            detectorConfigBuilder.mDetectorFactory = new ConfigFactory() { // from class: com.facebook.errorreporting.lacrima.config.detector.StartupConfig.6
                @Override // com.facebook.errorreporting.lacrima.config.ConfigFactory
                public Detector create(LacrimaConfig lacrimaConfig) {
                    return new AttributionIdDetector(lacrimaConfig.getSessionManager());
                }

                @Override // com.facebook.errorreporting.lacrima.config.ConfigFactory
                public /* bridge */ /* synthetic */ Object create(LacrimaConfig lacrimaConfig) {
                    return new AttributionIdDetector(lacrimaConfig.getSessionManager());
                }
            };
            return detectorConfigBuilder;
        } finally {
            Trace.endSection();
        }
    }

    public static DetectorConfigBuilder createBackgroundConfig() {
        Trace.beginSection("Config.createBackgroundConfig");
        try {
            DetectorConfigBuilder detectorConfigBuilder = new DetectorConfigBuilder();
            detectorConfigBuilder.mDetectorFactory = new ConfigFactory() { // from class: com.facebook.errorreporting.lacrima.config.detector.-$$Lambda$StartupConfig$WVLiiEkMJytBH2YABEkpJGEuqa4
                @Override // com.facebook.errorreporting.lacrima.config.ConfigFactory
                public final Object create(LacrimaConfig lacrimaConfig) {
                    return StartupConfig.lambda$createBackgroundConfig$0(lacrimaConfig);
                }
            };
            detectorConfigBuilder.mWhenToInit = DetectorConfig.WhenToInit.EARLY_NATIVE;
            return detectorConfigBuilder;
        } finally {
            Trace.endSection();
        }
    }

    public static DetectorConfigBuilder createCustomDataConfig() {
        Trace.beginSection("Config.createCustomDataConfig");
        try {
            DetectorConfigBuilder detectorConfigBuilder = new DetectorConfigBuilder();
            detectorConfigBuilder.mDetectorFactory = new ConfigFactory() { // from class: com.facebook.errorreporting.lacrima.config.detector.StartupConfig.13
                @Override // com.facebook.errorreporting.lacrima.config.ConfigFactory
                public Detector create(LacrimaConfig lacrimaConfig) {
                    return new CustomDataDetector(lacrimaConfig.getCollectorManager());
                }

                @Override // com.facebook.errorreporting.lacrima.config.ConfigFactory
                public /* bridge */ /* synthetic */ Object create(LacrimaConfig lacrimaConfig) {
                    return new CustomDataDetector(lacrimaConfig.getCollectorManager());
                }
            };
            detectorConfigBuilder.mWhenToInit = DetectorConfig.WhenToInit.LATER;
            detectorConfigBuilder.addCollector(CustomPropertiesCollector.getInstance(), ReportCategory.LARGE_REPORT);
            return detectorConfigBuilder;
        } finally {
            Trace.endSection();
        }
    }

    public static DetectorConfigBuilder createForegroundTransitionConfig() {
        Trace.beginSection("Config.createForegroundTransitionConfig");
        try {
            DetectorConfigBuilder detectorConfigBuilder = new DetectorConfigBuilder();
            detectorConfigBuilder.mDetectorFactory = new ConfigFactory() { // from class: com.facebook.errorreporting.lacrima.config.detector.StartupConfig.14
                @Override // com.facebook.errorreporting.lacrima.config.ConfigFactory
                public Detector create(LacrimaConfig lacrimaConfig) {
                    return new ForegroundTransitionDetector(lacrimaConfig.getCollectorManager(), C0LL.A04);
                }
            };
            detectorConfigBuilder.mWhenToInit = DetectorConfig.WhenToInit.LATER;
            detectorConfigBuilder.addCollector(new ForegroundStatsCollector(), ReportCategory.CRITICAL_REPORT);
            return detectorConfigBuilder;
        } finally {
            Trace.endSection();
        }
    }

    public static synchronized GlobalProperties createGlobalProperties(File file) {
        synchronized (StartupConfig.class) {
            Map map = sGlobalPropertiesMap;
            if (map.get(file.getName()) != null) {
                return (GlobalProperties) map.get(file.getName());
            }
            File A0g = AnonymousClass001.A0g(file, "mapped_map.txt");
            MappedFile create = new AnonymousClass2().create(A0g, 4096);
            if (create == null) {
                throw AnonymousClass000.A0Z(AnonymousClass000.A0k(A0g.getName(), AnonymousClass000.A0n("Cannot create mapped file: ")));
            }
            GlobalProperties globalProperties = new GlobalProperties(new MappedMap(create));
            map.put(file.getName(), globalProperties);
            return globalProperties;
        }
    }

    public static EarlyLaterInit createGlobalPropertiesConfig() {
        return new EarlyLaterInit() { // from class: com.facebook.errorreporting.lacrima.config.detector.StartupConfig.3
            @Override // com.facebook.errorreporting.lacrima.config.EarlyLaterInit
            public void earlyInit(LacrimaConfig lacrimaConfig) {
            }

            @Override // com.facebook.errorreporting.lacrima.config.EarlyLaterInit
            public void laterInit(LacrimaConfig lacrimaConfig) {
            }

            @Override // com.facebook.errorreporting.lacrima.config.EarlyLaterInit
            public void earlyNativeInit(LacrimaConfig lacrimaConfig) {
                GlobalProperties createGlobalProperties;
                if (GlobalProperties.sInstance != null || (createGlobalProperties = StartupConfig.createGlobalProperties(lacrimaConfig.getSessionManager().getSessionDir())) == null) {
                    return;
                }
                GlobalProperties.setInstance(createGlobalProperties);
            }
        };
    }

    public static DetectorConfigBuilder createNavigationConfig() {
        Trace.beginSection("Config.createNavigationConfig");
        try {
            DetectorConfigBuilder detectorConfigBuilder = new DetectorConfigBuilder();
            detectorConfigBuilder.mDetectorFactory = new ConfigFactory() { // from class: com.facebook.errorreporting.lacrima.config.detector.StartupConfig.5
                @Override // com.facebook.errorreporting.lacrima.config.ConfigFactory
                public Detector create(LacrimaConfig lacrimaConfig) {
                    return new NavigationDetector(lacrimaConfig.getSessionManager(), lacrimaConfig.getCollectorManager());
                }
            };
            return detectorConfigBuilder;
        } finally {
            Trace.endSection();
        }
    }

    public static DetectorConfigBuilder createPostStartupConfig(Application application) {
        Trace.beginSection("Config.createPostStartupConfig");
        try {
            DetectorConfigBuilder detectorConfigBuilder = new DetectorConfigBuilder();
            detectorConfigBuilder.mDetectorFactory = new ConfigFactory() { // from class: com.facebook.errorreporting.lacrima.config.detector.StartupConfig.12
                @Override // com.facebook.errorreporting.lacrima.config.ConfigFactory
                public Detector create(LacrimaConfig lacrimaConfig) {
                    return new PostStartupDetector(lacrimaConfig.getSessionManager(), lacrimaConfig.getCollectorManager());
                }
            };
            detectorConfigBuilder.mWhenToInit = DetectorConfig.WhenToInit.LATER;
            detectorConfigBuilder.addCollector(new ExtraDeviceInfoCollector(application), ReportCategory.LARGE_REPORT);
            return detectorConfigBuilder;
        } finally {
            Trace.endSection();
        }
    }

    /* JADX WARN: Type inference failed for: r0v8, types: [com.facebook.errorreporting.lacrima.config.detector.StartupConfig$7] */
    public static DetectorConfigBuilder createStartupConfig(final Application application, final boolean z) {
        Trace.beginSection("Config.createStartupConfig");
        try {
            if (C0LH.A00 != null) {
                C0Ki.A02("lacrima", "ErrorReportingDiagnosticData.setInstance already set.");
            } else {
                C0LH.A00 = new Object() { // from class: com.facebook.errorreporting.lacrima.config.detector.StartupConfig.7
                    public void putCustomData(String str, String str2) {
                        CustomPropertiesCollector.getInstance().putCustomProperty(str, str2);
                    }

                    public void putLazyCustomData(String str, Provider provider) {
                        CustomPropertiesCollector.getInstance().putLazyCustomData(str, provider);
                    }

                    public void removeCustomData(String str) {
                        CustomPropertiesCollector.getInstance().removeCustomProperty(str);
                    }

                    public void removeLazyCustomData(String str) {
                        CustomPropertiesCollector.getInstance().removeLazyCustomData(str);
                    }
                };
                CustomPropertiesCollector.registerField(ReportField.ACTIVITY_STACK);
                CustomPropertiesCollector.registerField(ReportField.APP_BACKGROUNDED);
                CustomPropertiesCollector.registerField(ReportField.APP_LOCALE);
                CustomPropertiesCollector.registerField(ReportField.APP_VERSION_NAME_PREV);
                CustomPropertiesCollector.registerField(ReportField.CLIENT_ID);
                CustomPropertiesCollector.registerField(ReportField.DIALTONE_ENABLED);
                CustomPropertiesCollector.registerField(ReportField.ENDPOINT);
                CustomPropertiesCollector.registerField(ReportField.EVENT_TYPE);
                CustomPropertiesCollector.registerField(ReportField.FEED_UNIT_ENTRIES);
                CustomPropertiesCollector.registerField(ReportField.IG_PUSH_PHASE);
                CustomPropertiesCollector.registerField(ReportField.IS_DURING_STARTUP);
                CustomPropertiesCollector.registerField(ReportField.LAST_HOSTNAME);
                CustomPropertiesCollector.registerField(ReportField.LOADED_APPLICATION_MODULES);
                CustomPropertiesCollector.registerField(ReportField.MARAUDER_DEVICE_ID);
                CustomPropertiesCollector.registerField(ReportField.MESSAGE_CODE);
                CustomPropertiesCollector.registerField(ReportField.MQTT_CLIENT_SUBSCRIPTION_DATA);
                CustomPropertiesCollector.registerField(ReportField.MQTT_IPC_CLIENT_LOG);
                CustomPropertiesCollector.registerField(ReportField.MULTIDEXCLASSLOADER);
                CustomPropertiesCollector.registerField(ReportField.NETWORK_LOG);
                CustomPropertiesCollector.registerField(ReportField.OREOCLASSLOADER);
                CustomPropertiesCollector.registerField(ReportField.PARTIAL_USER);
                CustomPropertiesCollector.registerField(ReportField.PROCESS_NAME_ON_START);
                ReportFieldString reportFieldString = ReportField.PROCESS_STATE_DURING_STARTUP;
                CustomPropertiesCollector.registerField(reportFieldString);
                CustomPropertiesCollector.registerField(reportFieldString);
                CustomPropertiesCollector.registerField(ReportField.PROFILO_STATE);
                ReportFieldString reportFieldString2 = ReportField.SERVER_METADATA;
                CustomPropertiesCollector.registerField(reportFieldString2);
                CustomPropertiesCollector.registerField(reportFieldString2);
                CustomPropertiesCollector.registerField(ReportField.STARTUP_PHASES);
                CustomPropertiesCollector.registerField(ReportField.STORIES_CREATION_ENTRY_SURFACE);
                CustomPropertiesCollector.registerField(ReportField.STORIES_CREATION_SESSION_ID);
                CustomPropertiesCollector.registerField(ReportField.STORIES_CREATION_START_REASON);
                CustomPropertiesCollector.registerField(ReportField.TOOL_TYPE);
                CustomPropertiesCollector.registerField(ReportField.VCC_CAMERA_STATE);
                CustomPropertiesCollector.registerField(ReportField.VIEWER_CONTEXT_TRACE);
            }
            DetectorConfigBuilder detectorConfigBuilder = new DetectorConfigBuilder();
            detectorConfigBuilder.mDetectorFactory = new ConfigFactory() { // from class: com.facebook.errorreporting.lacrima.config.detector.StartupConfig.11
                /* JADX WARN: Type inference failed for: r0v3, types: [com.facebook.errorreporting.lacrima.config.detector.StartupConfig$11$1] */
                @Override // com.facebook.errorreporting.lacrima.config.ConfigFactory
                public Detector create(final LacrimaConfig lacrimaConfig) {
                    AnonymousClass1 anonymousClass1;
                    synchronized (C0LN.class) {
                        anonymousClass1 = C0LN.A00;
                    }
                    if (anonymousClass1 == null) {
                        ?? r0 = new Object() { // from class: com.facebook.errorreporting.lacrima.config.detector.StartupConfig.11.1
                            public void handleException(Throwable th) {
                                DirectReports.sendDirectJavaErrorReports(AnonymousClass003.A0U(lacrimaConfig.mUserIdProvider), AnonymousClass003.A0U(lacrimaConfig.mShortProcessNameProvider), AnonymousClass001.A11(), th);
                            }

                            public void writeReportToStream(Throwable th, OutputStream outputStream) {
                                if (th == null) {
                                    th = AnonymousClass003.A0P("Report requested by developer");
                                }
                                SaveDirectReports.saveDirectJavaReport(AnonymousClass003.A0U(lacrimaConfig.mUserIdProvider), AnonymousClass003.A0U(lacrimaConfig.mShortProcessNameProvider), AnonymousClass001.A11(), th, outputStream);
                            }
                        };
                        synchronized (C0LN.class) {
                            C0LN.A00 = r0;
                        }
                    }
                    return new StartupDetector(lacrimaConfig.getSessionManager(), lacrimaConfig.getCollectorManager());
                }
            };
            detectorConfigBuilder.addCollector(new ConfigFactory() { // from class: com.facebook.errorreporting.lacrima.config.detector.StartupConfig.10

                /* renamed from: com.facebook.errorreporting.lacrima.config.detector.StartupConfig$10$1, reason: invalid class name */
                public class AnonymousClass1 extends AppInfoCollector {
                    public final /* synthetic */ LacrimaConfig val$parent;

                    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                    public AnonymousClass1(Application application, SessionManager sessionManager, SimpleStorage simpleStorage, boolean z, LacrimaConfig lacrimaConfig) {
                        super(application, sessionManager, simpleStorage, z);
                        this.val$parent = lacrimaConfig;
                    }

                    @Override // com.facebook.errorreporting.lacrima.collector.critical.AppInfoCollector
                    public String getAppId() {
                        return this.val$parent.mAppId;
                    }
                }

                @Override // com.facebook.errorreporting.lacrima.config.ConfigFactory
                public Collector create(LacrimaConfig lacrimaConfig) {
                    return new AnonymousClass1(application, lacrimaConfig.getSessionManager(), (SimpleStorage) lacrimaConfig.getSimpleStorageProvider().get(), z, lacrimaConfig);
                }
            }, ReportCategory.CRITICAL_REPORT);
            ConfigFactory configFactory = new ConfigFactory() { // from class: com.facebook.errorreporting.lacrima.config.detector.StartupConfig.9
                @Override // com.facebook.errorreporting.lacrima.config.ConfigFactory
                public Collector create(final LacrimaConfig lacrimaConfig) {
                    return new DeviceInfoCollector(lacrimaConfig.mApplication) { // from class: com.facebook.errorreporting.lacrima.config.detector.StartupConfig.9.1
                        @Override // com.facebook.errorreporting.lacrima.collector.critical.DeviceInfoCollector
                        public String getDeviceId() {
                            return AnonymousClass003.A0U(lacrimaConfig.mDeviceIdProvider);
                        }
                    };
                }
            };
            ReportCategory reportCategory = ReportCategory.CRITICAL_REPORT;
            detectorConfigBuilder.addCollector(configFactory, reportCategory);
            detectorConfigBuilder.addCollector(new ConfigFactory() { // from class: com.facebook.errorreporting.lacrima.config.detector.StartupConfig.8
                @Override // com.facebook.errorreporting.lacrima.config.ConfigFactory
                public Collector create(LacrimaConfig lacrimaConfig) {
                    return new MemoryClassInfoCollector(lacrimaConfig.mApplication);
                }

                @Override // com.facebook.errorreporting.lacrima.config.ConfigFactory
                public /* bridge */ /* synthetic */ Object create(LacrimaConfig lacrimaConfig) {
                    return new MemoryClassInfoCollector(lacrimaConfig.mApplication);
                }
            }, reportCategory);
            return detectorConfigBuilder;
        } finally {
            Trace.endSection();
        }
    }

    public static DetectorConfigBuilder createUserPerceptibleScopesConfig() {
        Trace.beginSection("Config.createUserPerceptibleScopesConfig");
        try {
            DetectorConfigBuilder detectorConfigBuilder = new DetectorConfigBuilder();
            detectorConfigBuilder.mDetectorFactory = new ConfigFactory() { // from class: com.facebook.errorreporting.lacrima.config.detector.StartupConfig.15
                @Override // com.facebook.errorreporting.lacrima.config.ConfigFactory
                public Detector create(LacrimaConfig lacrimaConfig) {
                    return new UserPerceptibleScopeDetector(lacrimaConfig.getCollectorManager());
                }

                @Override // com.facebook.errorreporting.lacrima.config.ConfigFactory
                public /* bridge */ /* synthetic */ Object create(LacrimaConfig lacrimaConfig) {
                    return new UserPerceptibleScopeDetector(lacrimaConfig.getCollectorManager());
                }
            };
            detectorConfigBuilder.mWhenToInit = DetectorConfig.WhenToInit.LATER;
            return detectorConfigBuilder;
        } finally {
            Trace.endSection();
        }
    }

    public static MappedFileFactory getMappedFileFactory() {
        return new AnonymousClass2();
    }

    public static DetectorConfigBuilder createLifecycleConfig(HasStartup hasStartup, OnForegroundChangedListener... onForegroundChangedListenerArr) {
        return createLifecycleConfig(hasStartup.checkForegroundStateBeforeFirstActivityTransition(), true, hasStartup.considerFgInitFirstForeground(), hasStartup.trackLifecycleHistory(), hasStartup.lifecycleTickerIntervalMs(), hasStartup.processImportanceForegroundLimit(), onForegroundChangedListenerArr);
    }

    public static /* synthetic */ Detector lambda$createBackgroundConfig$0(LacrimaConfig lacrimaConfig) {
        return new BackgroundDetector(lacrimaConfig.getCollectorManager());
    }

    public static DetectorConfigBuilder createLifecycleConfig(final boolean z, final boolean z2, final boolean z3, final boolean z4, final int i, final int i2, OnForegroundChangedListener... onForegroundChangedListenerArr) {
        Trace.beginSection("Config.createLifecycleConfig");
        try {
            for (OnForegroundChangedListener onForegroundChangedListener : onForegroundChangedListenerArr) {
                addExtraListener(onForegroundChangedListener);
            }
            DetectorConfigBuilder detectorConfigBuilder = new DetectorConfigBuilder();
            detectorConfigBuilder.mDetectorFactory = new ConfigFactory() { // from class: com.facebook.errorreporting.lacrima.config.detector.StartupConfig.1
                @Override // com.facebook.errorreporting.lacrima.config.ConfigFactory
                public Detector create(LacrimaConfig lacrimaConfig) {
                    Provider provider = lacrimaConfig.mAppStartModeBridgeProvider;
                    Provider provider2 = lacrimaConfig.mNativeShutdownBridgeProvider;
                    Provider reboundTimeCalculatorProvider = lacrimaConfig.getReboundTimeCalculatorProvider();
                    Application application = lacrimaConfig.mApplication;
                    SessionManager sessionManager = lacrimaConfig.getSessionManager();
                    CollectorManager collectorManager = lacrimaConfig.getCollectorManager();
                    C0HQ appForegroundState = lacrimaConfig.getAppForegroundState();
                    AnonymousClass2 anonymousClass2 = new AnonymousClass2();
                    C0HV c0hv = (C0HV) lacrimaConfig.getForegroundEntityMapperProvider().get();
                    OnForegroundChangedListener onForegroundChangedListener2 = new OnForegroundChangedListener() { // from class: com.facebook.errorreporting.lacrima.config.detector.StartupConfig.1.1
                        @Override // com.facebook.errorreporting.lacrima.common.lifecycle.OnForegroundChangedListener
                        public void onForegroundChanged(boolean z5) {
                            Iterator it = StartupConfig.sExtraListeners.iterator();
                            while (it.hasNext()) {
                                ((OnForegroundChangedListener) it.next()).onForegroundChanged(z5);
                            }
                        }
                    };
                    C0Op c0Op = (C0Op) lacrimaConfig.getProcessImportanceProvider().get();
                    boolean z5 = z;
                    if (provider != null) {
                        provider.get();
                    }
                    return new ApplicationLifecycleDetector(application, sessionManager, collectorManager, appForegroundState, anonymousClass2, c0hv, onForegroundChangedListener2, c0Op, z5, null, z2, z3, z4, i, i2, new TimeLimiter(500L), provider2 == null ? null : (ApplicationLifecycleDetector.INativeShutdownBridge) provider2.get(), reboundTimeCalculatorProvider == null ? null : (ApplicationLifecycleDetector.OnFirstForegroundListener) reboundTimeCalculatorProvider.get());
                }
            };
            detectorConfigBuilder.mWhenToInit = DetectorConfig.WhenToInit.EARLY_JAVA;
            return detectorConfigBuilder;
        } finally {
            Trace.endSection();
        }
    }

    public static DetectorConfigBuilder createStartupConfig(Application application) {
        return createStartupConfig(application, false);
    }

    public static OnForegroundChangedListener getGlobalAppStateListener(boolean z, long j, boolean z2) {
        return getGlobalAppStateListener(z, j, z2, false);
    }

    public static OnForegroundChangedListener getGlobalAppStateListener(boolean z, long j, boolean z2, boolean z3) {
        final AppStateImpl appStateImpl = new AppStateImpl(z, j, z2, z3);
        synchronized (C0LL.class) {
            C0LL.A04 = appStateImpl;
            if (C0LL.A04 != null) {
                List list = C0LL.A00;
                Iterator it = list.iterator();
                while (it.hasNext()) {
                    it.next();
                    C0LL.A03.execute(new Runnable() { // from class: X.0L9
                        public static final String __redex_internal_original_name = "-$$Lambda$GlobalAppState$3oVPY1kf-momdmwGVcn2qrNoT74";

                        @Override // java.lang.Runnable
                        public final void run() {
                            throw AnonymousClass001.A0l("onInstanceSet");
                        }
                    });
                }
                list.clear();
            }
        }
        return new OnForegroundChangedListener() { // from class: com.facebook.errorreporting.lacrima.config.detector.StartupConfig.4
            @Override // com.facebook.errorreporting.lacrima.common.lifecycle.OnForegroundChangedListener
            public void onForegroundChanged(final boolean z4) {
                synchronized (C0LL.class) {
                    if (z4 != C0LL.A06) {
                        C0LL.A06 = z4;
                        final HashSet hashSet = new HashSet(C0LL.A02);
                        C0LL.A03.execute(new Runnable() { // from class: X.0LD
                            public static final String __redex_internal_original_name = "-$$Lambda$GlobalAppState$iQjceB6klw1XKx57qXWhl7D_u-I";

                            @Override // java.lang.Runnable
                            public final void run() {
                                HashSet hashSet2 = hashSet;
                                boolean z5 = z4;
                                Iterator it2 = hashSet2.iterator();
                                if (it2.hasNext()) {
                                    it2.next();
                                    throw AnonymousClass001.A0l(z5 ? "onAppEnteredForeground" : "onAppLeftForeground");
                                }
                            }
                        });
                    }
                }
                AppStateImpl.this.setForeground(z4);
            }
        };
    }
}
