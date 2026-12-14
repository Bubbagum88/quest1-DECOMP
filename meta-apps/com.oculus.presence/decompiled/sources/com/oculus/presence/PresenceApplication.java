package com.oculus.presence;

import X.AnonymousClass000;
import X.AnonymousClass003;
import X.C00170Hu;
import X.C01520td;
import X.C02000zV;
import X.C0Hk;
import X.C0Jo;
import X.C0Jp;
import X.C0L3;
import X.C0PR;
import X.C0Td;
import X.C0te;
import X.EnumC01530tk;
import android.app.Application;
import android.content.Context;
import android.content.res.AssetManager;
import android.os.Build;
import android.os.IBinder;
import android.os.StrictMode;
import android.util.Log;
import com.facebook.breakpad.BreakpadManager;
import com.facebook.errorreporting.lacrima.collector.CollectorManager;
import com.facebook.errorreporting.lacrima.collector.large.CustomPropertiesCollector;
import com.facebook.errorreporting.lacrima.common.LazyProvider;
import com.facebook.errorreporting.lacrima.common.ReportCategory;
import com.facebook.errorreporting.lacrima.config.ConfigFactory;
import com.facebook.errorreporting.lacrima.config.DetectorConfigBuilder;
import com.facebook.errorreporting.lacrima.config.EarlyLaterInit;
import com.facebook.errorreporting.lacrima.config.LacrimaConfig;
import com.facebook.errorreporting.lacrima.config.LacrimaConfigBuilder;
import com.facebook.errorreporting.lacrima.config.detector.AnrConfig;
import com.facebook.errorreporting.lacrima.config.detector.NativeAslConfig;
import com.facebook.errorreporting.lacrima.config.detector.NativeConfig;
import com.facebook.errorreporting.lacrima.config.detector.StartupConfig;
import com.facebook.errorreporting.lacrima.config.detector.UnexplainedConfig;
import com.facebook.errorreporting.lacrima.detector.javacrash.JavaCrashDetector;
import com.facebook.errorreporting.lacrima.detector.nativecrash.NativeCrashDetector;
import com.facebook.errorreporting.lacrima.detector.softerror.SoftErrorDetector;
import com.facebook.errorreporting.lacrima.mixer.DefaultMixerPolicy;
import com.facebook.errorreporting.lacrima.mixer.MixerPolicy;
import com.facebook.soloader.ExtractFromZipSoSource;
import com.facebook.soloader.SoLoader;
import com.facebook.soloader.SoSource;
import com.facebook.soloader.SysUtil;
import com.google.common.collect.ImmutableMap;
import com.oculus.common.build.BuildConfig;
import com.oculus.os.DumpsysProxyClientService;
import com.oculus.presence.ITravelManager;
import com.oculus.presence.common.SystemRegistry;
import com.oculus.presence.datasync.IDataSyncManager;
import com.oculus.presence.errorreporting.PresenceLacrimaConfig;
import com.oculus.presence.logging.TelemetryUtils;
import com.oculus.presence.modulemanager.ModuleManager;
import com.oculus.presence.modules.authprovider.AuthProviderModule;
import com.oculus.presence.modules.cowatching.CowatchingModule;
import com.oculus.presence.modules.currentuserfetcher.CurrentUserFetcherModule;
import com.oculus.presence.modules.datasyncmanager.DataSyncManagerModule;
import com.oculus.presence.modules.graphqlexecutor.GraphQLExecutorModule;
import com.oculus.presence.modules.groupmanager.GroupManagerModule;
import com.oculus.presence.modules.homeprovider.HomeProviderModule;
import com.oculus.presence.modules.launcher.LauncherModule;
import com.oculus.presence.modules.msysinfra.MsysInfraModule;
import com.oculus.presence.modules.realtimeinfra.RequestStreamClientProviderModule;
import com.oculus.presence.modules.richpresencemanager.RichPresenceManagerModule;
import com.oculus.presence.modules.syncengine.MediaSessionSyncEngineModule;
import com.oculus.presence.modules.travelprovider.TravelProviderModule;
import com.oculus.presence.modules.useragentprovider.UserAgentProviderModule;
import com.oculus.presence.services.dumpsys.PresenceDumpService;
import com.oculus.presence.systems.authmanager.AuthSystem;
import com.oculus.presence.systems.deviceconfig.DeviceConfigSystem;
import com.oculus.presence.systems.devicelifecycle.DeviceLifecycleSystem;
import com.oculus.presence.systems.packagehelper.PackageHelperSystem;
import com.oculus.presence.threadingutil.ApplicationThreadManager;
import com.oculus.qplclient.QplClient;
import java.io.File;
import java.io.IOException;
import java.util.Collection;
import java.util.Map;
import java.util.Set;
import java.util.SortedMap;
import javax.inject.Provider;

/* loaded from: classes2.dex */
public class PresenceApplication extends Application {
    public final ApplicationThreadManager mApplicationThreadManager = new ApplicationThreadManager();

    public static native long nativeApplicationInit(Context context, DeviceConfigSystem deviceConfigSystem, AuthSystem authSystem, PackageHelperSystem packageHelperSystem, MsysInfraModule msysInfraModule, CowatchingModule cowatchingModule, IBinder iBinder, IBinder iBinder2, IBinder iBinder3, IBinder iBinder4, MediaSessionSyncEngineModule mediaSessionSyncEngineModule);

    public final /* synthetic */ void A00() {
        PresenceLacrimaConfig presenceLacrimaConfig;
        StrictMode.ThreadPolicy allowThreadDiskWrites;
        boolean z;
        EnumC01530tk A00;
        ALog.A00(getApplicationContext());
        QplClient.init(getApplicationContext());
        TelemetryUtils.init(getApplicationContext());
        Context applicationContext = getApplicationContext();
        DeviceConfigSystem deviceConfigSystem = new DeviceConfigSystem(applicationContext, this.mApplicationThreadManager);
        Map map = SystemRegistry.mSystemsLookup;
        String simpleName = DeviceConfigSystem.class.getSimpleName();
        map.put(simpleName, deviceConfigSystem);
        AuthSystem authSystem = new AuthSystem(applicationContext, this.mApplicationThreadManager);
        Map map2 = SystemRegistry.mSystemsLookup;
        String simpleName2 = AuthSystem.class.getSimpleName();
        map2.put(simpleName2, authSystem);
        PackageHelperSystem packageHelperSystem = new PackageHelperSystem(applicationContext);
        Map map3 = SystemRegistry.mSystemsLookup;
        String simpleName3 = PackageHelperSystem.class.getSimpleName();
        map3.put(simpleName3, packageHelperSystem);
        if ("com.oculus.presence".equals(getProcessName())) {
            DumpsysProxyClientService.register(this, PresenceDumpService.class, "PresenceService");
        }
        final Context applicationContext2 = getApplicationContext();
        synchronized (C01520td.class) {
            SoSource[] soSourceArr = {null};
            if (!C01520td.A02) {
                if (!C0te.A00) {
                    C0te.A00 = true;
                }
                try {
                    allowThreadDiskWrites = StrictMode.allowThreadDiskWrites();
                    try {
                        try {
                            synchronized (C0L3.class) {
                                try {
                                    if (!C0L3.A02) {
                                        boolean equals = "true".equals(C0Hk.A01("fb.running_mobilelab"));
                                        C0L3.A03 = equals;
                                        if (equals) {
                                            Log.w("Mobilelab", "Is running Mobilelab test");
                                        }
                                        C0L3.A02 = true;
                                    }
                                    z = C0L3.A03;
                                } catch (Throwable th) {
                                    throw th;
                                }
                            }
                            int i = z ? 0 : 2;
                            SysUtil.dumbDeleteRecursive(new File(C00170Hu.A08(applicationContext2.getApplicationInfo().dataDir, "/app_libs")));
                            String[] strArr = {"lib-xzs", "lib-zstd", "lib-superpack-xz", "lib-superpack-zstd", "lib-superpack-br"};
                            int i2 = 0;
                            do {
                                SysUtil.dumbDeleteRecursive(new File(C00170Hu.A0B(applicationContext2.getApplicationInfo().dataDir, File.separator, strArr[i2])));
                                i2++;
                            } while (i2 < 5);
                            if (BuildConfig.NATIVE_LIB_COMPRESSION_TYPE.isEmpty() && BuildConfig.FALLBACK_NATIVE_LIB_COMPRESSION_TYPE.isEmpty()) {
                                Log.w("FbSoLoader", "Native libs file not compressed. Skipping initializing compressed asset sosource directories.");
                                A00 = null;
                            } else {
                                AssetManager assets = applicationContext2.getAssets();
                                A00 = C01520td.A00(assets, BuildConfig.NATIVE_LIB_COMPRESSION_TYPE);
                                if (A00 == null && (A00 = C01520td.A00(assets, BuildConfig.FALLBACK_NATIVE_LIB_COMPRESSION_TYPE)) == null) {
                                    throw AnonymousClass003.A0P(C00170Hu.A0E("FbSoLoader unable to determine primary compression type ", BuildConfig.NATIVE_LIB_COMPRESSION_TYPE, " or fallback compression type ", BuildConfig.FALLBACK_NATIVE_LIB_COMPRESSION_TYPE, "of native libs file"));
                                }
                            }
                            SoLoader.init(applicationContext2, i, null);
                            C01520td.A01 = AnonymousClass000.A0v();
                            SoSource soSource = soSourceArr[0];
                            if (soSource != null) {
                                SoLoader.prependSoSource(soSource);
                                C01520td.A01.add(soSource.toString());
                            }
                            try {
                                SoLoader.prependSoSource(new ExtractFromZipSoSource(applicationContext2) { // from class: X.0JM
                                    {
                                        super(applicationContext2, "lib-assets", AnonymousClass002.A0c(applicationContext2), "^assets/lib/([^/]+)/([^/]+\\.so)$");
                                    }

                                    @Override // com.facebook.soloader.UnpackingSoSource
                                    public final byte[] getDepsBlock() {
                                        return SysUtil.makeApkDepBlock(this.mZipFileName, this.mContext);
                                    }
                                });
                                C01520td.A01.add("lib-assets");
                            } catch (IOException e) {
                                Log.w("FbSoLoader", "prepend SoSource lib-assets failed", e);
                            }
                            if (A00 != null) {
                                try {
                                    C0Td c0Td = new C0Td(applicationContext2, A00);
                                    switch (A00.ordinal()) {
                                        case 0:
                                        case 1:
                                        case 4:
                                        case 5:
                                            SoLoader.prependSoSource(c0Td);
                                            break;
                                        case 2:
                                        case 3:
                                            try {
                                                SoLoader.prependSoSource(c0Td);
                                                break;
                                            } catch (Throwable th2) {
                                                try {
                                                    throw th2;
                                                } catch (Throwable th3) {
                                                    throw th3;
                                                }
                                            }
                                        default:
                                            throw AnonymousClass003.A0P("Unknown CompressionAlgorithm during FbSoLoader.init()");
                                    }
                                    C01520td.A01.add("lib-compressed");
                                } catch (Throwable th4) {
                                    throw th4;
                                }
                            }
                            C01520td.A00 = applicationContext2;
                            StrictMode.setThreadPolicy(allowThreadDiskWrites);
                            C01520td.A02 = true;
                        } catch (IOException e2) {
                            Log.e("FbSoLoader", "IOException during init", e2);
                            throw new RuntimeException(e2);
                        }
                    } catch (RuntimeException e3) {
                        Log.e("FbSoLoader", "RuntimeException during init", e3);
                        throw e3;
                    }
                } catch (Throwable th5) {
                    StrictMode.setThreadPolicy(allowThreadDiskWrites);
                    C01520td.A02 = true;
                    throw th5;
                }
            }
        }
        SoLoader.loadLibrary("PresenceService");
        getApplicationContext();
        SystemRegistry.mSystemsLookup.put(DeviceLifecycleSystem.class.getSimpleName(), new DeviceLifecycleSystem(getApplicationContext()));
        Map map4 = SystemRegistry.mSystemsLookup;
        if (!(map4 instanceof ImmutableMap) || (map4 instanceof SortedMap)) {
            Set entrySet = map4.entrySet();
            ImmutableMap.Builder builder = new ImmutableMap.Builder(entrySet instanceof Collection ? entrySet.size() : 4);
            builder.A01(entrySet);
            map4 = builder.build();
        }
        SystemRegistry.mSystemsLookup = map4;
        synchronized (PresenceLacrimaConfig.class) {
            presenceLacrimaConfig = PresenceLacrimaConfig.sInstance;
            if (presenceLacrimaConfig == null) {
                presenceLacrimaConfig = new PresenceLacrimaConfig(this);
                PresenceLacrimaConfig.sInstance = presenceLacrimaConfig;
            }
        }
        PresenceLacrimaConfig.AnonymousClass1 anonymousClass1 = new ConfigFactory() { // from class: com.oculus.presence.errorreporting.PresenceLacrimaConfig.1
            public AnonymousClass1() {
            }

            @Override // com.facebook.errorreporting.lacrima.config.ConfigFactory
            public final /* bridge */ /* synthetic */ Object create(LacrimaConfig lacrimaConfig) {
                return lacrimaConfig.getUserInfoCollectorProvider().get();
            }
        };
        try {
            DefaultMixerPolicy defaultMixerPolicy = new DefaultMixerPolicy();
            Application application = presenceLacrimaConfig.mApplication;
            LacrimaConfigBuilder lacrimaConfigBuilder = new LacrimaConfigBuilder(application, "751202985767154");
            lacrimaConfigBuilder.mUserId = new LazyProvider() { // from class: com.oculus.presence.errorreporting.PresenceLacrimaConfig.5
                public AnonymousClass5() {
                }

                @Override // com.facebook.errorreporting.lacrima.common.LazyProvider
                public final /* bridge */ /* synthetic */ Object create() {
                    return PresenceLacrimaConfig.this.A00();
                }
            };
            lacrimaConfigBuilder.mDeviceId = new Provider() { // from class: com.oculus.presence.errorreporting.PresenceLacrimaConfig.4
                public AnonymousClass4() {
                }

                @Override // javax.inject.Provider
                public final /* bridge */ /* synthetic */ Object get() {
                    return Build.getSerial();
                }
            };
            lacrimaConfigBuilder.mShortProcessName = new LazyProvider() { // from class: com.oculus.presence.errorreporting.PresenceLacrimaConfig.3
                public AnonymousClass3() {
                }

                @Override // com.facebook.errorreporting.lacrima.common.LazyProvider
                public final /* bridge */ /* synthetic */ Object create() {
                    String str;
                    C0Jo c0Jo = C0Jp.A00().A00;
                    return (c0Jo == null || (str = c0Jo.A00) == null) ? "" : str;
                }
            };
            lacrimaConfigBuilder.mFullProcessName = new LazyProvider() { // from class: com.oculus.presence.errorreporting.PresenceLacrimaConfig.2
                public AnonymousClass2() {
                }

                @Override // com.facebook.errorreporting.lacrima.common.LazyProvider
                public final /* bridge */ /* synthetic */ Object create() {
                    String str = C0Jp.A00().A01;
                    return str == null ? "" : str;
                }
            };
            DetectorConfigBuilder createStartupConfig = StartupConfig.createStartupConfig(application, false);
            createStartupConfig.addCollector(anonymousClass1, ReportCategory.CRITICAL_REPORT);
            lacrimaConfigBuilder.addDetectorConfig(createStartupConfig.build());
            lacrimaConfigBuilder.addDetectorConfig(StartupConfig.createLifecycleConfig(false, true, false, true, 0, 100, StartupConfig.getGlobalAppStateListener(false, 0L, true, false), new AnrConfig.AnonymousClass4()).build());
            lacrimaConfigBuilder.addDetectorConfig(UnexplainedConfig.createUnexplainedConfig(presenceLacrimaConfig.mApplication, defaultMixerPolicy, false, true, true, false, true).build());
            lacrimaConfigBuilder.addDetectorConfig(NativeAslConfig.libInit(presenceLacrimaConfig.mApplication, true));
            lacrimaConfigBuilder.addDetectorConfig(NativeConfig.breakpadInit(presenceLacrimaConfig.mApplication, 0L, false));
            lacrimaConfigBuilder.addDetectorConfig(new EarlyLaterInit() { // from class: com.oculus.presence.errorreporting.PresenceLacrimaConfig.6
                @Override // com.facebook.errorreporting.lacrima.config.EarlyLaterInit
                public final void earlyInit(LacrimaConfig lacrimaConfig) {
                }

                @Override // com.facebook.errorreporting.lacrima.config.EarlyLaterInit
                public final void earlyNativeInit(LacrimaConfig lacrimaConfig) {
                }

                @Override // com.facebook.errorreporting.lacrima.config.EarlyLaterInit
                public final void laterInit(LacrimaConfig lacrimaConfig) {
                    CollectorManager collectorManager = lacrimaConfig.getCollectorManager();
                    CustomPropertiesCollector customPropertiesCollector = CustomPropertiesCollector.getInstance();
                    ReportCategory reportCategory = ReportCategory.LARGE_REPORT;
                    SoftErrorDetector.addExtraCollector(collectorManager, customPropertiesCollector, reportCategory);
                    JavaCrashDetector.addExtraCollector(lacrimaConfig.getCollectorManager(), CustomPropertiesCollector.getInstance(), reportCategory);
                    NativeCrashDetector.addExtraCollector(lacrimaConfig.getCollectorManager(), CustomPropertiesCollector.getInstance(), reportCategory);
                }
            });
            lacrimaConfigBuilder.addDetectorConfig(NativeConfig.createNativeConfig(presenceLacrimaConfig.mApplication, (MixerPolicy) defaultMixerPolicy, false).build());
            presenceLacrimaConfig.mConfig = lacrimaConfigBuilder.build();
            BreakpadManager.start(presenceLacrimaConfig.mApplication);
            presenceLacrimaConfig.mConfig.earlyJavaInit();
        } catch (Exception e4) {
            com.oculus.presence.logging.ALog.A00(PresenceLacrimaConfig.class, "PresenceLacrimaConfig.earlyJavaInit failed.", e4, new Object[0]);
        }
        LacrimaConfig lacrimaConfig = presenceLacrimaConfig.mConfig;
        if (lacrimaConfig == null) {
            com.oculus.presence.logging.ALog.A01(PresenceLacrimaConfig.class, "PresenceLacrimaConfig.earlyNativeInit wasn't called.", new Object[0]);
        } else {
            lacrimaConfig.earlyNativeInit();
        }
        Context applicationContext3 = getApplicationContext();
        ModuleManager.register(new AuthProviderModule(applicationContext3, (DeviceConfigSystem) SystemRegistry.mSystemsLookup.get(simpleName), C02000zV.A0f()));
        ModuleManager.register(new MsysInfraModule(applicationContext3));
        ModuleManager.register(new GroupManagerModule(applicationContext3));
        ModuleManager.register(new LauncherModule(applicationContext3));
        ModuleManager.register(new UserAgentProviderModule(applicationContext3));
        ModuleManager.register(new RequestStreamClientProviderModule(applicationContext3));
        ModuleManager.register(new GraphQLExecutorModule(applicationContext3, (RequestStreamClientProviderModule) ModuleManager.getModule(RequestStreamClientProviderModule.class)));
        ModuleManager.register(new TravelProviderModule(applicationContext3, (GraphQLExecutorModule) ModuleManager.getModule(GraphQLExecutorModule.class)));
        ModuleManager.register(new CurrentUserFetcherModule());
        ModuleManager.register(new RichPresenceManagerModule(applicationContext3, (CurrentUserFetcherModule) ModuleManager.getModule(CurrentUserFetcherModule.class), (GraphQLExecutorModule) ModuleManager.getModule(GraphQLExecutorModule.class), (RequestStreamClientProviderModule) ModuleManager.getModule(RequestStreamClientProviderModule.class)));
        ModuleManager.register(new HomeProviderModule(applicationContext3, (CurrentUserFetcherModule) ModuleManager.getModule(CurrentUserFetcherModule.class), (GraphQLExecutorModule) ModuleManager.getModule(GraphQLExecutorModule.class), (GroupManagerModule) ModuleManager.getModule(GroupManagerModule.class)));
        ModuleManager.register(new CowatchingModule((GraphQLExecutorModule) ModuleManager.getModule(GraphQLExecutorModule.class), (CurrentUserFetcherModule) ModuleManager.getModule(CurrentUserFetcherModule.class)));
        ModuleManager.register(new DataSyncManagerModule(applicationContext3, (CurrentUserFetcherModule) ModuleManager.getModule(CurrentUserFetcherModule.class), (GroupManagerModule) ModuleManager.getModule(GroupManagerModule.class)));
        ModuleManager.register(new MediaSessionSyncEngineModule(applicationContext3));
        Context applicationContext4 = getApplicationContext();
        DeviceConfigSystem deviceConfigSystem2 = (DeviceConfigSystem) SystemRegistry.mSystemsLookup.get(simpleName);
        AuthSystem authSystem2 = (AuthSystem) SystemRegistry.mSystemsLookup.get(simpleName2);
        PackageHelperSystem packageHelperSystem2 = (PackageHelperSystem) SystemRegistry.mSystemsLookup.get(simpleName3);
        MsysInfraModule msysInfraModule = (MsysInfraModule) ModuleManager.getModule(MsysInfraModule.class);
        CowatchingModule cowatchingModule = (CowatchingModule) ModuleManager.getModule(CowatchingModule.class);
        IBinder asBinder = ((GroupManagerModule) ModuleManager.getModule(GroupManagerModule.class)).mProviderManager.asBinder();
        C0PR.A00(asBinder);
        IDataSyncManager.Stub stub = (IDataSyncManager.Stub) ModuleManager.getModule(DataSyncManagerModule.class);
        C0PR.A00(stub);
        IBinder asBinder2 = ((GroupManagerModule) ModuleManager.getModule(GroupManagerModule.class)).mClientManager.asBinder();
        C0PR.A00(asBinder2);
        ITravelManager.Stub stub2 = (ITravelManager.Stub) ModuleManager.getModule(TravelProviderModule.class);
        C0PR.A00(stub2);
        long nativeApplicationInit = nativeApplicationInit(applicationContext4, deviceConfigSystem2, authSystem2, packageHelperSystem2, msysInfraModule, cowatchingModule, asBinder, stub, asBinder2, stub2, (MediaSessionSyncEngineModule) ModuleManager.getModule(MediaSessionSyncEngineModule.class));
        if (nativeApplicationInit != 0) {
            throw AnonymousClass003.A0P(C00170Hu.A07("Failed to initialize Presence service, retrying by crashing. Return code: ", nativeApplicationInit));
        }
        LacrimaConfig lacrimaConfig2 = presenceLacrimaConfig.mConfig;
        Object[] objArr = new Object[0];
        if (lacrimaConfig2 == null) {
            com.oculus.presence.logging.ALog.A01(PresenceLacrimaConfig.class, "PresenceLacrimaConfig.laterInit wasn't called.", objArr);
        } else {
            lacrimaConfig2.laterInit();
        }
    }

    @Override // android.app.Application
    public final void onCreate() {
        Thread.currentThread().setName("PresenceService main");
        super.onCreate();
        SystemRegistry.mSystemsLookup.put(ApplicationThreadManager.class.getSimpleName(), this.mApplicationThreadManager);
        this.mApplicationThreadManager.mLifecycleExecutorService.execute(new Runnable() { // from class: com.oculus.presence.-$$Lambda$PresenceApplication$O67_svYrh8CqjkBrZoHVEOYs028
            @Override // java.lang.Runnable
            public final void run() {
                PresenceApplication.this.A00();
            }
        });
    }
}
