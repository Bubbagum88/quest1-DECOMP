package com.facebook.breakpad;

import android.content.Context;
import android.os.Build;
import com.facebook.acra.SC;
import com.facebook.acra.customdata.ProxyCustomDataStore;
import com.facebook.common.build.config.BuildConfig;
import com.facebook.debug.log.BLog;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.facebook.soloader.SoLoader;
import com.facebook.storage.cask.startup.StartupCask;
import java.io.File;
import java.util.Formatter;
import java.util.TreeMap;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class BreakpadManager {
    public static volatile File mCrashDirectory;
    public static boolean mIsUnifiedCustomDataEnabled;
    public static String mNativeLibraryName;

    public static native void addMappingInfo(String str, byte[] bArr, int i, long j, long j2, long j3);

    public static native boolean containsKey(String str);

    public static native void crashProcessByAssert(String str);

    public static native void crashThisProcess();

    public static native void crashThisProcessAsan();

    public static native void crashThisProcessGWPAsan();

    public static native boolean disableCoreDumpingImpl();

    public static native boolean enableCoreDumpingImpl(String str);

    public static native String getCustomData(String str);

    public static native long getMinidumpFlags();

    public static native void install(String str, String str2, int i, int i2);

    public static native boolean isCoreResourceHardUnlimited();

    public static native boolean isPrivacyModeEnabled();

    public static native void nativeGetCustomDataSnapshot(TreeMap<String, String> treeMap);

    public static native void nativeSetCustomData(String str, @Nullable String str2);

    public static native boolean nativeSetJvmStreamEnabled(boolean z, boolean z2);

    public static native void removeCustomData(String str);

    public static native void setMinidumpFlags(long j);

    public static native void setVersionInfo(int i, String str, String str2);

    public static native boolean simulateSignalDelivery(int i, String str);

    public static native void uninstall();

    /* JADX WARN: Removed duplicated region for block: B:22:0x0075 A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:24:0x0079  */
    @com.facebook.proguard.annotations.DoNotStrip
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static boolean enableCoreDumping(android.content.Context r6) {
        /*
            r5 = 0
            ensureLoadLibrary(r5)
            int r1 = android.os.Build.VERSION.SDK_INT
            r0 = 24
            if (r1 >= r0) goto L3a
            java.lang.String r3 = "BreakpadManager"
            java.lang.String r0 = "/proc/sys/kernel/core_pattern"
            java.io.File r1 = new java.io.File
            r1.<init>(r0)
            r4 = 0
            java.io.FileReader r0 = new java.io.FileReader     // Catch: java.io.FileNotFoundException -> L3f
            r0.<init>(r1)     // Catch: java.io.FileNotFoundException -> L3f
            java.io.BufferedReader r2 = new java.io.BufferedReader
            r2.<init>(r0)
            java.lang.String r1 = r2.readLine()     // Catch: java.io.IOException -> L29
            java.io.File r0 = new java.io.File     // Catch: java.io.IOException -> L29
            r0.<init>(r1)     // Catch: java.io.IOException -> L29
            r4 = r0
            goto L2f
        L29:
            r1 = move-exception
            java.lang.String r0 = "There was a problem reading core pattern file"
            android.util.Log.e(r3, r0, r1)
        L2f:
            r2.close()     // Catch: java.io.IOException -> L33
            goto L58
        L33:
            r1 = move-exception
            java.lang.String r0 = "There was a problem closing core pattern file"
            android.util.Log.e(r3, r0, r1)
            goto L58
        L3a:
            boolean r5 = isCoreResourceHardUnlimited()
            goto L73
        L3f:
            r2 = move-exception
            java.lang.StringBuilder r1 = new java.lang.StringBuilder
            r1.<init>()
            java.lang.String r0 = "Core pattern file not found or blocked by SELinux"
            r1.append(r0)
            java.lang.String r0 = r2.getMessage()
            r1.append(r0)
            java.lang.String r0 = r1.toString()
            android.util.Log.w(r3, r0)
        L58:
            if (r4 == 0) goto L77
            java.io.File r1 = r4.getParentFile()
        L5e:
            if (r4 == 0) goto L3a
            boolean r0 = r4.isAbsolute()
            if (r0 == 0) goto L3a
            if (r1 == 0) goto L3a
            boolean r0 = r1.canWrite()
            if (r0 != 0) goto L3a
            java.lang.String r0 = "Not write permissions into /proc/sys/kernel/core_pattern"
            android.util.Log.d(r3, r0)
        L73:
            if (r5 != 0) goto L79
            r0 = 0
            return r0
        L77:
            r1 = 0
            goto L5e
        L79:
            android.content.pm.ApplicationInfo r0 = r6.getApplicationInfo()
            java.lang.String r0 = r0.dataDir
            boolean r0 = enableCoreDumpingImpl(r0)
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.breakpad.BreakpadManager.enableCoreDumping(android.content.Context):boolean");
    }

    public static void ensureLoadLibrary(boolean z) {
        if (mNativeLibraryName == null) {
            String str = z ? "breakpad_static" : "breakpad";
            SoLoader.loadLibrary(str);
            mNativeLibraryName = str;
        }
    }

    @DoNotStrip
    public static File getCrashDirectory() {
        if (mCrashDirectory != null) {
            return mCrashDirectory;
        }
        throw new RuntimeException("Breakpad not installed");
    }

    @DoNotStrip
    public static boolean isActive() {
        return mCrashDirectory != null;
    }

    public static boolean isInitialized() {
        return mNativeLibraryName != null;
    }

    @DoNotStrip
    public static void setCustomData(String str, @Nullable String str2, Object... objArr) {
        if (!isActive()) {
            BLog.w("BreakpadManager", "Breakpad is not active (setCustomData).");
        }
        if (objArr.length > 0 && str2 != null) {
            StringBuilder sb = new StringBuilder();
            Formatter formatter = new Formatter(sb);
            formatter.format(str2, objArr);
            formatter.close();
            str2 = sb.toString();
        }
        nativeSetCustomData(str, str2);
    }

    @DoNotStrip
    public static synchronized void setJvmStreamEnabled(boolean z) {
        synchronized (BreakpadManager.class) {
            String property = System.getProperty("java.vm.version");
            boolean z2 = (property == null || property.startsWith("1.") || property.startsWith("0.")) ? false : true;
            if (z2 && z) {
                SoLoader.loadLibrary("breakpad_cpp_helper");
            }
            nativeSetJvmStreamEnabled(z2, z);
        }
    }

    @DoNotStrip
    public static void start(Context context) {
        start(context, 0L, 1536000, null);
    }

    public static synchronized void start(Context context, long j, int i, @Nullable String str) {
        synchronized (BreakpadManager.class) {
            ensureLoadLibrary((Long.MIN_VALUE & j) != 0);
            if (mCrashDirectory == null) {
                File file = StartupCask.get(context, SC.android_acra_minidumps);
                if (file != null) {
                    String absolutePath = file.getAbsolutePath();
                    if (str == null) {
                        str = "";
                    }
                    install(absolutePath, str, i, Build.VERSION.SDK_INT);
                    mCrashDirectory = file;
                    setMinidumpFlags(j | getMinidumpFlags() | 2 | 4);
                    if (mIsUnifiedCustomDataEnabled) {
                        ProxyCustomDataStore.Holder.CUSTOM_DATA.setDataStore(new BreakpadCustomDataStore());
                    }
                    setVersionInfo(454884045, BuildConfig.VERSION_NAME, Build.FINGERPRINT);
                    setCustomData("Fingerprint", Build.FINGERPRINT, new Object[0]);
                } else {
                    throw new RuntimeException("Breakpad init failed to create crash directory");
                }
            }
        }
    }
}
