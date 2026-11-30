package com.facebook.soloader;

import android.os.Build;
import android.os.StrictMode;
import com.facebook.soloader.SysUtil;
import java.io.IOException;
import java.util.Arrays;
import java.util.Collections;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Map;
import java.util.Set;
import java.util.concurrent.ConcurrentHashMap;
import java.util.concurrent.atomic.AtomicInteger;
import java.util.concurrent.locks.ReentrantReadWriteLock;

/* loaded from: classes.dex */
public class SoLoader {
    static final boolean SYSTRACE_LIBRARY_LOADING;
    public static String VERSION = "0.10.5";
    private static ApplicationSoSource sApplicationSoSource;
    private static UnpackingSoSource[] sBackupSoSources;
    static SoFileLoader sSoFileLoader;
    private static final ReentrantReadWriteLock sSoSourcesLock = new ReentrantReadWriteLock();
    private static volatile SoSource[] sSoSources = null;
    private static final AtomicInteger sSoSourcesVersion = new AtomicInteger(0);
    private static final HashSet<String> sLoadedLibraries = new HashSet<>();
    private static final Map<String, Object> sLoadingLibraries = new HashMap();
    private static final Set<String> sLoadedAndMergedLibraries = Collections.newSetFromMap(new ConcurrentHashMap());
    public static SystemLoadLibraryWrapper sSystemLoadLibraryWrapper = null;
    public static boolean isEnabled = true;
    private static final String[] DEFAULT_DENY_LIST = {System.mapLibraryName("breakpad")};
    public static int sAppType = 0;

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

    public static final class WrongAbiError extends UnsatisfiedLinkError {
        WrongAbiError(Throwable th, String str) {
            String[] supportedAbis;
            StringBuilder sb = new StringBuilder("APK was built for a different platform. Supported ABIs: ");
            if (Build.VERSION.SDK_INT >= 23) {
                supportedAbis = SysUtil.MarshmallowSysdeps.getSupportedAbis();
            } else {
                supportedAbis = Build.VERSION.SDK_INT >= 21 ? SysUtil.LollipopSysdeps.getSupportedAbis() : new String[]{Build.CPU_ABI, Build.CPU_ABI2};
            }
            sb.append(Arrays.toString(supportedAbis));
            sb.append(" error: ");
            sb.append(str);
            super(sb.toString());
            initCause(th);
        }
    }

    public static Boolean loadLibraryOnNonAndroid(String str) {
        Boolean boolValueOf;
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
                        boolValueOf = Boolean.valueOf(z);
                    }
                    return boolValueOf;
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

    public static boolean loadLibraryBySoName(String str, String str2, String str3, int i, StrictMode.ThreadPolicy threadPolicy) {
        try {
            return loadLibraryBySoNameImpl(str, str2, str3, i, null);
        } catch (UnsatisfiedLinkError e) {
            int i2 = sSoSourcesVersion.get();
            sSoSourcesLock.writeLock().lock();
            try {
                try {
                    if (sApplicationSoSource != null) {
                        ApplicationSoSource applicationSoSource = sApplicationSoSource;
                        throw null;
                    }
                    sSoSourcesLock.writeLock().unlock();
                    if (sSoSourcesVersion.get() != i2) {
                        return false;
                    }
                    throw e;
                } catch (IOException e2) {
                    throw new RuntimeException(e2);
                }
            } catch (Throwable th) {
                sSoSourcesLock.writeLock().unlock();
                throw th;
            }
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:107:0x0065 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:60:0x00cc A[Catch: all -> 0x0161, Merged into TryCatch #1 {all -> 0x0164, blocks: (B:21:0x0046, B:93:0x0162, B:94:0x0163, B:24:0x004a, B:29:0x0056, B:33:0x0062, B:35:0x0065, B:37:0x006d, B:38:0x0080, B:39:0x0083, B:41:0x008b, B:42:0x009e, B:47:0x00a7, B:48:0x00a8, B:50:0x00aa, B:52:0x00b0, B:54:0x00b8, B:55:0x00c7, B:56:0x00c8, B:58:0x00ca, B:59:0x00cb, B:60:0x00cc, B:62:0x00d0, B:64:0x00d6, B:70:0x00e5, B:72:0x00e9, B:83:0x014b, B:85:0x014f, B:86:0x0152, B:87:0x0153, B:43:0x009f, B:44:0x00a4, B:73:0x00f0, B:75:0x00f8, B:76:0x0113, B:77:0x0126, B:81:0x012a, B:82:0x014a, B:25:0x004b, B:28:0x0055), top: B:102:0x0046 }, PHI: r1
      0x00cc: PHI (r1v7 boolean) = (r1v4 boolean), (r1v5 boolean), (r1v5 boolean) binds: [B:23:0x0048, B:34:0x0063, B:44:0x00a4] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:62:0x00d0 A[Catch: all -> 0x0161, Merged into TryCatch #1 {all -> 0x0164, blocks: (B:21:0x0046, B:93:0x0162, B:94:0x0163, B:24:0x004a, B:29:0x0056, B:33:0x0062, B:35:0x0065, B:37:0x006d, B:38:0x0080, B:39:0x0083, B:41:0x008b, B:42:0x009e, B:47:0x00a7, B:48:0x00a8, B:50:0x00aa, B:52:0x00b0, B:54:0x00b8, B:55:0x00c7, B:56:0x00c8, B:58:0x00ca, B:59:0x00cb, B:60:0x00cc, B:62:0x00d0, B:64:0x00d6, B:70:0x00e5, B:72:0x00e9, B:83:0x014b, B:85:0x014f, B:86:0x0152, B:87:0x0153, B:43:0x009f, B:44:0x00a4, B:73:0x00f0, B:75:0x00f8, B:76:0x0113, B:77:0x0126, B:81:0x012a, B:82:0x014a, B:25:0x004b, B:28:0x0055), top: B:102:0x0046 }] */
    /* JADX WARN: Removed duplicated region for block: B:90:0x015f A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:91:0x0160 A[RETURN] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    static boolean loadLibraryBySoNameImpl(java.lang.String r9, java.lang.String r10, java.lang.String r11, int r12, android.os.StrictMode.ThreadPolicy r13) {
        /*
            Method dump skipped, instructions count: 370
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.soloader.SoLoader.loadLibraryBySoNameImpl(java.lang.String, java.lang.String, java.lang.String, int, android.os.StrictMode$ThreadPolicy):boolean");
    }

    /* JADX WARN: Code restructure failed: missing block: B:25:0x0057, code lost:
    
        if (android.util.Log.isLoggable("SoLoader", 3) == false) goto L27;
     */
    /* JADX WARN: Code restructure failed: missing block: B:26:0x0059, code lost:
    
        android.util.Log.d("SoLoader", "Trying backup SoSource for " + r10);
     */
    /* JADX WARN: Code restructure failed: missing block: B:27:0x006a, code lost:
    
        r11 = com.facebook.soloader.SoLoader.sBackupSoSources;
     */
    /* JADX WARN: Code restructure failed: missing block: B:28:0x006d, code lost:
    
        if (r11.length > 0) goto L30;
     */
    /* JADX WARN: Code restructure failed: missing block: B:30:0x0070, code lost:
    
        r11 = r11[0];
     */
    /* JADX WARN: Code restructure failed: missing block: B:31:0x0072, code lost:
    
        throw null;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private static void doLoadLibraryBySoName(java.lang.String r10, int r11, android.os.StrictMode.ThreadPolicy r12) throws java.lang.UnsatisfiedLinkError {
        /*
            Method dump skipped, instructions count: 363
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
}
