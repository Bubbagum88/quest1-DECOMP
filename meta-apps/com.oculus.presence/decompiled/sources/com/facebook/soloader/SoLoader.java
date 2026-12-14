package com.facebook.soloader;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.AnonymousClass003;
import X.C00170Hu;
import android.content.Context;
import android.os.Bundle;
import android.os.StrictMode;
import android.text.TextUtils;
import android.util.Log;
import com.facebook.errorreporting.lacrima.common.check.DirectReportInternal;
import com.facebook.errorreporting.lacrima.session.SessionManager;
import com.facebook.soloader.SysUtil;
import com.facebook.soloader.nativeloader.NativeLoader;
import com.facebook.soloader.nativeloader.SystemDelegate;
import java.io.File;
import java.io.FileInputStream;
import java.io.FileNotFoundException;
import java.io.IOException;
import java.lang.reflect.Method;
import java.math.BigInteger;
import java.security.MessageDigest;
import java.security.NoSuchAlgorithmException;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collections;
import java.util.HashSet;
import java.util.Iterator;
import java.util.Map;
import java.util.Set;
import java.util.concurrent.ConcurrentHashMap;
import java.util.concurrent.atomic.AtomicInteger;
import java.util.concurrent.locks.ReentrantReadWriteLock;

/* loaded from: classes.dex */
public class SoLoader {
    public static final boolean DEBUG = false;
    public static final int SOLOADER_ALLOW_ASYNC_INIT = 2;
    public static final int SOLOADER_DISABLE_BACKUP_SOSOURCE = 8;
    public static final int SOLOADER_DISABLE_FS_SYNC_JOB = 256;
    public static final int SOLOADER_DONT_TREAT_AS_SYSTEMAPP = 32;
    public static final int SOLOADER_ENABLE_DIRECT_SOSOURCE = 64;
    public static final int SOLOADER_ENABLE_EXOPACKAGE = 1;
    public static final int SOLOADER_EXPLICITLY_ENABLE_BACKUP_SOSOURCE = 128;
    public static final int SOLOADER_LOOK_IN_ZIP = 4;
    public static final int SOLOADER_SKIP_MERGED_JNI_ONLOAD = 16;
    public static final String SO_STORE_NAME_MAIN = "lib-main";
    public static final String SO_STORE_NAME_SPLIT = "lib-";
    public static final boolean SYSTRACE_LIBRARY_LOADING = true;
    public static final String TAG = "SoLoader";
    public static String VERSION = "0.10.5";
    public static boolean isEnabled = true;
    public static int sAppType;
    public static ApplicationSoSource sApplicationSoSource;
    public static UnpackingSoSource[] sBackupSoSources;
    public static int sFlags;
    public static SoFileLoader sSoFileLoader;
    public static volatile SoSource[] sSoSources;
    public static SystemLoadLibraryWrapper sSystemLoadLibraryWrapper;
    public static final ReentrantReadWriteLock sSoSourcesLock = new ReentrantReadWriteLock();
    public static final AtomicInteger sSoSourcesVersion = new AtomicInteger(0);
    public static final HashSet sLoadedLibraries = AnonymousClass002.A0w();
    public static final Map sLoadingLibraries = AnonymousClass001.A11();
    public static final Set sLoadedAndMergedLibraries = Collections.newSetFromMap(new ConcurrentHashMap());
    public static final String[] DEFAULT_DENY_LIST = {System.mapLibraryName("breakpad")};

    public interface AppType {
        public static final int SYSTEM_APP = 2;
        public static final int THIRD_PARTY_APP = 1;
        public static final int UNSET = 0;
        public static final int UPDATED_SYSTEM_APP = 3;
    }

    public class TestOnlyUtils {
        public static void resetStatus() {
            synchronized (SoLoader.class) {
                SoLoader.sLoadedLibraries.clear();
                SoLoader.sLoadingLibraries.clear();
                SoLoader.sSoFileLoader = null;
            }
            setSoSources(null);
        }

        public static void setSoFileLoader(SoFileLoader soFileLoader) {
            SoLoader.sSoFileLoader = soFileLoader;
        }

        public static void setSoSources(SoSource[] soSourceArr) {
            ReentrantReadWriteLock reentrantReadWriteLock = SoLoader.sSoSourcesLock;
            reentrantReadWriteLock.writeLock().lock();
            try {
                SoLoader.sSoSources = soSourceArr;
                SoLoader.sSoSourcesVersion.getAndIncrement();
            } finally {
                AnonymousClass002.A1R(reentrantReadWriteLock);
            }
        }
    }

    public final class WrongAbiError extends UnsatisfiedLinkError {
        public WrongAbiError(Throwable th, String str) {
            super(C00170Hu.A0D("APK was built for a different platform. Supported ABIs: ", Arrays.toString(SysUtil.MarshmallowSysdeps.getSupportedAbis()), " error: ", str));
            initCause(th);
        }
    }

    public static void addDirectApkSoSource(Context context, ArrayList arrayList) {
        if (context.getApplicationInfo().splitSourceDirs != null) {
            for (String str : context.getApplicationInfo().splitSourceDirs) {
                DirectApkSoSource directApkSoSource = new DirectApkSoSource(AnonymousClass002.A0d(str));
                if (Log.isLoggable(TAG, 3)) {
                    directApkSoSource.toString();
                }
                if (!directApkSoSource.mDirectApkLdPaths.isEmpty()) {
                    arrayList.add(0, directApkSoSource);
                }
            }
        }
        DirectApkSoSource directApkSoSource2 = new DirectApkSoSource(context);
        if (Log.isLoggable(TAG, 3)) {
            directApkSoSource2.toString();
        }
        if (!directApkSoSource2.mDirectApkLdPaths.isEmpty()) {
            arrayList.add(0, directApkSoSource2);
        }
    }

    public static void deinitForTest() {
        TestOnlyUtils.setSoSources(null);
    }

    public static boolean initEnableConfig(Context context) {
        Bundle bundle;
        String str = null;
        try {
            str = context.getPackageName();
            bundle = context.getPackageManager().getApplicationInfo(str, 128).metaData;
        } catch (Exception e) {
            Log.w(TAG, C00170Hu.A0B("Unexpected issue with package manager (", str, ")"), e);
        }
        return bundle == null || bundle.getBoolean("com.facebook.soloader.enabled", true);
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static synchronized void initSoLoader(SoFileLoader soFileLoader) {
        SoFileLoader soFileLoader2 = soFileLoader;
        synchronized (SoLoader.class) {
            if (soFileLoader == null) {
                if (sSoFileLoader == null) {
                    final Runtime runtime = Runtime.getRuntime();
                    final String str = null;
                    final boolean z = false;
                    final Object[] objArr = 0 == true ? 1 : 0;
                    final Object[] objArr2 = 0 == true ? 1 : 0;
                    soFileLoader2 = new SoFileLoader() { // from class: com.facebook.soloader.SoLoader.1
                        /*  JADX ERROR: JadxRuntimeException in pass: RegionMakerVisitor
                            jadx.core.utils.exceptions.JadxRuntimeException: Can't find top splitter block for handler:B:24:0x0034
                            	at jadx.core.utils.BlockUtils.getTopSplitterForHandler(BlockUtils.java:1179)
                            	at jadx.core.dex.visitors.regions.maker.ExcHandlersRegionMaker.collectHandlerRegions(ExcHandlersRegionMaker.java:53)
                            	at jadx.core.dex.visitors.regions.maker.ExcHandlersRegionMaker.process(ExcHandlersRegionMaker.java:38)
                            	at jadx.core.dex.visitors.regions.RegionMakerVisitor.visit(RegionMakerVisitor.java:27)
                            */
                        @Override // com.facebook.soloader.SoFileLoader
                        public void load(java.lang.String r10, int r11) {
                            /*
                                r9 = this;
                                boolean r0 = r1
                                if (r0 == 0) goto L5e
                                r1 = 4
                                r0 = r11 & 4
                                if (r0 != r1) goto Ld
                                java.lang.String r8 = r2
                            Lb:
                                r4 = 0
                                goto L10
                            Ld:
                                java.lang.String r8 = r3
                                goto Lb
                            L10:
                                java.lang.Runtime r3 = r4     // Catch: java.lang.Throwable -> L37 java.lang.Throwable -> L47
                                monitor-enter(r3)     // Catch: java.lang.Throwable -> L37 java.lang.Throwable -> L47
                                java.lang.reflect.Method r2 = r5     // Catch: java.lang.Throwable -> L34
                                java.lang.Runtime r1 = r4     // Catch: java.lang.Throwable -> L34
                                java.lang.Class<com.facebook.soloader.SoLoader> r0 = com.facebook.soloader.SoLoader.class
                                java.lang.ClassLoader r0 = r0.getClassLoader()     // Catch: java.lang.Throwable -> L34
                                java.lang.Object[] r0 = new java.lang.Object[]{r10, r0, r8}     // Catch: java.lang.Throwable -> L34
                                java.lang.Object r1 = r2.invoke(r1, r0)     // Catch: java.lang.Throwable -> L34
                                java.lang.String r1 = (java.lang.String) r1     // Catch: java.lang.Throwable -> L34
                                if (r1 != 0) goto L2b
                                monitor-exit(r3)     // Catch: java.lang.Throwable -> L31
                                return
                            L2b:
                                java.lang.UnsatisfiedLinkError r0 = new java.lang.UnsatisfiedLinkError     // Catch: java.lang.Throwable -> L31
                                r0.<init>(r1)     // Catch: java.lang.Throwable -> L31
                                throw r0     // Catch: java.lang.Throwable -> L31
                            L31:
                                r0 = move-exception
                                r4 = r1
                                goto L35
                            L34:
                                r0 = move-exception
                            L35:
                                monitor-exit(r3)     // Catch: java.lang.Throwable -> L34
                                throw r0     // Catch: java.lang.Throwable -> L37 java.lang.Throwable -> L37 java.lang.Throwable -> L37 java.lang.Throwable -> L47
                            L37:
                                r1 = move-exception
                                java.lang.String r0 = "Error: Cannot load "
                                java.lang.StringBuilder r0 = X.AnonymousClass000.A0n(r0)     // Catch: java.lang.Throwable -> L47
                                java.lang.String r4 = X.AnonymousClass000.A0k(r10, r0)     // Catch: java.lang.Throwable -> L47
                                java.lang.RuntimeException r0 = X.AnonymousClass002.A0o(r4, r1)     // Catch: java.lang.Throwable -> L47
                                throw r0     // Catch: java.lang.Throwable -> L47
                            L47:
                                r2 = move-exception
                                if (r4 == 0) goto L5d
                                java.lang.String r3 = "Error when loading lib: "
                                java.lang.String r5 = " lib hash: "
                                java.lang.String r6 = r9.getLibHash(r10)
                                java.lang.String r7 = " search path is "
                                java.lang.String r1 = X.C00170Hu.A0F(r3, r4, r5, r6, r7, r8)
                                java.lang.String r0 = "SoLoader"
                                android.util.Log.e(r0, r1)
                            L5d:
                                throw r2
                            L5e:
                                java.lang.System.load(r10)
                                return
                            */
                            throw new UnsupportedOperationException("Method not decompiled: com.facebook.soloader.SoLoader.AnonymousClass1.load(java.lang.String, int):void");
                        }

                        private String getLibHash(String str2) {
                            try {
                                File A0d = AnonymousClass002.A0d(str2);
                                MessageDigest messageDigest = MessageDigest.getInstance("MD5");
                                FileInputStream A0K = AnonymousClass003.A0K(A0d);
                                try {
                                    byte[] bArr = new byte[4096];
                                    while (true) {
                                        int read = A0K.read(bArr);
                                        if (read <= 0) {
                                            String format = String.format("%32x", new BigInteger(1, messageDigest.digest()));
                                            A0K.close();
                                            return format;
                                        }
                                        messageDigest.update(bArr, 0, read);
                                    }
                                } catch (Throwable th) {
                                    try {
                                        A0K.close();
                                    } catch (Throwable unused) {
                                    }
                                    throw th;
                                }
                            } catch (IOException | SecurityException | NoSuchAlgorithmException e) {
                                return e.toString();
                            }
                        }

                        @Override // com.facebook.soloader.SoFileLoader
                        public void loadBytes(String str2, ElfByteChannel elfByteChannel, int i) {
                            throw AnonymousClass002.A0u();
                        }
                    };
                }
            }
            sSoFileLoader = soFileLoader2;
        }
    }

    public static boolean loadLibraryBySoName(String str, String str2, String str3, int i, StrictMode.ThreadPolicy threadPolicy) {
        boolean z;
        boolean z2 = false;
        do {
            try {
                z2 = loadLibraryBySoNameImpl(str, str2, str3, i, threadPolicy);
                return z2;
            } catch (UnsatisfiedLinkError e) {
                AtomicInteger atomicInteger = sSoSourcesVersion;
                int i2 = atomicInteger.get();
                ReentrantReadWriteLock reentrantReadWriteLock = sSoSourcesLock;
                reentrantReadWriteLock.writeLock().lock();
                try {
                    try {
                        ApplicationSoSource applicationSoSource = sApplicationSoSource;
                        if (applicationSoSource == null || !applicationSoSource.checkAndMaybeUpdate()) {
                            z = false;
                        } else {
                            Log.w(TAG, C00170Hu.A0B("sApplicationSoSource updated during load: ", str, ", attempting load again."));
                            atomicInteger.getAndIncrement();
                            z = true;
                        }
                        AnonymousClass002.A1R(reentrantReadWriteLock);
                        if (atomicInteger.get() == i2) {
                            throw e;
                        }
                    } catch (IOException e2) {
                        throw new RuntimeException(e2);
                    }
                } catch (Throwable th) {
                    AnonymousClass002.A1R(reentrantReadWriteLock);
                    throw th;
                }
            }
        } while (z);
        return z2;
    }

    public static void AddBackupSoSource(Context context, ArrayList arrayList, int i) {
        if ((sFlags & 8) != 0) {
            sBackupSoSources = null;
            File soStorePath = UnpackingSoSource.getSoStorePath(context, SO_STORE_NAME_MAIN);
            try {
                SysUtil.dumbDeleteRecursive(soStorePath);
                return;
            } catch (IOException e) {
                Log.w(TAG, AnonymousClass000.A0k(soStorePath.getCanonicalPath(), AnonymousClass000.A0n("Failed to delete ")), e);
                return;
            }
        }
        File A0c = AnonymousClass002.A0c(context);
        ArrayList A0v = AnonymousClass000.A0v();
        ApkSoSource apkSoSource = new ApkSoSource(context, A0c, SO_STORE_NAME_MAIN, i);
        A0v.add(apkSoSource);
        if (Log.isLoggable(TAG, 3)) {
            apkSoSource.toString();
        }
        addBackupSoSourceFromSplitApk(context, i, A0v);
        sBackupSoSources = (UnpackingSoSource[]) A0v.toArray(new UnpackingSoSource[A0v.size()]);
        arrayList.addAll(0, A0v);
    }

    public static void addApplicationSoSource(Context context, ArrayList arrayList, int i) {
        ApplicationSoSource applicationSoSource = new ApplicationSoSource(context, i);
        sApplicationSoSource = applicationSoSource;
        if (Log.isLoggable(TAG, 3)) {
            applicationSoSource.toString();
        }
        arrayList.add(0, sApplicationSoSource);
    }

    public static void doLoadLibraryBySoName(String str, int i, StrictMode.ThreadPolicy threadPolicy) {
        boolean z;
        int i2;
        ReentrantReadWriteLock A13 = AnonymousClass002.A13();
        try {
            if (sSoSources == null) {
                Log.e(TAG, C00170Hu.A0B("Could not load: ", str, " because no SO source exists"));
                throw new UnsatisfiedLinkError(AnonymousClass000.A0k(str, AnonymousClass000.A0n("couldn't find DSO to load: ")));
            }
            AnonymousClass001.A1R(A13);
            int i3 = 0;
            if (threadPolicy == null) {
                threadPolicy = StrictMode.allowThreadDiskReads();
                z = true;
            } else {
                z = false;
            }
            if (SYSTRACE_LIBRARY_LOADING) {
                Api18TraceUtils.beginTraceSection("SoLoader.loadLibrary[", str, "]");
            }
            try {
                A13.readLock().lock();
                i2 = 0;
                int i4 = 0;
                while (i4 < sSoSources.length) {
                    try {
                        i2 = sSoSources[i4].loadLibrary(str, i, threadPolicy);
                        if (i2 == 3) {
                            UnpackingSoSource[] unpackingSoSourceArr = sBackupSoSources;
                            if (unpackingSoSourceArr != null) {
                                for (UnpackingSoSource unpackingSoSource : unpackingSoSourceArr) {
                                    unpackingSoSource.prepare(str);
                                    if (unpackingSoSource.loadLibrary(str, i, threadPolicy) == 1) {
                                        i2 = 1;
                                        break;
                                    }
                                }
                            }
                        } else {
                            i4++;
                            if (i2 == 0) {
                            }
                        }
                    } catch (Throwable th) {
                        throw th;
                    }
                }
            } catch (Throwable th2) {
                th = th2;
            }
            try {
                if (SYSTRACE_LIBRARY_LOADING) {
                    Api18TraceUtils.endSection();
                }
                if (z) {
                    StrictMode.setThreadPolicy(threadPolicy);
                }
                if (i2 == 0 || i2 == 3) {
                    StringBuilder A0n = AnonymousClass000.A0n("couldn't find DSO to load: ");
                    A0n.append(str);
                    A13.readLock().lock();
                    while (i3 < sSoSources.length) {
                        A0n.append("\n\tSoSource ");
                        A0n.append(i3);
                        A0n.append(": ");
                        AnonymousClass002.A1H(sSoSources[i3], A0n);
                        i3++;
                    }
                    ApplicationSoSource applicationSoSource = sApplicationSoSource;
                    if (applicationSoSource != null) {
                        File nativeLibDirFromContext = ApplicationSoSource.getNativeLibDirFromContext(applicationSoSource.getUpdatedContext());
                        A0n.append("\n\tNative lib dir: ");
                        A0n.append(nativeLibDirFromContext.getAbsolutePath());
                        A0n.append(DirectReportInternal.LINE_BREAK);
                    }
                    AnonymousClass001.A1R(A13);
                    String A0x = AnonymousClass001.A0x(" result: ", A0n, i2);
                    Log.e(TAG, A0x);
                    throw new UnsatisfiedLinkError(A0x);
                }
            } catch (Throwable th3) {
                th = th3;
                i3 = i2;
                if (SYSTRACE_LIBRARY_LOADING) {
                    Api18TraceUtils.endSection();
                }
                if (z) {
                    StrictMode.setThreadPolicy(threadPolicy);
                }
                if (i3 == 0 || i3 == 3) {
                    StringBuilder A0n2 = AnonymousClass000.A0n("couldn't find DSO to load: ");
                    A0n2.append(str);
                    String message = th.getMessage();
                    if (message == null) {
                        message = th.toString();
                    }
                    A0n2.append(" caused by: ");
                    A0n2.append(message);
                    th.printStackTrace();
                    String A0x2 = AnonymousClass001.A0x(" result: ", A0n2, i3);
                    Log.e(TAG, A0x2);
                    UnsatisfiedLinkError unsatisfiedLinkError = new UnsatisfiedLinkError(A0x2);
                    unsatisfiedLinkError.initCause(th);
                    throw unsatisfiedLinkError;
                }
            }
        } finally {
            AnonymousClass001.A1R(A13);
        }
    }

    public static int getAppType(Context context, int i) {
        int i2 = sAppType;
        if (i2 != 0) {
            return i2;
        }
        if ((i & 32) != 0 || context == null) {
            return 1;
        }
        int i3 = context.getApplicationInfo().flags;
        if ((i3 & 1) != 0) {
            return (i3 & 128) != 0 ? 3 : 2;
        }
        return 1;
    }

    public static int getApplicationSoSourceFlags() {
        int i = sAppType;
        if (i == 1) {
            return 0;
        }
        if (i == 2 || i == 3) {
            return 1;
        }
        throw AnonymousClass003.A0P("Unsupported app type, we should not reach here");
    }

    public static int getLoadedLibrariesCount() {
        return sLoadedLibraries.size();
    }

    public static int getSoSourcesVersion() {
        return sSoSourcesVersion.get();
    }

    public static void initDummySoSource() {
        if (sSoSources == null) {
            ReentrantReadWriteLock reentrantReadWriteLock = sSoSourcesLock;
            reentrantReadWriteLock.writeLock().lock();
            try {
                if (sSoSources == null) {
                    sSoSources = new SoSource[0];
                }
            } finally {
                AnonymousClass002.A1R(reentrantReadWriteLock);
            }
        }
    }

    public static void initSoSources(Context context, int i, String[] strArr) {
        if (sSoSources == null) {
            ReentrantReadWriteLock reentrantReadWriteLock = sSoSourcesLock;
            reentrantReadWriteLock.writeLock().lock();
            try {
                if (sSoSources == null) {
                    sFlags = i;
                    ArrayList A0v = AnonymousClass000.A0v();
                    AddSystemLibSoSource(A0v, strArr);
                    if (context != null) {
                        if ((i & 1) != 0) {
                            addApplicationSoSource(context, A0v, getApplicationSoSourceFlags());
                            sBackupSoSources = null;
                            A0v.add(0, new ExoSoSource(context, SO_STORE_NAME_MAIN));
                        } else {
                            if ((i & 64) != 0) {
                                addDirectApkSoSource(context, A0v);
                            }
                            addApplicationSoSource(context, A0v, getApplicationSoSourceFlags());
                            AddBackupSoSource(context, A0v, 1);
                        }
                    }
                    SoSource[] soSourceArr = (SoSource[]) A0v.toArray(new SoSource[A0v.size()]);
                    int makePrepareFlags = makePrepareFlags();
                    int length = soSourceArr.length;
                    while (true) {
                        int i2 = length - 1;
                        if (length <= 0) {
                            break;
                        }
                        boolean z = SYSTRACE_LIBRARY_LOADING;
                        if (z) {
                            Api18TraceUtils.beginTraceSection(TAG, SessionManager.SEPARATOR, AnonymousClass001.A0t(soSourceArr[i2]));
                        }
                        soSourceArr[i2].prepare(makePrepareFlags);
                        if (z) {
                            Api18TraceUtils.endSection();
                        }
                        length = i2;
                    }
                    sSoSources = soSourceArr;
                    sSoSourcesVersion.getAndIncrement();
                }
            } finally {
                AnonymousClass002.A1R(reentrantReadWriteLock);
            }
        }
    }

    public static boolean isInitialized() {
        if (sSoSources != null) {
            return true;
        }
        ReentrantReadWriteLock A13 = AnonymousClass002.A13();
        try {
            return sSoSources != null;
        } finally {
            AnonymousClass001.A1R(A13);
        }
    }

    public static boolean loadLibraryBySoNameImpl(String str, String str2, String str3, int i, StrictMode.ThreadPolicy threadPolicy) {
        boolean z;
        Object A0j;
        boolean z2 = false;
        if (!TextUtils.isEmpty(str2) && sLoadedAndMergedLibraries.contains(str2)) {
            return false;
        }
        synchronized (SoLoader.class) {
            HashSet hashSet = sLoadedLibraries;
            if (!hashSet.contains(str)) {
                z = false;
            } else {
                if (str3 == null) {
                    return false;
                }
                z = true;
            }
            Map map = sLoadingLibraries;
            if (map.containsKey(str)) {
                A0j = map.get(str);
            } else {
                A0j = AnonymousClass002.A0j();
                map.put(str, A0j);
            }
            ReentrantReadWriteLock A13 = AnonymousClass002.A13();
            try {
                synchronized (A0j) {
                    if (!z) {
                        synchronized (SoLoader.class) {
                            try {
                                if (hashSet.contains(str)) {
                                    if (str3 == null) {
                                        return false;
                                    }
                                    z = true;
                                }
                                if (!z) {
                                    try {
                                        doLoadLibraryBySoName(str, i, threadPolicy);
                                        synchronized (SoLoader.class) {
                                            try {
                                                hashSet.add(str);
                                            } finally {
                                            }
                                        }
                                    } catch (UnsatisfiedLinkError e) {
                                        String message = e.getMessage();
                                        if (message == null) {
                                            throw e;
                                        }
                                        if (message.contains("unexpected e_machine:")) {
                                            throw new WrongAbiError(e, message.substring(message.lastIndexOf("unexpected e_machine:")));
                                        }
                                        throw e;
                                    }
                                }
                            } finally {
                            }
                        }
                    }
                    if ((i & 16) == 0) {
                        if (!TextUtils.isEmpty(str2) && sLoadedAndMergedLibraries.contains(str2)) {
                            z2 = true;
                        }
                        if (str3 != null && !z2) {
                            boolean z3 = SYSTRACE_LIBRARY_LOADING;
                            if (z3) {
                                Api18TraceUtils.beginTraceSection("MergedSoMapping.invokeJniOnload[", str2, "]");
                            }
                            try {
                                try {
                                    MergedSoMapping.invokeJniOnload(str2);
                                    sLoadedAndMergedLibraries.add(str2);
                                    if (z3) {
                                        Api18TraceUtils.endSection();
                                    }
                                } catch (Throwable th) {
                                    if (!z3) {
                                        throw th;
                                    }
                                    Api18TraceUtils.endSection();
                                    throw th;
                                }
                            } catch (UnsatisfiedLinkError e2) {
                                throw AnonymousClass002.A0o(C00170Hu.A0E("Failed to call JNI_OnLoad from '", str2, "', which has been merged into '", str, "'.  See comment for details."), e2);
                            }
                        }
                    }
                    AnonymousClass001.A1R(A13);
                    return !z;
                }
            } finally {
                AnonymousClass001.A1R(A13);
            }
        }
    }

    public static Boolean loadLibraryOnNonAndroid(String str) {
        Boolean valueOf;
        if (sSoSources != null) {
            return null;
        }
        ReentrantReadWriteLock A13 = AnonymousClass002.A13();
        try {
            if (sSoSources == null) {
                if (!"http://www.android.com/".equals(System.getProperty("java.vendor.url"))) {
                    synchronized (SoLoader.class) {
                        boolean z = !sLoadedLibraries.contains(str);
                        if (z) {
                            SystemLoadLibraryWrapper systemLoadLibraryWrapper = sSystemLoadLibraryWrapper;
                            if (systemLoadLibraryWrapper != null) {
                                systemLoadLibraryWrapper.loadLibrary(str);
                            } else {
                                System.loadLibrary(str);
                            }
                        }
                        valueOf = Boolean.valueOf(z);
                    }
                    return valueOf;
                }
                assertInitialized();
            }
            return null;
        } finally {
            AnonymousClass001.A1R(A13);
        }
    }

    public static String makeNonZipPath(String str) {
        if (str == null) {
            return null;
        }
        String[] split = str.split(":");
        ArrayList A0w = AnonymousClass000.A0w(split.length);
        for (String str2 : split) {
            if (!str2.contains("!")) {
                A0w.add(str2);
            }
        }
        return TextUtils.join(":", A0w);
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static int makePrepareFlags() {
        ReentrantReadWriteLock reentrantReadWriteLock = sSoSourcesLock;
        reentrantReadWriteLock.writeLock().lock();
        try {
            int i = sFlags;
            boolean A1S = AnonymousClass000.A1S(i & 2);
            int i2 = A1S;
            if ((i & 256) != 0) {
                i2 = (A1S ? 1 : 0) | 4;
            }
            return i2;
        } finally {
            AnonymousClass002.A1R(reentrantReadWriteLock);
        }
    }

    public static void prependSoSource(SoSource soSource) {
        ReentrantReadWriteLock reentrantReadWriteLock = sSoSourcesLock;
        reentrantReadWriteLock.writeLock().lock();
        try {
            assertInitialized();
            soSource.prepare(makePrepareFlags());
            SoSource[] soSourceArr = new SoSource[sSoSources.length + 1];
            soSourceArr[0] = soSource;
            System.arraycopy(sSoSources, 0, soSourceArr, 1, sSoSources.length);
            sSoSources = soSourceArr;
            sSoSourcesVersion.getAndIncrement();
        } finally {
            AnonymousClass002.A1R(reentrantReadWriteLock);
        }
    }

    public static void setInTestMode() {
        TestOnlyUtils.setSoSources(new SoSource[]{new NoopSoSource()});
    }

    public static void setSystemLoadLibraryWrapper(SystemLoadLibraryWrapper systemLoadLibraryWrapper) {
        sSystemLoadLibraryWrapper = systemLoadLibraryWrapper;
    }

    public static void AddSystemLibSoSource(ArrayList arrayList, String[] strArr) {
        String str = SysUtil.MarshmallowSysdeps.is64Bit() ? "/system/lib64:/vendor/lib64" : "/system/lib:/vendor/lib";
        String str2 = System.getenv("LD_LIBRARY_PATH");
        if (str2 != null && !str2.equals("")) {
            str = C00170Hu.A0B(str, ":", str2);
        }
        Iterator it = new HashSet(Arrays.asList(str.split(":"))).iterator();
        while (it.hasNext()) {
            arrayList.add(new DirectorySoSource(AnonymousClass002.A0d(AnonymousClass001.A0y(it)), 2, strArr));
        }
    }

    public static void addBackupSoSourceFromSplitApk(Context context, int i, ArrayList arrayList) {
        if (context.getApplicationInfo().splitSourceDirs != null) {
            String[] strArr = context.getApplicationInfo().splitSourceDirs;
            int length = strArr.length;
            int i2 = 0;
            int i3 = 0;
            while (i2 < length) {
                int i4 = i3 + 1;
                ApkSoSource apkSoSource = new ApkSoSource(context, AnonymousClass002.A0d(strArr[i2]), AnonymousClass003.A0S(AnonymousClass000.A0n(SO_STORE_NAME_SPLIT), i3), i);
                if (Log.isLoggable(TAG, 3)) {
                    apkSoSource.toString();
                }
                arrayList.add(apkSoSource);
                i2++;
                i3 = i4;
            }
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:17:0x002f, code lost:
    
        if (r1 != false) goto L32;
     */
    /* JADX WARN: Code restructure failed: missing block: B:20:0x0038, code lost:
    
        android.util.Log.e(com.facebook.soloader.SoLoader.TAG, X.AnonymousClass000.A0k(r3, X.AnonymousClass000.A0n("abi not supported: ")));
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static boolean areSoSourcesAbisSupported() {
        /*
            java.util.concurrent.locks.ReentrantReadWriteLock r12 = X.AnonymousClass002.A13()
            com.facebook.soloader.SoSource[] r0 = com.facebook.soloader.SoLoader.sSoSources     // Catch: java.lang.Throwable -> L51
            r11 = 0
            if (r0 == 0) goto L4d
            java.lang.String[] r10 = com.facebook.soloader.SysUtil.MarshmallowSysdeps.getSupportedAbis()     // Catch: java.lang.Throwable -> L51
            com.facebook.soloader.SoSource[] r9 = com.facebook.soloader.SoLoader.sSoSources     // Catch: java.lang.Throwable -> L51
            int r8 = r9.length     // Catch: java.lang.Throwable -> L51
            r7 = 0
        L11:
            if (r7 >= r8) goto L48
            r0 = r9[r7]     // Catch: java.lang.Throwable -> L51
            java.lang.String[] r6 = r0.getSoSourceAbis()     // Catch: java.lang.Throwable -> L51
            int r5 = r6.length     // Catch: java.lang.Throwable -> L51
            r4 = 0
        L1b:
            if (r4 >= r5) goto L35
            r3 = r6[r4]     // Catch: java.lang.Throwable -> L51
            r2 = 0
            r1 = 0
        L21:
            int r0 = r10.length     // Catch: java.lang.Throwable -> L51
            if (r2 >= r0) goto L2f
            if (r1 != 0) goto L32
            r0 = r10[r2]     // Catch: java.lang.Throwable -> L51
            boolean r1 = r3.equals(r0)     // Catch: java.lang.Throwable -> L51
            int r2 = r2 + 1
            goto L21
        L2f:
            if (r1 != 0) goto L32
            goto L38
        L32:
            int r4 = r4 + 1
            goto L1b
        L35:
            int r7 = r7 + 1
            goto L11
        L38:
            java.lang.String r1 = "SoLoader"
            java.lang.String r0 = "abi not supported: "
            java.lang.StringBuilder r0 = X.AnonymousClass000.A0n(r0)     // Catch: java.lang.Throwable -> L51
            java.lang.String r0 = X.AnonymousClass000.A0k(r3, r0)     // Catch: java.lang.Throwable -> L51
            android.util.Log.e(r1, r0)     // Catch: java.lang.Throwable -> L51
            goto L4d
        L48:
            X.AnonymousClass001.A1R(r12)
            r11 = 1
            return r11
        L4d:
            X.AnonymousClass001.A1R(r12)
            return r11
        L51:
            r0 = move-exception
            X.AnonymousClass001.A1R(r12)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.soloader.SoLoader.areSoSourcesAbisSupported():boolean");
    }

    public static void assertInitialized() {
        if (!isInitialized()) {
            throw AnonymousClass000.A0Z("SoLoader.init() not yet called");
        }
    }

    public static String[] getLibraryDependencies(String str) {
        ReentrantReadWriteLock A13 = AnonymousClass002.A13();
        try {
            String[] strArr = null;
            if (sSoSources != null) {
                int i = 0;
                while (strArr == null) {
                    if (i >= sSoSources.length) {
                        break;
                    }
                    strArr = sSoSources[i].getLibraryDependencies(str);
                    i++;
                }
            }
            return strArr;
        } finally {
            AnonymousClass001.A1R(A13);
        }
    }

    public static String getLibraryPath(String str) {
        ReentrantReadWriteLock A13 = AnonymousClass002.A13();
        try {
            String str2 = null;
            if (sSoSources != null) {
                int i = 0;
                while (str2 == null) {
                    if (i >= sSoSources.length) {
                        break;
                    }
                    str2 = sSoSources[i].getLibraryPath(str);
                    i++;
                }
            }
            return str2;
        } finally {
            AnonymousClass001.A1R(A13);
        }
    }

    public static Method getNativeLoadRuntimeMethod() {
        return null;
    }

    public static File getSoFile(String str) {
        File soFileByName;
        String mapLibName = MergedSoMapping.mapLibName(str);
        if (mapLibName != null) {
            str = mapLibName;
        }
        String mapLibraryName = System.mapLibraryName(str);
        ReentrantReadWriteLock A13 = AnonymousClass002.A13();
        try {
            if (sSoSources != null) {
                for (int i = 0; i < sSoSources.length; i++) {
                    try {
                        soFileByName = sSoSources[i].getSoFileByName(mapLibraryName);
                    } catch (IOException unused) {
                    }
                    if (soFileByName != null) {
                        return soFileByName;
                    }
                }
            }
            AnonymousClass001.A1R(A13);
            return null;
        } finally {
            AnonymousClass001.A1R(A13);
        }
    }

    public static void init(Context context, boolean z) {
        boolean A1S = AnonymousClass000.A1S(z ? 1 : 0);
        try {
            init(context, A1S ? 1 : 0, null, DEFAULT_DENY_LIST);
        } catch (IOException e) {
            throw new RuntimeException(e);
        }
    }

    public static boolean loadLibrary(String str, int i) {
        SystemLoadLibraryWrapper systemLoadLibraryWrapper;
        Boolean loadLibraryOnNonAndroid = loadLibraryOnNonAndroid(str);
        if (loadLibraryOnNonAndroid != null) {
            return loadLibraryOnNonAndroid.booleanValue();
        }
        if (!isEnabled) {
            return NativeLoader.loadLibrary(str, 0);
        }
        int i2 = sAppType;
        if ((i2 == 2 || i2 == 3) && (systemLoadLibraryWrapper = sSystemLoadLibraryWrapper) != null) {
            systemLoadLibraryWrapper.loadLibrary(str);
            return true;
        }
        String mapLibName = MergedSoMapping.mapLibName(str);
        String str2 = str;
        if (mapLibName != null) {
            str2 = mapLibName;
        }
        return loadLibraryBySoName(System.mapLibraryName(str2), str, mapLibName, i, null);
    }

    public static String makeLdLibraryPath() {
        ReentrantReadWriteLock A13 = AnonymousClass002.A13();
        try {
            assertInitialized();
            ArrayList A0v = AnonymousClass000.A0v();
            SoSource[] soSourceArr = sSoSources;
            if (soSourceArr != null) {
                for (SoSource soSource : soSourceArr) {
                    soSource.addToLdLibraryPath(A0v);
                }
            }
            return TextUtils.join(":", A0v);
        } finally {
            AnonymousClass001.A1R(A13);
        }
    }

    public static File unpackLibraryAndDependencies(String str) {
        assertInitialized();
        try {
            return unpackLibraryBySoName(System.mapLibraryName(str));
        } catch (IOException e) {
            throw new RuntimeException(e);
        }
    }

    public static File unpackLibraryBySoName(String str) {
        ReentrantReadWriteLock A13 = AnonymousClass002.A13();
        try {
            for (SoSource soSource : sSoSources) {
                File unpackLibrary = soSource.unpackLibrary(str);
                if (unpackLibrary != null) {
                    return unpackLibrary;
                }
            }
            AnonymousClass001.A1R(A13);
            throw new FileNotFoundException(str);
        } finally {
            AnonymousClass001.A1R(A13);
        }
    }

    public static boolean useDepsFile(Context context, boolean z, boolean z2) {
        return NativeDeps.useDepsFile(context, z, z2);
    }

    public static void init(Context context, int i, SoFileLoader soFileLoader) {
        init(context, i, soFileLoader, DEFAULT_DENY_LIST);
    }

    public static boolean loadLibrary(String str) {
        if (isEnabled) {
            return loadLibrary(str, 0);
        }
        return NativeLoader.loadLibrary(str, 0);
    }

    public static void loadLibraryBySoName(String str, int i, StrictMode.ThreadPolicy threadPolicy) {
        loadLibraryBySoNameImpl(str, null, null, i, threadPolicy);
    }

    public static void init(Context context, int i, SoFileLoader soFileLoader, String[] strArr) {
        if (!isInitialized()) {
            StrictMode.ThreadPolicy allowThreadDiskWrites = StrictMode.allowThreadDiskWrites();
            try {
                boolean initEnableConfig = initEnableConfig(context);
                isEnabled = initEnableConfig;
                if (initEnableConfig) {
                    int appType = getAppType(context, i);
                    sAppType = appType;
                    if ((i & 128) == 0 && SysUtil.MarshmallowSysdeps.isSupportedDirectLoad(context, appType)) {
                        i |= 72;
                    }
                    initSoLoader(soFileLoader);
                    initSoSources(context, i, strArr);
                    NativeLoader.initIfUninitialized(new NativeLoaderToSoLoaderDelegate());
                } else {
                    initDummySoSource();
                    NativeLoader.initIfUninitialized(new SystemDelegate());
                }
            } finally {
                StrictMode.setThreadPolicy(allowThreadDiskWrites);
            }
        }
    }

    public static void init(Context context, int i) {
        init(context, i, null, DEFAULT_DENY_LIST);
    }
}
