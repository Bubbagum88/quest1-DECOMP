package com.facebook.hyperspace;

import X.AnonymousClass001;
import X.C00170Hu;
import X.C03371Uk;
import X.C0Ra;
import X.C0Sg;
import X.C0We;
import X.C1En;
import X.C1Ep;
import X.C1P9;
import X.C1Tw;
import X.C1U2;
import X.C1U6;
import X.C1U7;
import X.C1UP;
import android.app.Application;
import android.content.Context;
import android.content.pm.PackageManager;
import android.os.Process;
import android.util.Log;
import com.facebook.advancedcryptotransport.api.AdvancedCryptoTransportPlatform;
import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.errorreporting.lacrima.config.detector.StartupConfig;
import com.facebook.hyperspace.crypto.CryptoHolder;
import com.facebook.hyperspace.msys.HyperspaceDasmConfigCreator;
import com.facebook.hyperspace.msys.HyperspaceDatabaseSchemaDeployer;
import com.facebook.hyperspace.msys.HyperspaceTableToProcedureNameMapRegisterer;
import com.facebook.messenger.sync.taskexecutormanager.TaskExecutorManagerRegistererImpl;
import com.facebook.msys.mci.AppInfo;
import com.facebook.msys.mci.AuthData;
import com.facebook.msys.mci.Database;
import com.facebook.msys.mci.DefaultCrypto;
import com.facebook.msys.mci.DefaultUUID;
import com.facebook.msys.mci.NoOpAnalytics;
import com.facebook.msys.mci.NoOpMediaTranscoder;
import com.facebook.msys.mci.ProxyProvider;
import com.facebook.msys.mci.RedactedString;
import com.facebook.msys.mci.SqliteHolder;
import com.facebook.msys.util.Provider;
import com.facebook.rsys.localstorecryptocontextfactory.gen.LocalStoreCryptoContextFactory;
import com.facebook.soloader.SoLoader;
import com.oculus.deviceconfigclient.ConfigStorageCache;
import com.oculus.presence.logging.TelemetryUtils;
import com.oculus.util.device.DeviceUtils;
import java.io.BufferedReader;
import java.io.File;
import java.io.FileReader;
import java.io.IOException;
import java.util.Locale;
import java.util.concurrent.ConcurrentHashMap;
import java.util.concurrent.CountDownLatch;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.atomic.AtomicReference;
import org.webrtc.ContextUtils;

/* loaded from: classes2.dex */
public class HyperspaceInit {
    public static final Integer MAILBOX_LOGIN_TIMEOUT_IN_SEC = 5;
    public static final ConcurrentHashMap idToCrypto = new ConcurrentHashMap();
    public static boolean isInitialized;

    public static synchronized String getBugReportFilesDir(Context context) {
        String directory;
        synchronized (HyperspaceInit.class) {
            directory = getDirectory(context, "bug_report");
        }
        return directory;
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static synchronized CryptoHolder getCryptoHolder(Context context, String str, String str2, boolean z, String str3, C03371Uk c03371Uk) {
        CryptoHolder mailboxCryptoHolder;
        C03371Uk c03371Uk2 = c03371Uk;
        synchronized (HyperspaceInit.class) {
            if (isInitialized) {
                long currentTimeMillis = System.currentTimeMillis();
                String str4 = ConfigStorageCache.VERSION_JSON_VALUE;
                try {
                    str4 = context.getPackageManager().getPackageInfo(context.getPackageName(), 0).versionName;
                } catch (PackageManager.NameNotFoundException e) {
                    Log.w("HyperspaceInit", "Failed to get versionName", e);
                }
                if (z) {
                    if (c03371Uk == null) {
                        c03371Uk2 = new Object() { // from class: X.1Uk
                        };
                    }
                    mailboxCryptoHolder = getLocalStoreCryptoHolder(context, str, str3, c03371Uk2);
                } else {
                    mailboxCryptoHolder = getMailboxCryptoHolder(context, str, str2, str4, currentTimeMillis);
                }
            } else {
                Log.e("HyperspaceInit", "Trying to call getCryptoHolder before initializing Hyperspace. You can't do this.");
                mailboxCryptoHolder = null;
            }
        }
        return mailboxCryptoHolder;
    }

    public static synchronized String getDirectory(Context context, String str) {
        String A0B;
        synchronized (HyperspaceInit.class) {
            if (isInitialized) {
                A0B = C00170Hu.A0B(context.getFilesDir().toString(), "/", str);
            } else {
                Log.e("HyperspaceInit", "Trying to get new directory before initializing Hyperspace. You can't do this.");
                A0B = null;
            }
        }
        return A0B;
    }

    public static synchronized CryptoHolder getLocalStoreCryptoHolder(Context context, String str, String str2, C03371Uk c03371Uk) {
        CryptoHolder cryptoHolder;
        synchronized (HyperspaceInit.class) {
            try {
                cryptoHolder = new CryptoHolder(LocalStoreCryptoContextFactory.CProxy.createContextHolder("751202985767154", DeviceUtils.A00(context), Long.parseLong(str), str2));
                idToCrypto.put(str, cryptoHolder);
            } catch (NumberFormatException e) {
                Log.e("HyperspaceInit", "Failed to parse userId for crypto context", e);
                cryptoHolder = null;
            }
        }
        return cryptoHolder;
    }

    public static synchronized String getLogPersistenceProxyFilesDir(Context context) {
        String directory;
        synchronized (HyperspaceInit.class) {
            directory = getDirectory(context, "persistence_proxy_files");
        }
        return directory;
    }

    public static synchronized CryptoHolder getMailboxCryptoHolder(Context context, String str, String str2, String str3, long j) {
        CryptoHolder cryptoHolder;
        synchronized (HyperspaceInit.class) {
            AtomicReference atomicReference = new AtomicReference();
            CountDownLatch countDownLatch = new CountDownLatch(1);
            final C1Ep c1Ep = new C1Ep(countDownLatch, atomicReference);
            final Application application = (Application) context;
            String A00 = DeviceUtils.A00(context);
            AdvancedCryptoTransportPlatform advancedCryptoTransportPlatform = AdvancedCryptoTransportPlatform.ACT_PLATFORM_CALL_VR;
            AppInfo appInfo = new AppInfo("751202985767154", com.oculus.presence.utils.build.AppInfo.APP_NAME, "Oculus Presence Service", com.oculus.presence.utils.build.AppInfo.CLIENT_TOKEN, null, null);
            AuthData authData = new AuthData(new RedactedString(str2), null, A00, "", str, null, null, null, null, null, null, 0);
            String A002 = C0Sg.A00(application, appInfo);
            ProxyProvider proxyProvider = new ProxyProvider(new Provider() { // from class: X.1Ue
                @Override // com.facebook.msys.util.Provider
                public final Object get() {
                    return NoOpAnalytics.sAnalytics;
                }
            }, new Provider() { // from class: X.1UT
                @Override // com.facebook.msys.util.Provider
                public final Object get() {
                    return DefaultCrypto.mCrypto;
                }
            }, new Provider() { // from class: X.1Ub
                @Override // com.facebook.msys.util.Provider
                public final Object get() {
                    return C00560fk.A00;
                }
            }, new Provider() { // from class: X.1UU
                @Override // com.facebook.msys.util.Provider
                public final Object get() {
                    return NoOpMediaTranscoder.sMediaTranscoder;
                }
            }, new Provider() { // from class: X.1Tz
                @Override // com.facebook.msys.util.Provider
                public final Object get() {
                    return new C0fX(application);
                }
            }, new Provider() { // from class: X.1US
                @Override // com.facebook.msys.util.Provider
                public final Object get() {
                    return DefaultUUID.mUUID;
                }
            });
            C1UP c1up = new C1UP() { // from class: X.1kC
                @Override // X.C1UP
                public final Database.SchemaDeployer A2S() {
                    return new Database.SchemaDeployer() { // from class: X.1kD
                        @Override // com.facebook.msys.mci.Database.SchemaDeployer
                        public final int upgrade(SqliteHolder sqliteHolder) {
                            return 1;
                        }
                    };
                }

                @Override // X.C1UP
                public final Database.SchemaDeployer A2T() {
                    return new Database.SchemaDeployer() { // from class: X.1kE
                        @Override // com.facebook.msys.mci.Database.SchemaDeployer
                        public final int upgrade(SqliteHolder sqliteHolder) {
                            return HyperspaceDatabaseSchemaDeployer.deployInMemorySchema(sqliteHolder);
                        }
                    };
                }

                @Override // X.C1UP
                public final Database.SchemaDeployer A2U() {
                    return new Database.SchemaDeployer() { // from class: X.1kB
                        @Override // com.facebook.msys.mci.Database.SchemaDeployer
                        public final int upgrade(SqliteHolder sqliteHolder) {
                            return 1;
                        }
                    };
                }

                @Override // X.C1UP
                public final Database.SchemaDeployer A2n() {
                    return new Database.SchemaDeployer() { // from class: X.1kF
                        @Override // com.facebook.msys.mci.Database.SchemaDeployer
                        public final int upgrade(SqliteHolder sqliteHolder) {
                            return HyperspaceDatabaseSchemaDeployer.deployPersistentSchema(sqliteHolder);
                        }
                    };
                }
            };
            C1P9 c1p9 = new C1P9(A002, application.getCacheDir());
            C1U6 c1u6 = new C1U6(new C1Tw(new TaskExecutorManagerRegistererImpl(), new C1U7(c1up, new C1U2(application, new C0Ra(5), proxyProvider, new C0We(null), new C0We(c1p9), new C0We(A002)), authData, false, false, false, C00170Hu.A08("hyperspace_msys_database_", authData.getFacebookUserID())), new Database.OpenCallback() { // from class: X.1PT
                @Override // com.facebook.msys.mci.Database.OpenCallback
                public final void onOpen(boolean z, Throwable th) {
                    if (th != null) {
                        RuntimeException runtimeException = new RuntimeException(AnonymousClass000.A0m(th, "MSYS database open failure. Error: ").toString()) { // from class: X.0J4
                        };
                        if (C0LL.A04 != null && ((StartupConfig.AppStateImpl) C0LL.A04).mForeground && C0J3.A01() != null) {
                            Log.e("AppExitUtil", "App in foreground, sending exception to ExceptionHandlerManager");
                            Thread currentThread = Thread.currentThread();
                            synchronized (C0J3.class) {
                                C0J3.A00().uncaughtException(currentThread, runtimeException);
                                throw AnonymousClass003.A0P("Redex: Unreachable code after no-return invoke");
                            }
                        }
                        synchronized (C0KA.class) {
                            if (C0KA.A00 != null) {
                                Log.e("AppExitUtil", C00170Hu.A0G("Killing process silently, bypassing error reporting: ", runtimeException), new Throwable());
                                C0KA.A00.run();
                            }
                        }
                        Process.killProcess(Process.myPid());
                    }
                }
            }, new HyperspaceTableToProcedureNameMapRegisterer(), HyperspaceDasmConfigCreator.getInstance(), Locale.getDefault().toString()));
            C1U6.A00(c1u6, new C1En(advancedCryptoTransportPlatform, c1Ep, c1u6, str, str3));
            try {
                Integer num = MAILBOX_LOGIN_TIMEOUT_IN_SEC;
                if (!countDownLatch.await(5, TimeUnit.SECONDS)) {
                    Log.e("HyperspaceInit", StringFormatUtil.formatStrLocaleSafe("CryptoCreator mailbox creation not responded within %d sec limit, timing out", num));
                }
            } catch (InterruptedException unused) {
                Log.e("HyperspaceInit", "Failed to await latch");
            }
            cryptoHolder = (CryptoHolder) atomicReference.get();
            if (cryptoHolder != null) {
                idToCrypto.put(str, cryptoHolder);
            } else {
                Log.e("HyperspaceInit", "Mailbox getCryptoHolder failed.");
            }
            TelemetryUtils.logMailboxEvent(cryptoHolder != null, System.currentTimeMillis() - j);
        }
        return cryptoHolder;
    }

    public static synchronized String getMobileConfigCacheFileDir(Context context) {
        String directory;
        synchronized (HyperspaceInit.class) {
            directory = getDirectory(context, "mobile_config_cache");
            if (directory != null && !directory.isEmpty()) {
                File file = new File(directory);
                if (!file.exists() && !file.mkdirs()) {
                    Log.e("HyperspaceInit", C00170Hu.A08("Trying to create a directory failed. Directory path: ", directory));
                    directory = null;
                }
            }
        }
        return directory;
    }

    public static synchronized void initialize(Context context) {
        synchronized (HyperspaceInit.class) {
            if (!isInitialized) {
                isInitialized = true;
                if (!SoLoader.isInitialized()) {
                    try {
                        SoLoader.init(context, 8);
                    } catch (IOException e) {
                        e.printStackTrace();
                    }
                }
                SoLoader.loadLibrary("fbjni");
                SoLoader.loadLibrary("webrtc");
                SoLoader.loadLibrary("HyperspaceVros");
                ContextUtils.initialize(context);
            }
        }
    }

    public static synchronized void logoutAndDelete(String str) {
        synchronized (HyperspaceInit.class) {
            if (str != null) {
                ConcurrentHashMap concurrentHashMap = idToCrypto;
                CryptoHolder cryptoHolder = (CryptoHolder) concurrentHashMap.getOrDefault(str, null);
                if (cryptoHolder != null) {
                    cryptoHolder.logoutAndDelete();
                    concurrentHashMap.remove(str);
                }
            }
        }
    }

    public static synchronized String readBugReport(Context context, String str) {
        String str2;
        synchronized (HyperspaceInit.class) {
            str2 = null;
            if (!isInitialized) {
                Log.e("HyperspaceInit", "Trying to call readBugReport before initializing Hyperspace. Skip.");
            } else if (!str.isEmpty()) {
                File file = new File(C00170Hu.A0B(getBugReportFilesDir(context), "/", str), "ringbuffer.txt");
                file.toString();
                StringBuilder A0z = AnonymousClass001.A0z();
                try {
                    BufferedReader bufferedReader = new BufferedReader(new FileReader(file));
                    while (true) {
                        String readLine = bufferedReader.readLine();
                        if (readLine == null) {
                            break;
                        }
                        A0z.append(readLine);
                        A0z.append('\n');
                    }
                    bufferedReader.close();
                    str2 = C00170Hu.A0E("\n-----------Hyperspace------------\nsharedCallId: ", str, "\n---------------------------------\n", A0z.toString(), "\n--------------END---------------\n");
                } catch (IOException e) {
                    Log.e("HyperspaceInit", "Failed to read bugreport files", e);
                    str2 = "Hyperspace: Nothing captured";
                }
            }
        }
        return str2;
    }

    public static synchronized CryptoHolder getCryptoHolder(Context context, String str, String str2, boolean z) {
        CryptoHolder cryptoHolder;
        synchronized (HyperspaceInit.class) {
            cryptoHolder = getCryptoHolder(context, str, str2, z, C00170Hu.A08(context.getFilesDir().toString(), "/local_store"), null);
        }
        return cryptoHolder;
    }
}
