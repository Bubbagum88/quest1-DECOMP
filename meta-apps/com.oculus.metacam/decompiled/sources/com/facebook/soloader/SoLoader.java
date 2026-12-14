package com.facebook.soloader;

import android.content.Context;
import android.os.Build;
import android.os.StrictMode;
import android.os.Trace;
import android.text.TextUtils;
import android.util.Log;
import com.facebook.acra.CrashTimeDataCollector;
import com.facebook.acra.LogCatCollector;
import com.facebook.acra.util.minidump.MinidumpReader;
import com.facebook.common.build.config.BuildConfig;
import com.facebook.soloader.SysUtil;
import com.facebook.soloader.nativeloader.NativeLoader;
import com.facebook.traffic.knob.InbandTelemetryBweEstimate;
import java.io.File;
import java.io.FileInputStream;
import java.io.IOException;
import java.lang.reflect.Method;
import java.math.BigInteger;
import java.security.MessageDigest;
import java.security.NoSuchAlgorithmException;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collections;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Map;
import java.util.Set;
import java.util.concurrent.ConcurrentHashMap;
import java.util.concurrent.atomic.AtomicInteger;
import java.util.concurrent.locks.ReentrantReadWriteLock;
import javax.annotation.Nullable;
import javax.annotation.concurrent.GuardedBy;
import javax.annotation.concurrent.ThreadSafe;
import org.webrtc.EglBase14Impl;

@ThreadSafe
/* loaded from: classes.dex */
public class SoLoader {
    public static final boolean SYSTRACE_LIBRARY_LOADING;
    public static String VERSION = "0.10.5";

    @GuardedBy("sSoSourcesLock")
    @Nullable
    public static ApplicationSoSource sApplicationSoSource;

    @GuardedBy("sSoSourcesLock")
    @Nullable
    public static UnpackingSoSource[] sBackupSoSources;

    @GuardedBy("sSoSourcesLock")
    public static int sFlags;

    @Nullable
    public static SoFileLoader sSoFileLoader;
    public static final ReentrantReadWriteLock sSoSourcesLock = new ReentrantReadWriteLock();

    @GuardedBy("sSoSourcesLock")
    @Nullable
    public static volatile SoSource[] sSoSources = null;

    @GuardedBy("sSoSourcesLock")
    public static final AtomicInteger sSoSourcesVersion = new AtomicInteger(0);

    @GuardedBy("SoLoader.class")
    public static final HashSet<String> sLoadedLibraries = new HashSet<>();

    @GuardedBy("SoLoader.class")
    public static final Map<String, Object> sLoadingLibraries = new HashMap();
    public static final Set<String> sLoadedAndMergedLibraries = Collections.newSetFromMap(new ConcurrentHashMap());

    @Nullable
    public static SystemLoadLibraryWrapper sSystemLoadLibraryWrapper = null;
    public static boolean isEnabled = true;
    public static final String[] DEFAULT_DENY_LIST = {System.mapLibraryName("breakpad")};
    public static int sAppType = 0;

    public static final class WrongAbiError extends UnsatisfiedLinkError {
        public WrongAbiError(Throwable th, String str) {
            super("APK was built for a different platform. Supported ABIs: " + Arrays.toString(SysUtil.getSupportedAbis()) + " error: " + str);
            initCause(th);
        }
    }

    static {
        boolean z = false;
        try {
            if (Build.VERSION.SDK_INT >= 18) {
                z = true;
            }
        } catch (NoClassDefFoundError | UnsatisfiedLinkError unused) {
        }
        SYSTRACE_LIBRARY_LOADING = z;
    }

    public static void addApplicationSoSource(Context context, ArrayList<SoSource> arrayList, int i) {
        if (Build.VERSION.SDK_INT <= 17) {
            i |= 1;
        }
        sApplicationSoSource = new ApplicationSoSource(context, i);
        if (Log.isLoggable("SoLoader", 3)) {
            Log.d("SoLoader", "adding application source: " + sApplicationSoSource.toString());
        }
        arrayList.add(0, sApplicationSoSource);
    }

    public static void assertInitialized() {
        if (!isInitialized()) {
            throw new IllegalStateException("SoLoader.init() not yet called");
        }
    }

    public static void doLoadLibraryBySoName(String str, int i, @Nullable StrictMode.ThreadPolicy threadPolicy) throws UnsatisfiedLinkError {
        boolean z;
        StrictMode.ThreadPolicy threadPolicy2 = threadPolicy;
        ReentrantReadWriteLock reentrantReadWriteLock = sSoSourcesLock;
        reentrantReadWriteLock.readLock().lock();
        try {
            if (sSoSources == null) {
                Log.e("SoLoader", "Could not load: " + str + " because no SO source exists");
                throw new UnsatisfiedLinkError("couldn't find DSO to load: " + str);
            }
            reentrantReadWriteLock.readLock().unlock();
            int i2 = 0;
            if (threadPolicy == null) {
                threadPolicy2 = StrictMode.allowThreadDiskReads();
                z = true;
            } else {
                z = false;
            }
            boolean z2 = SYSTRACE_LIBRARY_LOADING;
            if (z2) {
                Api18TraceUtils.beginTraceSection("SoLoader.loadLibrary[", str, "]");
            }
            try {
                reentrantReadWriteLock.readLock().lock();
                int i3 = 0;
                int i4 = 0;
                while (i3 == 0) {
                    try {
                        if (i4 < sSoSources.length) {
                            i3 = sSoSources[i4].loadLibrary(str, i, threadPolicy2);
                            if (i3 == 3 && sBackupSoSources != null) {
                                if (Log.isLoggable("SoLoader", 3)) {
                                    Log.d("SoLoader", "Trying backup SoSource for " + str);
                                }
                                for (UnpackingSoSource unpackingSoSource : sBackupSoSources) {
                                    unpackingSoSource.prepare(str);
                                    int loadLibrary = unpackingSoSource.loadLibrary(str, i, threadPolicy2);
                                    if (loadLibrary == 1) {
                                        i3 = loadLibrary;
                                        break;
                                    }
                                }
                            } else {
                                i4++;
                            }
                        }
                    } catch (Throwable th) {
                        throw th;
                    }
                }
                try {
                    if (z2) {
                        Trace.endSection();
                    }
                    if (z) {
                        StrictMode.setThreadPolicy(threadPolicy2);
                    }
                    if (i3 == 0 || i3 == 3) {
                        StringBuilder sb = new StringBuilder();
                        sb.append("couldn't find DSO to load: ");
                        sb.append(str);
                        reentrantReadWriteLock.readLock().lock();
                        while (i2 < sSoSources.length) {
                            sb.append("\n\tSoSource ");
                            sb.append(i2);
                            sb.append(": ");
                            sb.append(sSoSources[i2].toString());
                            i2++;
                        }
                        ApplicationSoSource applicationSoSource = sApplicationSoSource;
                        if (applicationSoSource != null) {
                            File nativeLibDirFromContext = ApplicationSoSource.getNativeLibDirFromContext(applicationSoSource.getUpdatedContext());
                            sb.append("\n\tNative lib dir: ");
                            sb.append(nativeLibDirFromContext.getAbsolutePath());
                            sb.append(LogCatCollector.NEWLINE);
                        }
                        reentrantReadWriteLock.readLock().unlock();
                        sb.append(" result: ");
                        sb.append(i3);
                        String sb2 = sb.toString();
                        Log.e("SoLoader", sb2);
                        throw new UnsatisfiedLinkError(sb2);
                    }
                } catch (Throwable th2) {
                    th = th2;
                    i2 = i3;
                    if (z2) {
                        Trace.endSection();
                    }
                    if (z) {
                        StrictMode.setThreadPolicy(threadPolicy2);
                    }
                    if (i2 == 0 || i2 == 3) {
                        StringBuilder sb3 = new StringBuilder();
                        sb3.append("couldn't find DSO to load: ");
                        sb3.append(str);
                        String message = th.getMessage();
                        if (message == null) {
                            message = th.toString();
                        }
                        sb3.append(" caused by: ");
                        sb3.append(message);
                        th.printStackTrace();
                        sb3.append(" result: ");
                        sb3.append(i2);
                        String sb4 = sb3.toString();
                        Log.e("SoLoader", sb4);
                        UnsatisfiedLinkError unsatisfiedLinkError = new UnsatisfiedLinkError(sb4);
                        unsatisfiedLinkError.initCause(th);
                        throw unsatisfiedLinkError;
                    }
                }
            } catch (Throwable th3) {
                th = th3;
            }
        } finally {
            reentrantReadWriteLock.readLock().unlock();
        }
    }

    public static int getApplicationSoSourceFlags() {
        int i = sAppType;
        if (i == 1) {
            return 0;
        }
        if (i == 2 || i == 3) {
            return 1;
        }
        throw new RuntimeException("Unsupported app type, we should not reach here");
    }

    /* JADX WARN: Removed duplicated region for block: B:26:0x0052 A[Catch: all -> 0x00c1, TryCatch #0 {all -> 0x00c1, blocks: (B:7:0x000b, B:11:0x0013, B:14:0x0017, B:16:0x0045, B:21:0x0028, B:24:0x004e, B:26:0x0052, B:28:0x0056, B:31:0x005d, B:33:0x0068, B:37:0x006f, B:39:0x0077, B:40:0x0095, B:42:0x009b, B:44:0x00a1, B:45:0x00a3, B:48:0x00b2), top: B:6:0x000b }] */
    /* JADX WARN: Removed duplicated region for block: B:48:0x00b2 A[Catch: all -> 0x00c1, TRY_LEAVE, TryCatch #0 {all -> 0x00c1, blocks: (B:7:0x000b, B:11:0x0013, B:14:0x0017, B:16:0x0045, B:21:0x0028, B:24:0x004e, B:26:0x0052, B:28:0x0056, B:31:0x005d, B:33:0x0068, B:37:0x006f, B:39:0x0077, B:40:0x0095, B:42:0x009b, B:44:0x00a1, B:45:0x00a3, B:48:0x00b2), top: B:6:0x000b }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void init(android.content.Context r7, int r8, @javax.annotation.Nullable com.facebook.soloader.SoFileLoader r9, java.lang.String[] r10) throws java.io.IOException {
        /*
            boolean r0 = isInitialized()
            if (r0 == 0) goto L7
            return
        L7:
            android.os.StrictMode$ThreadPolicy r6 = android.os.StrictMode.allowThreadDiskWrites()
            int r1 = android.os.Build.VERSION.SDK_INT     // Catch: java.lang.Throwable -> Lc1
            r4 = 1
            r0 = 23
            if (r1 < r0) goto L4e
            r5 = 0
            java.lang.String r3 = r7.getPackageName()     // Catch: java.lang.Exception -> L26 java.lang.Throwable -> Lc1
            android.content.pm.PackageManager r1 = r7.getPackageManager()     // Catch: java.lang.Exception -> L24 java.lang.Throwable -> Lc1
            r0 = 128(0x80, float:1.8E-43)
            android.content.pm.ApplicationInfo r0 = r1.getApplicationInfo(r3, r0)     // Catch: java.lang.Exception -> L24 java.lang.Throwable -> Lc1
            android.os.Bundle r5 = r0.metaData     // Catch: java.lang.Exception -> L24 java.lang.Throwable -> Lc1
            goto L43
        L24:
            r2 = move-exception
            goto L28
        L26:
            r2 = move-exception
            r3 = r5
        L28:
            java.lang.StringBuilder r1 = new java.lang.StringBuilder     // Catch: java.lang.Throwable -> Lc1
            r1.<init>()     // Catch: java.lang.Throwable -> Lc1
            java.lang.String r0 = "Unexpected issue with package manager ("
            r1.append(r0)     // Catch: java.lang.Throwable -> Lc1
            r1.append(r3)     // Catch: java.lang.Throwable -> Lc1
            java.lang.String r0 = ")"
            r1.append(r0)     // Catch: java.lang.Throwable -> Lc1
            java.lang.String r1 = r1.toString()     // Catch: java.lang.Throwable -> Lc1
            java.lang.String r0 = "SoLoader"
            android.util.Log.w(r0, r1, r2)     // Catch: java.lang.Throwable -> Lc1
        L43:
            if (r5 == 0) goto L4e
            java.lang.String r0 = "com.facebook.soloader.enabled"
            boolean r0 = r5.getBoolean(r0, r4)     // Catch: java.lang.Throwable -> Lc1
            if (r0 != 0) goto L4e
            r4 = 0
        L4e:
            com.facebook.soloader.SoLoader.isEnabled = r4     // Catch: java.lang.Throwable -> Lc1
            if (r4 == 0) goto Lb2
            int r4 = com.facebook.soloader.SoLoader.sAppType     // Catch: java.lang.Throwable -> Lc1
            if (r4 != 0) goto L95
            r0 = r8 & 32
            r4 = 1
            if (r0 != 0) goto L95
            if (r7 == 0) goto L95
            android.content.pm.ApplicationInfo r3 = r7.getApplicationInfo()     // Catch: java.lang.Throwable -> Lc1
            int r2 = r3.flags     // Catch: java.lang.Throwable -> Lc1
            r0 = r2 & r4
            r1 = 3
            if (r0 == 0) goto L6f
            r0 = r2 & 128(0x80, float:1.8E-43)
            if (r0 == 0) goto L6e
            r4 = 3
            goto L6f
        L6e:
            r4 = 2
        L6f:
            java.lang.String r2 = "SoLoader"
            boolean r0 = android.util.Log.isLoggable(r2, r1)     // Catch: java.lang.Throwable -> Lc1
            if (r0 == 0) goto L95
            java.lang.StringBuilder r1 = new java.lang.StringBuilder     // Catch: java.lang.Throwable -> Lc1
            r1.<init>()     // Catch: java.lang.Throwable -> Lc1
            java.lang.String r0 = "ApplicationInfo.flags is: "
            r1.append(r0)     // Catch: java.lang.Throwable -> Lc1
            int r0 = r3.flags     // Catch: java.lang.Throwable -> Lc1
            r1.append(r0)     // Catch: java.lang.Throwable -> Lc1
            java.lang.String r0 = " appType is: "
            r1.append(r0)     // Catch: java.lang.Throwable -> Lc1
            r1.append(r4)     // Catch: java.lang.Throwable -> Lc1
            java.lang.String r0 = r1.toString()     // Catch: java.lang.Throwable -> Lc1
            android.util.Log.d(r2, r0)     // Catch: java.lang.Throwable -> Lc1
        L95:
            com.facebook.soloader.SoLoader.sAppType = r4     // Catch: java.lang.Throwable -> Lc1
            r0 = r8 & 128(0x80, float:1.8E-43)
            if (r0 != 0) goto La3
            boolean r0 = com.facebook.soloader.SysUtil.isSupportedDirectLoad(r7, r4)     // Catch: java.lang.Throwable -> Lc1
            if (r0 == 0) goto La3
            r8 = r8 | 72
        La3:
            initSoLoader(r9)     // Catch: java.lang.Throwable -> Lc1
            initSoSources(r7, r8, r10)     // Catch: java.lang.Throwable -> Lc1
            com.facebook.soloader.NativeLoaderToSoLoaderDelegate r0 = new com.facebook.soloader.NativeLoaderToSoLoaderDelegate     // Catch: java.lang.Throwable -> Lc1
            r0.<init>()     // Catch: java.lang.Throwable -> Lc1
            com.facebook.soloader.nativeloader.NativeLoader.initIfUninitialized(r0)     // Catch: java.lang.Throwable -> Lc1
            goto Lbd
        Lb2:
            initDummySoSource()     // Catch: java.lang.Throwable -> Lc1
            com.facebook.soloader.nativeloader.SystemDelegate r0 = new com.facebook.soloader.nativeloader.SystemDelegate     // Catch: java.lang.Throwable -> Lc1
            r0.<init>()     // Catch: java.lang.Throwable -> Lc1
            com.facebook.soloader.nativeloader.NativeLoader.initIfUninitialized(r0)     // Catch: java.lang.Throwable -> Lc1
        Lbd:
            android.os.StrictMode.setThreadPolicy(r6)
            return
        Lc1:
            r0 = move-exception
            android.os.StrictMode.setThreadPolicy(r6)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.soloader.SoLoader.init(android.content.Context, int, com.facebook.soloader.SoFileLoader, java.lang.String[]):void");
    }

    public static void initDummySoSource() {
        if (sSoSources != null) {
            return;
        }
        ReentrantReadWriteLock reentrantReadWriteLock = sSoSourcesLock;
        reentrantReadWriteLock.writeLock().lock();
        try {
            if (sSoSources != null) {
                return;
            }
            sSoSources = new SoSource[0];
        } finally {
            reentrantReadWriteLock.writeLock().unlock();
        }
    }

    public static synchronized void initSoLoader(@Nullable SoFileLoader soFileLoader) {
        synchronized (SoLoader.class) {
            if (soFileLoader == null) {
                if (sSoFileLoader != null) {
                    return;
                }
            }
            if (soFileLoader != null) {
                sSoFileLoader = soFileLoader;
                return;
            }
            final Runtime runtime = Runtime.getRuntime();
            int i = Build.VERSION.SDK_INT;
            final Method method = null;
            if (i >= 23 && i <= 27) {
                try {
                    Method declaredMethod = Runtime.class.getDeclaredMethod("nativeLoad", String.class, ClassLoader.class, String.class);
                    declaredMethod.setAccessible(true);
                    method = declaredMethod;
                } catch (NoSuchMethodException | SecurityException e) {
                    Log.w("SoLoader", "Cannot get nativeLoad method", e);
                }
            }
            final boolean z = method != null;
            final String classLoaderLdLoadLibrary = z ? SysUtil.Api14Utils.getClassLoaderLdLoadLibrary() : null;
            final String makeNonZipPath = makeNonZipPath(classLoaderLdLoadLibrary);
            sSoFileLoader = new SoFileLoader() { // from class: com.facebook.soloader.SoLoader.1
                private String getLibHash(String str) {
                    try {
                        File file = new File(str);
                        MessageDigest messageDigest = MessageDigest.getInstance("MD5");
                        FileInputStream fileInputStream = new FileInputStream(file);
                        try {
                            byte[] bArr = new byte[4096];
                            while (true) {
                                int read = fileInputStream.read(bArr);
                                if (read > 0) {
                                    messageDigest.update(bArr, 0, read);
                                } else {
                                    String format = String.format("%32x", new BigInteger(1, messageDigest.digest()));
                                    fileInputStream.close();
                                    return format;
                                }
                            }
                        } catch (Throwable th) {
                            try {
                                fileInputStream.close();
                            } catch (Throwable unused) {
                            }
                            throw th;
                        }
                    } catch (IOException | SecurityException | NoSuchAlgorithmException e2) {
                        return e2.toString();
                    }
                }

                /*  JADX ERROR: JadxRuntimeException in pass: RegionMakerVisitor
                    jadx.core.utils.exceptions.JadxRuntimeException: Can't find top splitter block for handler:B:29:0x006a
                    	at jadx.core.utils.BlockUtils.getTopSplitterForHandler(BlockUtils.java:1179)
                    	at jadx.core.dex.visitors.regions.maker.ExcHandlersRegionMaker.collectHandlerRegions(ExcHandlersRegionMaker.java:53)
                    	at jadx.core.dex.visitors.regions.maker.ExcHandlersRegionMaker.process(ExcHandlersRegionMaker.java:38)
                    	at jadx.core.dex.visitors.regions.RegionMakerVisitor.visit(RegionMakerVisitor.java:27)
                    */
                @Override // com.facebook.soloader.SoFileLoader
                public void load(java.lang.String r9, int r10) {
                    /*
                        r8 = this;
                        boolean r0 = r1
                        if (r0 == 0) goto Lb7
                        r0 = 4
                        r10 = r10 & r0
                        r7 = 1
                        r6 = 0
                        if (r10 != r0) goto L14
                        r0 = 1
                    Lb:
                        if (r0 == 0) goto L11
                        java.lang.String r3 = r2
                    Lf:
                        r4 = 0
                        goto L16
                    L11:
                        java.lang.String r3 = r3
                        goto Lf
                    L14:
                        r0 = 0
                        goto Lb
                    L16:
                        java.lang.Runtime r5 = r4     // Catch: java.lang.reflect.InvocationTargetException -> L6d java.lang.IllegalArgumentException -> L6f java.lang.IllegalAccessException -> L71 java.lang.Throwable -> L89
                        monitor-enter(r5)     // Catch: java.lang.reflect.InvocationTargetException -> L6d java.lang.IllegalArgumentException -> L6f java.lang.IllegalAccessException -> L71 java.lang.Throwable -> L89
                        java.lang.reflect.Method r2 = r5     // Catch: java.lang.Throwable -> L6a
                        r0 = 3
                        java.lang.Object[] r1 = new java.lang.Object[r0]     // Catch: java.lang.Throwable -> L6a
                        r1[r6] = r9     // Catch: java.lang.Throwable -> L6a
                        java.lang.Class<com.facebook.soloader.SoLoader> r0 = com.facebook.soloader.SoLoader.class
                        java.lang.ClassLoader r0 = r0.getClassLoader()     // Catch: java.lang.Throwable -> L6a
                        r1[r7] = r0     // Catch: java.lang.Throwable -> L6a
                        r0 = 2
                        r1[r0] = r3     // Catch: java.lang.Throwable -> L6a
                        java.lang.Object r2 = r2.invoke(r5, r1)     // Catch: java.lang.Throwable -> L6a
                        java.lang.String r2 = (java.lang.String) r2     // Catch: java.lang.Throwable -> L6a
                        if (r2 != 0) goto L61
                        monitor-exit(r5)     // Catch: java.lang.Throwable -> L67
                        if (r2 == 0) goto L60
                        java.lang.StringBuilder r1 = new java.lang.StringBuilder
                        r1.<init>()
                        java.lang.String r0 = "Error when loading lib: "
                        r1.append(r0)
                        r1.append(r2)
                        java.lang.String r0 = " lib hash: "
                        r1.append(r0)
                        java.lang.String r0 = r8.getLibHash(r9)
                        r1.append(r0)
                        java.lang.String r0 = " search path is "
                        r1.append(r0)
                        r1.append(r3)
                        java.lang.String r1 = r1.toString()
                        java.lang.String r0 = "SoLoader"
                        android.util.Log.e(r0, r1)
                    L60:
                        return
                    L61:
                        java.lang.UnsatisfiedLinkError r0 = new java.lang.UnsatisfiedLinkError     // Catch: java.lang.Throwable -> L67
                        r0.<init>(r2)     // Catch: java.lang.Throwable -> L67
                        throw r0     // Catch: java.lang.Throwable -> L67
                    L67:
                        r0 = move-exception
                        r4 = r2
                        goto L6b
                    L6a:
                        r0 = move-exception
                    L6b:
                        monitor-exit(r5)     // Catch: java.lang.Throwable -> L6a
                        throw r0     // Catch: java.lang.reflect.InvocationTargetException -> L6d java.lang.IllegalArgumentException -> L6f java.lang.IllegalAccessException -> L71 java.lang.Throwable -> L89
                    L6d:
                        r2 = move-exception
                        goto L72
                    L6f:
                        r2 = move-exception
                        goto L72
                    L71:
                        r2 = move-exception
                    L72:
                        java.lang.StringBuilder r1 = new java.lang.StringBuilder     // Catch: java.lang.Throwable -> L89
                        r1.<init>()     // Catch: java.lang.Throwable -> L89
                        java.lang.String r0 = "Error: Cannot load "
                        r1.append(r0)     // Catch: java.lang.Throwable -> L89
                        r1.append(r9)     // Catch: java.lang.Throwable -> L89
                        java.lang.String r4 = r1.toString()     // Catch: java.lang.Throwable -> L89
                        java.lang.RuntimeException r0 = new java.lang.RuntimeException     // Catch: java.lang.Throwable -> L89
                        r0.<init>(r4, r2)     // Catch: java.lang.Throwable -> L89
                        throw r0     // Catch: java.lang.Throwable -> L89
                    L89:
                        r2 = move-exception
                        if (r4 == 0) goto Lb6
                        java.lang.StringBuilder r1 = new java.lang.StringBuilder
                        r1.<init>()
                        java.lang.String r0 = "Error when loading lib: "
                        r1.append(r0)
                        r1.append(r4)
                        java.lang.String r0 = " lib hash: "
                        r1.append(r0)
                        java.lang.String r0 = r8.getLibHash(r9)
                        r1.append(r0)
                        java.lang.String r0 = " search path is "
                        r1.append(r0)
                        r1.append(r3)
                        java.lang.String r1 = r1.toString()
                        java.lang.String r0 = "SoLoader"
                        android.util.Log.e(r0, r1)
                    Lb6:
                        throw r2
                    Lb7:
                        java.lang.System.load(r9)
                        return
                    */
                    throw new UnsupportedOperationException("Method not decompiled: com.facebook.soloader.SoLoader.AnonymousClass1.load(java.lang.String, int):void");
                }

                @Override // com.facebook.soloader.SoFileLoader
                public void loadBytes(String str, ElfByteChannel elfByteChannel, int i2) {
                    throw new UnsupportedOperationException();
                }
            };
        }
    }

    public static void initSoSources(Context context, int i, String[] strArr) throws IOException {
        if (sSoSources != null) {
            return;
        }
        ReentrantReadWriteLock reentrantReadWriteLock = sSoSourcesLock;
        reentrantReadWriteLock.writeLock().lock();
        try {
            if (sSoSources != null) {
                return;
            }
            sFlags = i;
            ArrayList arrayList = new ArrayList();
            String str = SysUtil.is64Bit() ? "/system/lib64:/vendor/lib64" : "/system/lib:/vendor/lib";
            String str2 = System.getenv("LD_LIBRARY_PATH");
            if (str2 != null && !str2.equals("")) {
                str = str + ":" + str2;
            }
            for (String str3 : new HashSet(Arrays.asList(str.split(":")))) {
                if (Log.isLoggable("SoLoader", 3)) {
                    Log.d("SoLoader", "adding system library source: " + str3);
                }
                arrayList.add(new DirectorySoSource(new File(str3), 2, strArr));
            }
            if (context != null) {
                if ((i & 1) == 0) {
                    if ((i & 64) != 0) {
                        if (Build.VERSION.SDK_INT >= 21 && context.getApplicationInfo().splitSourceDirs != null) {
                            for (String str4 : context.getApplicationInfo().splitSourceDirs) {
                                DirectApkSoSource directApkSoSource = new DirectApkSoSource(new File(str4));
                                if (Log.isLoggable("SoLoader", 3)) {
                                    Log.d("SoLoader", "validating/adding directApk source from splitApk: " + directApkSoSource.toString());
                                }
                                if (directApkSoSource.isValid()) {
                                    arrayList.add(0, directApkSoSource);
                                }
                            }
                        }
                        DirectApkSoSource directApkSoSource2 = new DirectApkSoSource(context);
                        if (Log.isLoggable("SoLoader", 3)) {
                            Log.d("SoLoader", "validating/adding directApk source: " + directApkSoSource2.toString());
                        }
                        if (directApkSoSource2.isValid()) {
                            arrayList.add(0, directApkSoSource2);
                        }
                    }
                    addApplicationSoSource(context, arrayList, getApplicationSoSourceFlags());
                    if ((sFlags & 8) != 0) {
                        sBackupSoSources = null;
                        File soStorePath = UnpackingSoSource.getSoStorePath(context, "lib-main");
                        try {
                            SysUtil.dumbDeleteRecursive(soStorePath);
                        } catch (IOException e) {
                            Log.w("SoLoader", "Failed to delete " + soStorePath.getCanonicalPath(), e);
                        }
                    } else {
                        File file = new File(context.getApplicationInfo().sourceDir);
                        ArrayList arrayList2 = new ArrayList();
                        ApkSoSource apkSoSource = new ApkSoSource(context, file, "lib-main", 1);
                        arrayList2.add(apkSoSource);
                        if (Log.isLoggable("SoLoader", 3)) {
                            Log.d("SoLoader", "adding backup source from : " + apkSoSource.toString());
                        }
                        if (Build.VERSION.SDK_INT >= 21 && context.getApplicationInfo().splitSourceDirs != null) {
                            if (Log.isLoggable("SoLoader", 3)) {
                                Log.d("SoLoader", "adding backup sources from split apks");
                            }
                            String[] strArr2 = context.getApplicationInfo().splitSourceDirs;
                            int length = strArr2.length;
                            int i2 = 0;
                            int i3 = 0;
                            while (i2 < length) {
                                File file2 = new File(strArr2[i2]);
                                StringBuilder sb = new StringBuilder();
                                sb.append("lib-");
                                int i4 = i3 + 1;
                                sb.append(i3);
                                ApkSoSource apkSoSource2 = new ApkSoSource(context, file2, sb.toString(), 1);
                                if (Log.isLoggable("SoLoader", 3)) {
                                    Log.d("SoLoader", "adding backup source: " + apkSoSource2.toString());
                                }
                                arrayList2.add(apkSoSource2);
                                i2++;
                                i3 = i4;
                            }
                        }
                        sBackupSoSources = (UnpackingSoSource[]) arrayList2.toArray(new UnpackingSoSource[arrayList2.size()]);
                        arrayList.addAll(0, arrayList2);
                    }
                } else {
                    addApplicationSoSource(context, arrayList, getApplicationSoSourceFlags());
                    sBackupSoSources = null;
                    if (Log.isLoggable("SoLoader", 3)) {
                        Log.d("SoLoader", "adding exo package source: lib-main");
                    }
                    arrayList.add(0, new ExoSoSource(context, "lib-main"));
                }
            }
            SoSource[] soSourceArr = (SoSource[]) arrayList.toArray(new SoSource[arrayList.size()]);
            int makePrepareFlags = makePrepareFlags();
            int length2 = soSourceArr.length;
            while (true) {
                int i5 = length2 - 1;
                if (length2 <= 0) {
                    break;
                }
                if (Log.isLoggable("SoLoader", 3)) {
                    Log.d("SoLoader", "Preparing SO source: " + soSourceArr[i5]);
                }
                boolean z = SYSTRACE_LIBRARY_LOADING;
                if (z) {
                    Api18TraceUtils.beginTraceSection("SoLoader", "_", soSourceArr[i5].getClass().getSimpleName());
                }
                soSourceArr[i5].prepare(makePrepareFlags);
                if (z) {
                    Trace.endSection();
                }
                length2 = i5;
            }
            sSoSources = soSourceArr;
            sSoSourcesVersion.getAndIncrement();
            if (Log.isLoggable("SoLoader", 3)) {
                Log.d("SoLoader", "init finish: " + sSoSources.length + " SO sources prepared");
            }
        } finally {
            reentrantReadWriteLock.writeLock().unlock();
        }
    }

    public static boolean isInitialized() {
        if (sSoSources != null) {
            return true;
        }
        ReentrantReadWriteLock reentrantReadWriteLock = sSoSourcesLock;
        reentrantReadWriteLock.readLock().lock();
        try {
            return sSoSources != null;
        } finally {
            reentrantReadWriteLock.readLock().unlock();
        }
    }

    public static boolean loadLibrary(String str) {
        return isEnabled ? loadLibrary(str, 0) : NativeLoader.loadLibrary(str, 0);
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    public static boolean loadLibrary(String str, int i) throws UnsatisfiedLinkError {
        char c;
        String str2;
        Boolean loadLibraryOnNonAndroid = loadLibraryOnNonAndroid(str);
        if (loadLibraryOnNonAndroid != null) {
            return loadLibraryOnNonAndroid.booleanValue();
        }
        if (!isEnabled) {
            return NativeLoader.loadLibrary(str, 0);
        }
        int i2 = sAppType;
        if ((i2 == 2 || i2 == 3) && 0 != 0) {
            throw new NullPointerException("loadLibrary");
        }
        switch (str.hashCode()) {
            case -2124368717:
                if (str.equals("simplejni")) {
                    c = '<';
                    break;
                }
                c = 65535;
                break;
            case -1924924588:
                if (str.equals("fbsystrace")) {
                    c = ')';
                    break;
                }
                c = 65535;
                break;
            case -1924024618:
                if (str.equals("mediastreaming-tslog")) {
                    c = '\n';
                    break;
                }
                c = 65535;
                break;
            case -1840151143:
                if (str.equals("mediastreaming-devicehealthmonitor")) {
                    c = 5;
                    break;
                }
                c = 65535;
                break;
            case -1808089254:
                if (str.equals("xplat_folly_futures_coreAndroid")) {
                    c = 'B';
                    break;
                }
                c = 65535;
                break;
            case -1776425186:
                if (str.equals("jniperflogger")) {
                    c = '-';
                    break;
                }
                c = 65535;
                break;
            case -1737939259:
                if (str.equals("debugpreferences")) {
                    c = 20;
                    break;
                }
                c = 65535;
                break;
            case -1693089264:
                if (str.equals("vrperfloggerjni")) {
                    c = '?';
                    break;
                }
                c = 65535;
                break;
            case -1670637125:
                if (str.equals("arvr_projects_metacam_native_captured_audio_renderer_captured_audio_renderer")) {
                    c = 15;
                    break;
                }
                c = 65535;
                break;
            case -1458421135:
                if (str.equals("proxygen_lib_utils_conn_quality")) {
                    c = '9';
                    break;
                }
                c = 65535;
                break;
            case -1392628331:
                if (str.equals("oktigon")) {
                    c = '5';
                    break;
                }
                c = 65535;
                break;
            case -1347925350:
                if (str.equals("flatbuffers")) {
                    c = 27;
                    break;
                }
                c = 65535;
                break;
            case -1306635078:
                if (str.equals("proxygen_lib_utils_logging")) {
                    c = ';';
                    break;
                }
                c = 65535;
                break;
            case -1294860436:
                if (str.equals("msysjniutils")) {
                    c = '4';
                    break;
                }
                c = 65535;
                break;
            case -1281161254:
                if (str.equals("fbexit")) {
                    c = 26;
                    break;
                }
                c = 65535;
                break;
            case -1186798753:
                if (str.equals("arvr_projects_metacam_native_logging_logging")) {
                    c = 16;
                    break;
                }
                c = 65535;
                break;
            case -1172417585:
                if (str.equals("android-video-protocol-eventlog")) {
                    c = 1;
                    break;
                }
                c = 65535;
                break;
            case -1057994467:
                if (str.equals("mediastreaming-sessionlog")) {
                    c = '\b';
                    break;
                }
                c = 65535;
                break;
            case -1050076869:
                if (str.equals("mnscertificateverifier")) {
                    c = '3';
                    break;
                }
                c = 65535;
                break;
            case -959223964:
                if (str.equals("graphql_signaling")) {
                    c = 21;
                    break;
                }
                c = 65535;
                break;
            case -951775939:
                if (str.equals("native_signaling_transport_interfaces")) {
                    c = 23;
                    break;
                }
                c = 65535;
                break;
            case -903088606:
                if (str.equals("openh264v211libdecoderAndroid")) {
                    c = 30;
                    break;
                }
                c = 65535;
                break;
            case -897020359:
                if (str.equals("sodium")) {
                    c = '=';
                    break;
                }
                c = 65535;
                break;
            case -886756630:
                if (str.equals("linkerutils")) {
                    c = '2';
                    break;
                }
                c = 65535;
                break;
            case -834886382:
                if (str.equals("castingservice")) {
                    c = 18;
                    break;
                }
                c = 65535;
                break;
            case -819479231:
                if (str.equals("proxygen_lib_utils_compression")) {
                    c = '8';
                    break;
                }
                c = 65535;
                break;
            case -783564789:
                if (str.equals("sharedauthenticationhelper")) {
                    c = 24;
                    break;
                }
                c = 65535;
                break;
            case -715765506:
                if (str.equals("mediastreaming")) {
                    c = '\f';
                    break;
                }
                c = 65535;
                break;
            case -583435830:
                if (str.equals("mediastreaming-livetrace")) {
                    c = 7;
                    break;
                }
                c = 65535;
                break;
            case -558793446:
                if (str.equals("mediastreaming-transport")) {
                    c = '\t';
                    break;
                }
                c = 65535;
                break;
            case -495807923:
                if (str.equals("xplat_oculus_realtimeinfra_mns_mns")) {
                    c = 'C';
                    break;
                }
                c = 65535;
                break;
            case -381653348:
                if (str.equals("fbacore-jni")) {
                    c = 25;
                    break;
                }
                c = 65535;
                break;
            case -253106228:
                if (str.equals("profiloextapi")) {
                    c = '6';
                    break;
                }
                c = 65535;
                break;
            case -143235895:
                if (str.equals("fbgloginit")) {
                    c = '\'';
                    break;
                }
                c = 65535;
                break;
            case -61423793:
                if (str.equals("asyncexecutor")) {
                    c = '\"';
                    break;
                }
                c = 65535;
                break;
            case -5559567:
                if (str.equals("mediastreaming-config")) {
                    c = 4;
                    break;
                }
                c = 65535;
                break;
            case 3260:
                if (str.equals(BuildConfig.FB_URL_SCHEME)) {
                    c = '&';
                    break;
                }
                c = 65535;
                break;
            case 3143491:
                if (str.equals("fizz")) {
                    c = '*';
                    break;
                }
                c = 65535;
                break;
            case 77349684:
                if (str.equals("breakpad")) {
                    c = '#';
                    break;
                }
                c = 65535;
                break;
            case 97224041:
                if (str.equals("fbjni")) {
                    c = '(';
                    break;
                }
                c = 65535;
                break;
            case 102970551:
                if (str.equals("liger")) {
                    c = '1';
                    break;
                }
                c = 65535;
                break;
            case 221123238:
                if (str.equals("force_dlopen")) {
                    c = '+';
                    break;
                }
                c = 65535;
                break;
            case 245693002:
                if (str.equals("openh264v211libencoderAndroid")) {
                    c = 31;
                    break;
                }
                c = 65535;
                break;
            case 451661819:
                if (str.equals("jniexecutors")) {
                    c = ',';
                    break;
                }
                c = 65535;
                break;
            case 569142353:
                if (str.equals("android-reachability-announcer")) {
                    c = 0;
                    break;
                }
                c = 65535;
                break;
            case 630692846:
                if (str.equals("arvr_third-party_zstd_zstd")) {
                    c = '!';
                    break;
                }
                c = 65535;
                break;
            case 656562322:
                if (str.equals("double-conversion")) {
                    c = '%';
                    break;
                }
                c = 65535;
                break;
            case 785965449:
                if (str.equals("proxygen_lib_utils_crypt")) {
                    c = ':';
                    break;
                }
                c = 65535;
                break;
            case 786596618:
                if (str.equals("liger-multiconnector")) {
                    c = '/';
                    break;
                }
                c = 65535;
                break;
            case 802603132:
                if (str.equals("breakpadabort")) {
                    c = '$';
                    break;
                }
                c = 65535;
                break;
            case 840553365:
                if (str.equals("clientsyncsignalingtransport")) {
                    c = 19;
                    break;
                }
                c = 65535;
                break;
            case 1057199313:
                if (str.equals("mediastreaming-dvr")) {
                    c = 6;
                    break;
                }
                c = 65535;
                break;
            case 1135004579:
                if (str.equals("android_aware_dlopen")) {
                    c = ' ';
                    break;
                }
                c = 65535;
                break;
            case 1299491189:
                if (str.equals("vrperflogger")) {
                    c = '>';
                    break;
                }
                c = 65535;
                break;
            case 1397509433:
                if (str.equals("mediastreaming-audiomultitrack")) {
                    c = 2;
                    break;
                }
                c = 65535;
                break;
            case 1403455189:
                if (str.equals("xplat_folly_executorAndroid")) {
                    c = '@';
                    break;
                }
                c = 65535;
                break;
            case 1428957523:
                if (str.equals("proxygen-http")) {
                    c = '7';
                    break;
                }
                c = 65535;
                break;
            case 1495608471:
                if (str.equals("local_http_signaling")) {
                    c = 22;
                    break;
                }
                c = 65535;
                break;
            case 1540136281:
                if (str.equals("xanalyticsadapter-jni")) {
                    c = 29;
                    break;
                }
                c = 65535;
                break;
            case 1550965108:
                if (str.equals("_device_lifecycle_manager_jni")) {
                    c = 14;
                    break;
                }
                c = 65535;
                break;
            case 1584936478:
                if (str.equals("jniuserflow")) {
                    c = '.';
                    break;
                }
                c = 65535;
                break;
            case 1598076678:
                if (str.equals("xplat_folly_executors_global_executorAndroid")) {
                    c = 'A';
                    break;
                }
                c = 65535;
                break;
            case 1737763247:
                if (str.equals("_common_networking_jni")) {
                    c = '\r';
                    break;
                }
                c = 65535;
                break;
            case 1766595053:
                if (str.equals("liger-native")) {
                    c = '0';
                    break;
                }
                c = 65535;
                break;
            case 1801927601:
                if (str.equals("mediastreaming-bundledservices")) {
                    c = 3;
                    break;
                }
                c = 65535;
                break;
            case 1836421637:
                if (str.equals("audiocaptureservice")) {
                    c = 17;
                    break;
                }
                c = 65535;
                break;
            case 2056114364:
                if (str.equals("mobileconfig-jni")) {
                    c = 28;
                    break;
                }
                c = 65535;
                break;
            case 2070272573:
                if (str.equals("mediastreaming-xanalytics")) {
                    c = 11;
                    break;
                }
                c = 65535;
                break;
            default:
                c = 65535;
                break;
        }
        switch (c) {
            case 0:
            case 1:
            case 2:
            case 3:
            case 4:
            case 5:
            case 6:
            case 7:
            case '\b':
            case '\t':
            case '\n':
            case 11:
            case '\f':
                str2 = "_livestreamsdk_merged";
                break;
            case '\r':
            case 14:
            case 15:
            case 16:
            case 17:
            case EglBase14Impl.EGLExt_SDK_VERSION /* 18 */:
            case 19:
            case 20:
            case 21:
            case 22:
            case 23:
            case MinidumpReader.MODULE_LIST_OFFSET /* 24 */:
                str2 = "_metacam_merged";
                break;
            case 25:
            case 26:
            case 27:
            case 28:
            case 29:
                str2 = "_mobileconfig_merged";
                break;
            case 30:
            case InbandTelemetryBweEstimate.PRIME /* 31 */:
                str2 = "_rtc_merged";
                break;
            case ' ':
            case '!':
            case '\"':
            case '#':
            case '$':
            case '%':
            case '&':
            case '\'':
            case '(':
            case ')':
            case '*':
            case '+':
            case ',':
            case '-':
            case '.':
            case '/':
            case '0':
            case '1':
            case '2':
            case '3':
            case '4':
            case '5':
            case '6':
            case '7':
            case '8':
            case '9':
            case ':':
            case ';':
            case '<':
            case '=':
            case '>':
            case '?':
            case '@':
            case 'A':
            case 'B':
            case 'C':
                str2 = "_rti_merged";
                break;
            default:
                str2 = null;
                break;
        }
        return loadLibraryBySoName(System.mapLibraryName(str2 != null ? str2 : str), str, str2, i, null);
    }

    public static void loadLibraryBySoName(String str, int i, StrictMode.ThreadPolicy threadPolicy) {
        loadLibraryBySoNameImpl(str, null, null, i, threadPolicy);
    }

    /* JADX WARN: Removed duplicated region for block: B:23:0x0092 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:25:0x0093 A[SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static boolean loadLibraryBySoName(java.lang.String r11, @javax.annotation.Nullable java.lang.String r12, @javax.annotation.Nullable java.lang.String r13, int r14, @javax.annotation.Nullable android.os.StrictMode.ThreadPolicy r15) {
        /*
            r10 = 0
        L1:
            boolean r10 = loadLibraryBySoNameImpl(r11, r12, r13, r14, r15)     // Catch: java.lang.UnsatisfiedLinkError -> L8
            r1 = 0
            goto L93
        L8:
            r9 = move-exception
            java.util.concurrent.atomic.AtomicInteger r8 = com.facebook.soloader.SoLoader.sSoSourcesVersion
            int r3 = r8.get()
            java.util.concurrent.locks.ReentrantReadWriteLock r7 = com.facebook.soloader.SoLoader.sSoSourcesLock
            java.util.concurrent.locks.ReentrantReadWriteLock$WriteLock r0 = r7.writeLock()
            r0.lock()
            com.facebook.soloader.ApplicationSoSource r5 = com.facebook.soloader.SoLoader.sApplicationSoSource     // Catch: java.io.IOException -> L96 java.lang.Throwable -> L9d
            if (r5 == 0) goto L84
            com.facebook.soloader.DirectorySoSource r0 = r5.soSource     // Catch: java.io.IOException -> L96 java.lang.Throwable -> L9d
            java.io.File r2 = r0.soDirectory     // Catch: java.io.IOException -> L96 java.lang.Throwable -> L9d
            android.content.Context r4 = r5.getUpdatedContext()     // Catch: java.io.IOException -> L96 java.lang.Throwable -> L9d
            java.io.File r6 = com.facebook.soloader.ApplicationSoSource.getNativeLibDirFromContext(r4)     // Catch: java.io.IOException -> L96 java.lang.Throwable -> L9d
            boolean r0 = r2.equals(r6)     // Catch: java.io.IOException -> L96 java.lang.Throwable -> L9d
            if (r0 != 0) goto L61
            java.lang.StringBuilder r1 = new java.lang.StringBuilder     // Catch: java.io.IOException -> L96 java.lang.Throwable -> L9d
            r1.<init>()     // Catch: java.io.IOException -> L96 java.lang.Throwable -> L9d
            java.lang.String r0 = "Native library directory updated from "
            r1.append(r0)     // Catch: java.io.IOException -> L96 java.lang.Throwable -> L9d
            r1.append(r2)     // Catch: java.io.IOException -> L96 java.lang.Throwable -> L9d
            java.lang.String r0 = " to "
            r1.append(r0)     // Catch: java.io.IOException -> L96 java.lang.Throwable -> L9d
            r1.append(r6)     // Catch: java.io.IOException -> L96 java.lang.Throwable -> L9d
            java.lang.String r1 = r1.toString()     // Catch: java.io.IOException -> L96 java.lang.Throwable -> L9d
            java.lang.String r0 = "SoLoader"
            android.util.Log.d(r0, r1)     // Catch: java.io.IOException -> L96 java.lang.Throwable -> L9d
            int r1 = r5.flags     // Catch: java.io.IOException -> L96 java.lang.Throwable -> L9d
            r0 = 1
            r1 = r1 | r0
            r5.flags = r1     // Catch: java.io.IOException -> L96 java.lang.Throwable -> L9d
            com.facebook.soloader.DirectorySoSource r2 = new com.facebook.soloader.DirectorySoSource     // Catch: java.io.IOException -> L96 java.lang.Throwable -> L9d
            r2.<init>(r6, r1)     // Catch: java.io.IOException -> L96 java.lang.Throwable -> L9d
            r5.soSource = r2     // Catch: java.io.IOException -> L96 java.lang.Throwable -> L9d
            int r1 = r5.flags     // Catch: java.io.IOException -> L96 java.lang.Throwable -> L9d
            r2.prepare(r1)     // Catch: java.io.IOException -> L96 java.lang.Throwable -> L9d
            r5.applicationContext = r4     // Catch: java.io.IOException -> L96 java.lang.Throwable -> L9d
            goto L62
        L61:
            r0 = 0
        L62:
            if (r0 == 0) goto L84
            java.lang.String r2 = "SoLoader"
            java.lang.StringBuilder r1 = new java.lang.StringBuilder     // Catch: java.io.IOException -> L96 java.lang.Throwable -> L9d
            r1.<init>()     // Catch: java.io.IOException -> L96 java.lang.Throwable -> L9d
            java.lang.String r0 = "sApplicationSoSource updated during load: "
            r1.append(r0)     // Catch: java.io.IOException -> L96 java.lang.Throwable -> L9d
            r1.append(r11)     // Catch: java.io.IOException -> L96 java.lang.Throwable -> L9d
            java.lang.String r0 = ", attempting load again."
            r1.append(r0)     // Catch: java.io.IOException -> L96 java.lang.Throwable -> L9d
            java.lang.String r0 = r1.toString()     // Catch: java.io.IOException -> L96 java.lang.Throwable -> L9d
            android.util.Log.w(r2, r0)     // Catch: java.io.IOException -> L96 java.lang.Throwable -> L9d
            r8.getAndIncrement()     // Catch: java.io.IOException -> L96 java.lang.Throwable -> L9d
            r1 = 1
            goto L85
        L84:
            r1 = 0
        L85:
            java.util.concurrent.locks.ReentrantReadWriteLock$WriteLock r0 = r7.writeLock()
            r0.unlock()
            int r0 = r8.get()
            if (r0 != r3) goto L93
            throw r9
        L93:
            if (r1 != 0) goto L1
            return r10
        L96:
            r1 = move-exception
            java.lang.RuntimeException r0 = new java.lang.RuntimeException     // Catch: java.lang.Throwable -> L9d
            r0.<init>(r1)     // Catch: java.lang.Throwable -> L9d
            throw r0     // Catch: java.lang.Throwable -> L9d
        L9d:
            r1 = move-exception
            java.util.concurrent.locks.ReentrantReadWriteLock$WriteLock r0 = r7.writeLock()
            r0.unlock()
            throw r1
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.soloader.SoLoader.loadLibraryBySoName(java.lang.String, java.lang.String, java.lang.String, int, android.os.StrictMode$ThreadPolicy):boolean");
    }

    public static boolean loadLibraryBySoNameImpl(String str, @Nullable String str2, @Nullable String str3, int i, @Nullable StrictMode.ThreadPolicy threadPolicy) {
        boolean z;
        Object obj;
        boolean z2 = false;
        if (!TextUtils.isEmpty(str2) && sLoadedAndMergedLibraries.contains(str2)) {
            return false;
        }
        synchronized (SoLoader.class) {
            HashSet<String> hashSet = sLoadedLibraries;
            if (!hashSet.contains(str)) {
                z = false;
            } else {
                if (str3 == null) {
                    return false;
                }
                z = true;
            }
            Map<String, Object> map = sLoadingLibraries;
            if (map.containsKey(str)) {
                obj = map.get(str);
            } else {
                obj = new Object();
                map.put(str, obj);
            }
            ReentrantReadWriteLock reentrantReadWriteLock = sSoSourcesLock;
            reentrantReadWriteLock.readLock().lock();
            try {
                synchronized (obj) {
                    if (!z) {
                        synchronized (SoLoader.class) {
                            if (hashSet.contains(str)) {
                                if (str3 == null) {
                                    return false;
                                }
                                z = true;
                            }
                            if (!z) {
                                try {
                                    if (Log.isLoggable("SoLoader", 3)) {
                                        Log.d("SoLoader", "About to load: " + str);
                                    }
                                    doLoadLibraryBySoName(str, i, threadPolicy);
                                    if (Log.isLoggable("SoLoader", 3)) {
                                        Log.d("SoLoader", "Loaded: " + str);
                                    }
                                    synchronized (SoLoader.class) {
                                        hashSet.add(str);
                                    }
                                } catch (UnsatisfiedLinkError e) {
                                    String message = e.getMessage();
                                    if (message != null && message.contains("unexpected e_machine:")) {
                                        throw new WrongAbiError(e, message.substring(message.lastIndexOf("unexpected e_machine:")));
                                    }
                                    throw e;
                                }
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
                                    if (Log.isLoggable("SoLoader", 3)) {
                                        Log.d("SoLoader", "About to merge: " + str2 + " / " + str);
                                    }
                                    MergedSoMapping.invokeJniOnload(str2);
                                    sLoadedAndMergedLibraries.add(str2);
                                    if (z3) {
                                        Trace.endSection();
                                    }
                                } catch (UnsatisfiedLinkError e2) {
                                    throw new RuntimeException("Failed to call JNI_OnLoad from '" + str2 + "', which has been merged into '" + str + "'.  See comment for details.", e2);
                                }
                            } catch (Throwable th) {
                                if (z3) {
                                    Trace.endSection();
                                }
                                throw th;
                            }
                        }
                    }
                    reentrantReadWriteLock.readLock().unlock();
                    return !z;
                }
            } finally {
                reentrantReadWriteLock.readLock().unlock();
            }
        }
    }

    @Nullable
    public static Boolean loadLibraryOnNonAndroid(String str) {
        Boolean valueOf;
        if (sSoSources == null) {
            ReentrantReadWriteLock reentrantReadWriteLock = sSoSourcesLock;
            reentrantReadWriteLock.readLock().lock();
            try {
                if (sSoSources == null) {
                    if ("http://www.android.com/".equals(System.getProperty("java.vendor.url"))) {
                        assertInitialized();
                    } else {
                        synchronized (SoLoader.class) {
                            boolean z = !sLoadedLibraries.contains(str);
                            if (z) {
                                if (0 != 0) {
                                    throw new NullPointerException("loadLibrary");
                                }
                                System.loadLibrary(str);
                            }
                            valueOf = Boolean.valueOf(z);
                        }
                        return valueOf;
                    }
                }
                return null;
            } finally {
                reentrantReadWriteLock.readLock().unlock();
            }
        }
        return null;
    }

    @Nullable
    public static String makeNonZipPath(String str) {
        if (str == null) {
            return null;
        }
        String[] split = str.split(":");
        ArrayList arrayList = new ArrayList(split.length);
        for (String str2 : split) {
            if (!str2.contains(CrashTimeDataCollector.PROCESS_NAME_UNSET)) {
                arrayList.add(str2);
            }
        }
        return TextUtils.join(":", arrayList);
    }

    public static int makePrepareFlags() {
        ReentrantReadWriteLock reentrantReadWriteLock = sSoSourcesLock;
        reentrantReadWriteLock.writeLock().lock();
        try {
            int i = sFlags;
            int i2 = (i & 2) != 0 ? 1 : 0;
            if ((i & 256) != 0) {
                i2 |= 4;
            }
            return i2;
        } finally {
            reentrantReadWriteLock.writeLock().unlock();
        }
    }

    public static void prependSoSource(SoSource soSource) throws IOException {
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
            if (Log.isLoggable("SoLoader", 3)) {
                Log.d("SoLoader", "Prepended to SO sources: " + soSource);
            }
        } finally {
            reentrantReadWriteLock.writeLock().unlock();
        }
    }
}
