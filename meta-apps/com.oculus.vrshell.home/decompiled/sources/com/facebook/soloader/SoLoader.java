package com.facebook.soloader;

import android.content.Context;
import android.os.Build;
import android.os.Bundle;
import android.os.StrictMode;
import android.os.Trace;
import android.text.TextUtils;
import android.util.Log;
import com.facebook.soloader.SysUtil;
import com.facebook.soloader.nativeloader.NativeLoader;
import com.oculus.common.build.BuildConfig;
import com.oculus.modules.PartyCallsManagerModuleImpl;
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

@ThreadSafe
/* loaded from: classes.dex */
public class SoLoader {
    static final boolean SYSTRACE_LIBRARY_LOADING;
    public static String VERSION = "0.10.5";

    @GuardedBy("sSoSourcesLock")
    @Nullable
    private static ApplicationSoSource sApplicationSoSource;

    @GuardedBy("sSoSourcesLock")
    @Nullable
    private static UnpackingSoSource[] sBackupSoSources;

    @GuardedBy("sSoSourcesLock")
    private static int sFlags;

    @Nullable
    static SoFileLoader sSoFileLoader;
    private static final ReentrantReadWriteLock sSoSourcesLock = new ReentrantReadWriteLock();

    @GuardedBy("sSoSourcesLock")
    @Nullable
    private static volatile SoSource[] sSoSources = null;

    @GuardedBy("sSoSourcesLock")
    private static final AtomicInteger sSoSourcesVersion = new AtomicInteger(0);

    @GuardedBy("SoLoader.class")
    private static final HashSet<String> sLoadedLibraries = new HashSet<>();

    @GuardedBy("SoLoader.class")
    private static final Map<String, Object> sLoadingLibraries = new HashMap();
    private static final Set<String> sLoadedAndMergedLibraries = Collections.newSetFromMap(new ConcurrentHashMap());

    @Nullable
    private static SystemLoadLibraryWrapper sSystemLoadLibraryWrapper = null;
    private static boolean isEnabled = true;
    private static final String[] DEFAULT_DENY_LIST = {System.mapLibraryName("breakpad")};
    private static int sAppType = 0;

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

    /* JADX WARN: Removed duplicated region for block: B:16:0x007d  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void init(android.content.Context r8, int r9) throws java.io.IOException {
        /*
            java.lang.String[] r9 = com.facebook.soloader.SoLoader.DEFAULT_DENY_LIST
            boolean r0 = isInitialized()
            if (r0 != 0) goto Lad
            android.os.StrictMode$ThreadPolicy r0 = android.os.StrictMode.allowThreadDiskWrites()
            boolean r1 = initEnableConfig(r8)     // Catch: java.lang.Throwable -> La8
            com.facebook.soloader.SoLoader.isEnabled = r1     // Catch: java.lang.Throwable -> La8
            java.lang.String r2 = "SoLoader"
            if (r1 == 0) goto L94
            int r1 = com.facebook.soloader.SoLoader.sAppType     // Catch: java.lang.Throwable -> La8
            r3 = 2
            r4 = 1
            if (r1 == 0) goto L1f
            int r1 = com.facebook.soloader.SoLoader.sAppType     // Catch: java.lang.Throwable -> La8
            goto L5a
        L1f:
            if (r8 != 0) goto L23
            r1 = 1
            goto L5a
        L23:
            android.content.pm.ApplicationInfo r1 = r8.getApplicationInfo()     // Catch: java.lang.Throwable -> La8
            int r5 = r1.flags     // Catch: java.lang.Throwable -> La8
            r5 = r5 & r4
            r6 = 3
            if (r5 != 0) goto L2f
            r5 = 1
            goto L38
        L2f:
            int r5 = r1.flags     // Catch: java.lang.Throwable -> La8
            r5 = r5 & 128(0x80, float:1.8E-43)
            if (r5 == 0) goto L37
            r5 = 3
            goto L38
        L37:
            r5 = 2
        L38:
            boolean r6 = android.util.Log.isLoggable(r2, r6)     // Catch: java.lang.Throwable -> La8
            if (r6 == 0) goto L59
            java.lang.StringBuilder r6 = new java.lang.StringBuilder     // Catch: java.lang.Throwable -> La8
            java.lang.String r7 = "ApplicationInfo.flags is: "
            r6.<init>(r7)     // Catch: java.lang.Throwable -> La8
            int r1 = r1.flags     // Catch: java.lang.Throwable -> La8
            r6.append(r1)     // Catch: java.lang.Throwable -> La8
            java.lang.String r1 = " appType is: "
            r6.append(r1)     // Catch: java.lang.Throwable -> La8
            r6.append(r5)     // Catch: java.lang.Throwable -> La8
            java.lang.String r1 = r6.toString()     // Catch: java.lang.Throwable -> La8
            android.util.Log.d(r2, r1)     // Catch: java.lang.Throwable -> La8
        L59:
            r1 = r5
        L5a:
            com.facebook.soloader.SoLoader.sAppType = r1     // Catch: java.lang.Throwable -> La8
            int r1 = com.facebook.soloader.SoLoader.sAppType     // Catch: java.lang.Throwable -> La8
            int r5 = android.os.Build.VERSION.SDK_INT     // Catch: java.lang.Throwable -> La8
            r6 = 23
            r7 = 0
            if (r5 < r6) goto L7a
            if (r1 != r3) goto L6c
            boolean r4 = com.facebook.soloader.SysUtil.MarshmallowSysdeps.isApkUncompressedDso(r8)     // Catch: java.lang.Throwable -> La8
            goto L7b
        L6c:
            if (r8 == 0) goto L7a
            android.content.pm.ApplicationInfo r1 = r8.getApplicationInfo()     // Catch: java.lang.Throwable -> La8
            int r1 = r1.flags     // Catch: java.lang.Throwable -> La8
            r5 = 268435456(0x10000000, float:2.524355E-29)
            r1 = r1 & r5
            if (r1 != 0) goto L7a
            goto L7b
        L7a:
            r4 = 0
        L7b:
            if (r4 == 0) goto L7f
            r3 = 74
        L7f:
            r1 = 0
            initSoLoader(r1)     // Catch: java.lang.Throwable -> La8
            initSoSources(r8, r3, r9)     // Catch: java.lang.Throwable -> La8
            java.lang.String r8 = "Init SoLoader delegate"
            android.util.Log.v(r2, r8)     // Catch: java.lang.Throwable -> La8
            com.facebook.soloader.NativeLoaderToSoLoaderDelegate r8 = new com.facebook.soloader.NativeLoaderToSoLoaderDelegate     // Catch: java.lang.Throwable -> La8
            r8.<init>()     // Catch: java.lang.Throwable -> La8
            com.facebook.soloader.nativeloader.NativeLoader.initIfUninitialized(r8)     // Catch: java.lang.Throwable -> La8
            goto La4
        L94:
            initDummySoSource()     // Catch: java.lang.Throwable -> La8
            java.lang.String r8 = "Init System Loader delegate"
            android.util.Log.v(r2, r8)     // Catch: java.lang.Throwable -> La8
            com.facebook.soloader.nativeloader.SystemDelegate r8 = new com.facebook.soloader.nativeloader.SystemDelegate     // Catch: java.lang.Throwable -> La8
            r8.<init>()     // Catch: java.lang.Throwable -> La8
            com.facebook.soloader.nativeloader.NativeLoader.initIfUninitialized(r8)     // Catch: java.lang.Throwable -> La8
        La4:
            android.os.StrictMode.setThreadPolicy(r0)
            return
        La8:
            r8 = move-exception
            android.os.StrictMode.setThreadPolicy(r0)
            throw r8
        Lad:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.soloader.SoLoader.init(android.content.Context, int):void");
    }

    private static boolean initEnableConfig(Context context) {
        String str;
        if (Build.VERSION.SDK_INT < 23) {
            return true;
        }
        Bundle bundle = null;
        try {
            str = context.getPackageName();
        } catch (Exception e) {
            e = e;
            str = null;
        }
        try {
            bundle = context.getPackageManager().getApplicationInfo(str, 128).metaData;
        } catch (Exception e2) {
            e = e2;
            Log.w("SoLoader", "Unexpected issue with package manager (" + str + ")", e);
            if (bundle != null) {
            }
        }
        return bundle != null || bundle.getBoolean("com.facebook.soloader.enabled", true);
    }

    private static void initSoSources(Context context, int i, String[] strArr) throws IOException {
        if (sSoSources != null) {
            return;
        }
        sSoSourcesLock.writeLock().lock();
        try {
            if (sSoSources == null) {
                sFlags = i;
                ArrayList arrayList = new ArrayList();
                AddSystemLibSoSource(arrayList, strArr);
                if (context != null) {
                    if ((i & 1) != 0) {
                        addApplicationSoSource(context, arrayList, getApplicationSoSourceFlags());
                        sBackupSoSources = null;
                        if (Log.isLoggable("SoLoader", 3)) {
                            Log.d("SoLoader", "adding exo package source: lib-main");
                        }
                        arrayList.add(0, new ExoSoSource(context, "lib-main"));
                    } else {
                        if ((i & 64) != 0) {
                            addDirectApkSoSource(context, arrayList);
                        }
                        addApplicationSoSource(context, arrayList, getApplicationSoSourceFlags());
                        AddBackupSoSource(context, arrayList, 1);
                    }
                }
                SoSource[] soSourceArr = (SoSource[]) arrayList.toArray(new SoSource[arrayList.size()]);
                int makePrepareFlags = makePrepareFlags();
                int length = soSourceArr.length;
                while (true) {
                    int i2 = length - 1;
                    if (length <= 0) {
                        break;
                    }
                    if (Log.isLoggable("SoLoader", 3)) {
                        Log.d("SoLoader", "Preparing SO source: " + soSourceArr[i2]);
                    }
                    if (SYSTRACE_LIBRARY_LOADING) {
                        Api18TraceUtils.beginTraceSection("SoLoader", "_", soSourceArr[i2].getClass().getSimpleName());
                    }
                    soSourceArr[i2].prepare(makePrepareFlags);
                    if (SYSTRACE_LIBRARY_LOADING) {
                        Trace.endSection();
                    }
                    length = i2;
                }
                sSoSources = soSourceArr;
                sSoSourcesVersion.getAndIncrement();
                if (Log.isLoggable("SoLoader", 3)) {
                    Log.d("SoLoader", "init finish: " + sSoSources.length + " SO sources prepared");
                }
            }
        } finally {
            sSoSourcesLock.writeLock().unlock();
        }
    }

    private static void initDummySoSource() {
        if (sSoSources != null) {
            return;
        }
        sSoSourcesLock.writeLock().lock();
        try {
            if (sSoSources == null) {
                sSoSources = new SoSource[0];
            }
        } finally {
            sSoSourcesLock.writeLock().unlock();
        }
    }

    private static int getApplicationSoSourceFlags() {
        int i = sAppType;
        if (i == 1) {
            return 0;
        }
        if (i == 2 || i == 3) {
            return 1;
        }
        throw new RuntimeException("Unsupported app type, we should not reach here");
    }

    private static void addDirectApkSoSource(Context context, ArrayList<SoSource> arrayList) {
        if (Build.VERSION.SDK_INT >= 21 && context.getApplicationInfo().splitSourceDirs != null) {
            for (String str : context.getApplicationInfo().splitSourceDirs) {
                DirectApkSoSource directApkSoSource = new DirectApkSoSource(new File(str));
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

    private static void addApplicationSoSource(Context context, ArrayList<SoSource> arrayList, int i) {
        if (Build.VERSION.SDK_INT <= 17) {
            i |= 1;
        }
        sApplicationSoSource = new ApplicationSoSource(context, i);
        if (Log.isLoggable("SoLoader", 3)) {
            Log.d("SoLoader", "adding application source: " + sApplicationSoSource.toString());
        }
        arrayList.add(0, sApplicationSoSource);
    }

    private static void AddBackupSoSource(Context context, ArrayList<SoSource> arrayList, int i) throws IOException {
        if ((sFlags & 8) != 0) {
            sBackupSoSources = null;
            File soStorePath = UnpackingSoSource.getSoStorePath(context, "lib-main");
            try {
                SysUtil.dumbDeleteRecursive(soStorePath);
                return;
            } catch (IOException e) {
                Log.w("SoLoader", "Failed to delete " + soStorePath.getCanonicalPath(), e);
                return;
            }
        }
        File file = new File(context.getApplicationInfo().sourceDir);
        ArrayList arrayList2 = new ArrayList();
        ApkSoSource apkSoSource = new ApkSoSource(context, file, "lib-main", 1);
        arrayList2.add(apkSoSource);
        if (Log.isLoggable("SoLoader", 3)) {
            Log.d("SoLoader", "adding backup source from : " + apkSoSource.toString());
        }
        addBackupSoSourceFromSplitApk(context, 1, arrayList2);
        sBackupSoSources = (UnpackingSoSource[]) arrayList2.toArray(new UnpackingSoSource[arrayList2.size()]);
        arrayList.addAll(0, arrayList2);
    }

    private static void addBackupSoSourceFromSplitApk(Context context, int i, ArrayList<UnpackingSoSource> arrayList) {
        if (Build.VERSION.SDK_INT < 21 || context.getApplicationInfo().splitSourceDirs == null) {
            return;
        }
        if (Log.isLoggable("SoLoader", 3)) {
            Log.d("SoLoader", "adding backup sources from split apks");
        }
        String[] strArr = context.getApplicationInfo().splitSourceDirs;
        int length = strArr.length;
        int i2 = 0;
        int i3 = 0;
        while (i2 < length) {
            File file = new File(strArr[i2]);
            StringBuilder sb = new StringBuilder("lib-");
            int i4 = i3 + 1;
            sb.append(i3);
            ApkSoSource apkSoSource = new ApkSoSource(context, file, sb.toString(), i);
            if (Log.isLoggable("SoLoader", 3)) {
                Log.d("SoLoader", "adding backup source: " + apkSoSource.toString());
            }
            arrayList.add(apkSoSource);
            i2++;
            i3 = i4;
        }
    }

    private static void AddSystemLibSoSource(ArrayList<SoSource> arrayList, String[] strArr) {
        String str = SysUtil.is64Bit() ? "/system/lib64:/vendor/lib64" : "/system/lib:/vendor/lib";
        String str2 = System.getenv("LD_LIBRARY_PATH");
        if (str2 != null && !str2.equals(BuildConfig.PROVIDER_SUFFIX)) {
            str = str + PartyCallsManagerModuleImpl.ID_LIST_DELIMITER + str2;
        }
        for (String str3 : new HashSet(Arrays.asList(str.split(PartyCallsManagerModuleImpl.ID_LIST_DELIMITER)))) {
            if (Log.isLoggable("SoLoader", 3)) {
                Log.d("SoLoader", "adding system library source: " + str3);
            }
            arrayList.add(new DirectorySoSource(new File(str3), 2, strArr));
        }
    }

    private static int makePrepareFlags() {
        sSoSourcesLock.writeLock().lock();
        try {
            int i = (sFlags & 2) != 0 ? 1 : 0;
            if ((sFlags & 256) != 0) {
                i |= 4;
            }
            return i;
        } finally {
            sSoSourcesLock.writeLock().unlock();
        }
    }

    private static synchronized void initSoLoader(@Nullable SoFileLoader soFileLoader) {
        final String join;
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
            final Method nativeLoadRuntimeMethod = getNativeLoadRuntimeMethod();
            final boolean z = nativeLoadRuntimeMethod != null;
            final String classLoaderLdLoadLibrary = z ? SysUtil.Api14Utils.getClassLoaderLdLoadLibrary() : null;
            if (classLoaderLdLoadLibrary == null) {
                join = null;
            } else {
                String[] split = classLoaderLdLoadLibrary.split(PartyCallsManagerModuleImpl.ID_LIST_DELIMITER);
                ArrayList arrayList = new ArrayList(split.length);
                for (String str : split) {
                    if (!str.contains("!")) {
                        arrayList.add(str);
                    }
                }
                join = TextUtils.join(PartyCallsManagerModuleImpl.ID_LIST_DELIMITER, arrayList);
            }
            sSoFileLoader = new SoFileLoader() { // from class: com.facebook.soloader.SoLoader.1
                @Override // com.facebook.soloader.SoFileLoader
                public final void loadBytes$32a67ea() {
                    throw new UnsupportedOperationException();
                }

                /* JADX WARN: Code restructure failed: missing block: B:17:0x0035, code lost:
                
                    if (r1 == null) goto L19;
                 */
                /* JADX WARN: Code restructure failed: missing block: B:18:0x0037, code lost:
                
                    android.util.Log.e("SoLoader", "Error when loading lib: " + r1 + " lib hash: " + getLibHash(r9) + " search path is " + r10);
                 */
                /* JADX WARN: Code restructure failed: missing block: B:19:?, code lost:
                
                    return;
                 */
                /* JADX WARN: Code restructure failed: missing block: B:21:0x005f, code lost:
                
                    return;
                 */
                @Override // com.facebook.soloader.SoFileLoader
                /*
                    Code decompiled incorrectly, please refer to instructions dump.
                    To view partially-correct add '--show-bad-code' argument
                */
                public final void load(java.lang.String r9, int r10) {
                    /*
                        r8 = this;
                        boolean r0 = r1
                        if (r0 == 0) goto Lb3
                        r0 = 4
                        r10 = r10 & r0
                        r1 = 1
                        r2 = 0
                        if (r10 != r0) goto Lc
                        r10 = 1
                        goto Ld
                    Lc:
                        r10 = 0
                    Ld:
                        if (r10 == 0) goto L12
                        java.lang.String r10 = r2
                        goto L14
                    L12:
                        java.lang.String r10 = r3
                    L14:
                        r0 = 0
                        java.lang.Runtime r3 = r4     // Catch: java.lang.Throwable -> L6e java.lang.reflect.InvocationTargetException -> L70 java.lang.IllegalArgumentException -> L72 java.lang.IllegalAccessException -> L74
                        monitor-enter(r3)     // Catch: java.lang.Throwable -> L6e java.lang.reflect.InvocationTargetException -> L70 java.lang.IllegalArgumentException -> L72 java.lang.IllegalAccessException -> L74
                        java.lang.reflect.Method r4 = r5     // Catch: java.lang.Throwable -> L6b
                        java.lang.Runtime r5 = r4     // Catch: java.lang.Throwable -> L6b
                        r6 = 3
                        java.lang.Object[] r6 = new java.lang.Object[r6]     // Catch: java.lang.Throwable -> L6b
                        r6[r2] = r9     // Catch: java.lang.Throwable -> L6b
                        java.lang.Class<com.facebook.soloader.SoLoader> r2 = com.facebook.soloader.SoLoader.class
                        java.lang.ClassLoader r2 = r2.getClassLoader()     // Catch: java.lang.Throwable -> L6b
                        r6[r1] = r2     // Catch: java.lang.Throwable -> L6b
                        r1 = 2
                        r6[r1] = r10     // Catch: java.lang.Throwable -> L6b
                        java.lang.Object r1 = r4.invoke(r5, r6)     // Catch: java.lang.Throwable -> L6b
                        java.lang.String r1 = (java.lang.String) r1     // Catch: java.lang.Throwable -> L6b
                        if (r1 != 0) goto L65
                        monitor-exit(r3)     // Catch: java.lang.Throwable -> L60
                        if (r1 == 0) goto L5f
                        java.lang.StringBuilder r0 = new java.lang.StringBuilder
                        java.lang.String r2 = "Error when loading lib: "
                        r0.<init>(r2)
                        r0.append(r1)
                        java.lang.String r1 = " lib hash: "
                        r0.append(r1)
                        java.lang.String r9 = getLibHash(r9)
                        r0.append(r9)
                        java.lang.String r9 = " search path is "
                        r0.append(r9)
                        r0.append(r10)
                        java.lang.String r9 = r0.toString()
                        java.lang.String r10 = "SoLoader"
                        android.util.Log.e(r10, r9)
                        goto Lb6
                    L5f:
                        return
                    L60:
                        r0 = move-exception
                        r7 = r1
                        r1 = r0
                        r0 = r7
                        goto L6c
                    L65:
                        java.lang.UnsatisfiedLinkError r0 = new java.lang.UnsatisfiedLinkError     // Catch: java.lang.Throwable -> L60
                        r0.<init>(r1)     // Catch: java.lang.Throwable -> L60
                        throw r0     // Catch: java.lang.Throwable -> L60
                    L6b:
                        r1 = move-exception
                    L6c:
                        monitor-exit(r3)     // Catch: java.lang.Throwable -> L6e java.lang.reflect.InvocationTargetException -> L70 java.lang.IllegalArgumentException -> L72 java.lang.IllegalAccessException -> L74
                        throw r1     // Catch: java.lang.Throwable -> L6e java.lang.reflect.InvocationTargetException -> L70 java.lang.IllegalArgumentException -> L72 java.lang.IllegalAccessException -> L74
                    L6e:
                        r1 = move-exception
                        goto L89
                    L70:
                        r1 = move-exception
                        goto L75
                    L72:
                        r1 = move-exception
                        goto L75
                    L74:
                        r1 = move-exception
                    L75:
                        java.lang.StringBuilder r2 = new java.lang.StringBuilder     // Catch: java.lang.Throwable -> L6e
                        java.lang.String r3 = "Error: Cannot load "
                        r2.<init>(r3)     // Catch: java.lang.Throwable -> L6e
                        r2.append(r9)     // Catch: java.lang.Throwable -> L6e
                        java.lang.String r0 = r2.toString()     // Catch: java.lang.Throwable -> L6e
                        java.lang.RuntimeException r2 = new java.lang.RuntimeException     // Catch: java.lang.Throwable -> L6e
                        r2.<init>(r0, r1)     // Catch: java.lang.Throwable -> L6e
                        throw r2     // Catch: java.lang.Throwable -> L6e
                    L89:
                        if (r0 == 0) goto Lb2
                        java.lang.StringBuilder r2 = new java.lang.StringBuilder
                        java.lang.String r3 = "Error when loading lib: "
                        r2.<init>(r3)
                        r2.append(r0)
                        java.lang.String r0 = " lib hash: "
                        r2.append(r0)
                        java.lang.String r9 = getLibHash(r9)
                        r2.append(r9)
                        java.lang.String r9 = " search path is "
                        r2.append(r9)
                        r2.append(r10)
                        java.lang.String r9 = r2.toString()
                        java.lang.String r10 = "SoLoader"
                        android.util.Log.e(r10, r9)
                    Lb2:
                        throw r1
                    Lb3:
                        java.lang.System.load(r9)
                    Lb6:
                        return
                    */
                    throw new UnsupportedOperationException("Method not decompiled: com.facebook.soloader.SoLoader.AnonymousClass1.load(java.lang.String, int):void");
                }

                private static String getLibHash(String str2) {
                    try {
                        File file = new File(str2);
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
                    } catch (IOException | SecurityException | NoSuchAlgorithmException e) {
                        return e.toString();
                    }
                }
            };
        }
    }

    @Nullable
    private static Method getNativeLoadRuntimeMethod() {
        if (Build.VERSION.SDK_INT >= 23 && Build.VERSION.SDK_INT <= 27) {
            try {
                Method declaredMethod = Runtime.class.getDeclaredMethod("nativeLoad", String.class, ClassLoader.class, String.class);
                declaredMethod.setAccessible(true);
                return declaredMethod;
            } catch (NoSuchMethodException | SecurityException e) {
                Log.w("SoLoader", "Cannot get nativeLoad method", e);
            }
        }
        return null;
    }

    public static final class WrongAbiError extends UnsatisfiedLinkError {
        WrongAbiError(Throwable th, String str) {
            super("APK was built for a different platform. Supported ABIs: " + Arrays.toString(SysUtil.getSupportedAbis()) + " error: " + str);
            initCause(th);
        }
    }

    public static boolean loadLibrary(String str) {
        return isEnabled ? loadLibrary(str, 0) : NativeLoader.loadLibrary(str);
    }

    public static boolean loadLibrary(String str, int i) throws UnsatisfiedLinkError {
        Boolean loadLibraryOnNonAndroid = loadLibraryOnNonAndroid(str);
        if (loadLibraryOnNonAndroid != null) {
            return loadLibraryOnNonAndroid.booleanValue();
        }
        if (!isEnabled) {
            return NativeLoader.loadLibrary(str);
        }
        int i2 = sAppType;
        if ((i2 == 2 || i2 == 3) && sSystemLoadLibraryWrapper != null) {
            return true;
        }
        return loadLibraryBySoName(System.mapLibraryName(str), str, null, i, null);
    }

    @Nullable
    private static Boolean loadLibraryOnNonAndroid(String str) {
        Boolean valueOf;
        if (sSoSources != null) {
            return null;
        }
        sSoSourcesLock.readLock().lock();
        try {
            if (sSoSources == null) {
                if (!"http://www.android.com/".equals(System.getProperty("java.vendor.url"))) {
                    synchronized (SoLoader.class) {
                        boolean z = !sLoadedLibraries.contains(str);
                        if (z && sSystemLoadLibraryWrapper == null) {
                            System.loadLibrary(str);
                        }
                        valueOf = Boolean.valueOf(z);
                    }
                    return valueOf;
                }
                if (!isInitialized()) {
                    throw new IllegalStateException("SoLoader.init() not yet called");
                }
            }
            return null;
        } finally {
            sSoSourcesLock.readLock().unlock();
        }
    }

    static void loadLibraryBySoName(String str, int i, StrictMode.ThreadPolicy threadPolicy) {
        loadLibraryBySoNameImpl(str, null, null, i, threadPolicy);
    }

    private static boolean loadLibraryBySoName(String str, @Nullable String str2, @Nullable String str3, int i, @Nullable StrictMode.ThreadPolicy threadPolicy) {
        boolean z;
        boolean z2 = false;
        do {
            try {
                z2 = loadLibraryBySoNameImpl(str, str2, str3, i, null);
                z = false;
            } catch (UnsatisfiedLinkError e) {
                int i2 = sSoSourcesVersion.get();
                sSoSourcesLock.writeLock().lock();
                try {
                    try {
                        if (sApplicationSoSource == null || !sApplicationSoSource.checkAndMaybeUpdate()) {
                            z = false;
                        } else {
                            Log.w("SoLoader", "sApplicationSoSource updated during load: " + str + ", attempting load again.");
                            sSoSourcesVersion.getAndIncrement();
                            z = true;
                        }
                        sSoSourcesLock.writeLock().unlock();
                        if (sSoSourcesVersion.get() == i2) {
                            throw e;
                        }
                    } catch (IOException e2) {
                        throw new RuntimeException(e2);
                    }
                } catch (Throwable th) {
                    sSoSourcesLock.writeLock().unlock();
                    throw th;
                }
            }
        } while (z);
        return z2;
    }

    private static boolean loadLibraryBySoNameImpl(String str, @Nullable String str2, @Nullable String str3, int i, @Nullable StrictMode.ThreadPolicy threadPolicy) {
        boolean z;
        Object obj;
        if (!TextUtils.isEmpty(str2) && sLoadedAndMergedLibraries.contains(str2)) {
            return false;
        }
        synchronized (SoLoader.class) {
            if (!sLoadedLibraries.contains(str)) {
                z = false;
            } else {
                if (str3 == null) {
                    return false;
                }
                z = true;
            }
            if (sLoadingLibraries.containsKey(str)) {
                obj = sLoadingLibraries.get(str);
            } else {
                obj = new Object();
                sLoadingLibraries.put(str, obj);
            }
            sSoSourcesLock.readLock().lock();
            try {
                synchronized (obj) {
                    if (!z) {
                        synchronized (SoLoader.class) {
                            if (sLoadedLibraries.contains(str)) {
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
                                        sLoadedLibraries.add(str);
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
                        boolean z2 = !TextUtils.isEmpty(str2) && sLoadedAndMergedLibraries.contains(str2);
                        if (str3 != null && !z2) {
                            if (SYSTRACE_LIBRARY_LOADING) {
                                Api18TraceUtils.beginTraceSection("MergedSoMapping.invokeJniOnload[", str2, "]");
                            }
                            try {
                                try {
                                    if (Log.isLoggable("SoLoader", 3)) {
                                        Log.d("SoLoader", "About to merge: " + str2 + " / " + str);
                                    }
                                    throw new IllegalArgumentException("Unknown library: " + str2);
                                } catch (UnsatisfiedLinkError e2) {
                                    throw new RuntimeException("Failed to call JNI_OnLoad from '" + str2 + "', which has been merged into '" + str + "'.  See comment for details.", e2);
                                }
                            } catch (Throwable th) {
                                if (SYSTRACE_LIBRARY_LOADING) {
                                    Trace.endSection();
                                }
                                throw th;
                            }
                        }
                    }
                    return !z;
                }
            } finally {
                sSoSourcesLock.readLock().unlock();
            }
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:43:0x011a  */
    /* JADX WARN: Removed duplicated region for block: B:45:0x011f  */
    /* JADX WARN: Removed duplicated region for block: B:51:0x0136  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private static void doLoadLibraryBySoName(java.lang.String r12, int r13, @javax.annotation.Nullable android.os.StrictMode.ThreadPolicy r14) throws java.lang.UnsatisfiedLinkError {
        /*
            Method dump skipped, instructions count: 400
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.soloader.SoLoader.doLoadLibraryBySoName(java.lang.String, int, android.os.StrictMode$ThreadPolicy):void");
    }

    private static boolean isInitialized() {
        if (sSoSources != null) {
            return true;
        }
        sSoSourcesLock.readLock().lock();
        try {
            return sSoSources != null;
        } finally {
            sSoSourcesLock.readLock().unlock();
        }
    }

    public static int getSoSourcesVersion() {
        return sSoSourcesVersion.get();
    }
}
