package com.facebook.breakpad;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.AnonymousClass003;
import X.C00170Hu;
import X.C0IM;
import X.C0Ki;
import android.content.Context;
import android.os.Build;
import android.util.Log;
import com.facebook.acra.customdata.ProxyCustomDataStore;
import com.facebook.soloader.SoLoader;
import com.oculus.common.build.BuildConfig;
import java.io.BufferedReader;
import java.io.File;
import java.io.FileNotFoundException;
import java.io.FileReader;
import java.io.IOException;
import java.util.Formatter;
import java.util.Map;
import java.util.TreeMap;

/* loaded from: classes.dex */
public class BreakpadManager {
    public static final int BREAKPAD_DEFAULT_MINIDUMP_SIZE_LIMIT = 1536000;
    public static final String CORE_PATTERN_FILE = "/proc/sys/kernel/core_pattern";
    public static final long MD_FB_ALL_MAPS_DUMP = 128;
    public static final long MD_FB_DOUBLE_CHECK_ON_CRASHED = 16384;
    public static final long MD_FB_EVERYTHING_INTERESTING = 256;
    public static final long MD_FB_EXIT_AFTER_DUMP_ATTEMPT = 8;
    public static final long MD_FB_INSTALL_ALT_STACK = 4096;
    public static final long MD_FB_NODUMP = 16;
    public static final long MD_FB_PROC_SMAPS = 8192;
    public static final long MD_FB_RECORD_ALL_LIBS = 1024;
    public static final long MD_FB_RECORD_STACK_PTR_LIBS = 512;
    public static final long MD_FB_STACK_PTR_MAPS_DUMP = 64;
    public static final long MD_FB_TRIVIAL_DUMP = 32;
    public static final long MD_FB_WITH_ALL_THREADS = 1;
    public static final long MD_FB_WITH_CUSTOM_STREAMS = 4;
    public static final long MD_FB_WITH_UNWINDSTACK_STREAM = 2048;
    public static final long MD_FB_WITH_UNWIND_STREAM = 2;
    public static final int SIGABRT = 6;
    public static final int SIGBUS = 7;
    public static final int SIGFPE = 8;
    public static final int SIGILL = 4;
    public static final int SIGSEGV = 11;
    public static final int SIGSTKFLT = 16;
    public static final int SIGSYS = 31;
    public static final int SIGTRAP = 5;
    public static final String TAG = "BreakpadManager";
    public static final long USE_STATIC_LIBRARY = Long.MIN_VALUE;
    public static volatile File mCrashDirectory;
    public static boolean mIsUnifiedCustomDataEnabled;
    public static String mNativeLibraryName;

    public static native void addMappingInfo(String str, byte[] bArr, int i, long j, long j2, long j3);

    public static native boolean containsKey(String str);

    public static native void crashProcessByAssert(String str);

    public static native void crashThisProcess();

    public static native void crashThisProcessAsan();

    public static native void crashThisProcessGWPAsan();

    public static boolean disableCoreDumping() {
        ensureLoadLibrary(false);
        return disableCoreDumpingImpl();
    }

    public static native boolean disableCoreDumpingImpl();

    public static boolean enableCoreDumping(Context context) {
        ensureLoadLibrary(false);
        if (isCoreResourceHardUnlimited()) {
            return enableCoreDumpingImpl(context.getApplicationInfo().dataDir);
        }
        return false;
    }

    public static native boolean enableCoreDumpingImpl(String str);

    public static native String getCustomData(String str);

    public static native long getMinidumpFlags();

    public static native void install(String str, String str2, int i, int i2);

    public static boolean isCoreDumpingFeatureAvailable() {
        ensureLoadLibrary(false);
        return isCoreResourceHardUnlimited();
    }

    public static native boolean isCoreResourceHardUnlimited();

    public static native boolean isPrivacyModeEnabled();

    public static native void nativeGetCustomDataSnapshot(TreeMap treeMap);

    public static native void nativeSetCustomData(String str, String str2);

    public static native boolean nativeSetJvmStreamEnabled(boolean z, boolean z2);

    public static native void removeCustomData(String str);

    public static native void setMinidumpFlags(long j);

    public static native void setVersionInfo(int i, String str, String str2);

    public static native boolean simulateSignalDelivery(int i, String str);

    public static native void uninstall();

    public static synchronized void enableUnifiedCustomData() {
        synchronized (BreakpadManager.class) {
            mIsUnifiedCustomDataEnabled = true;
        }
    }

    public static void ensureLoadLibrary(boolean z) {
        if (mNativeLibraryName == null) {
            String str = z ? "breakpad_static" : "breakpad";
            SoLoader.loadLibrary(str);
            mNativeLibraryName = str;
        }
    }

    public static File getCrashDirectory() {
        if (mCrashDirectory != null) {
            return mCrashDirectory;
        }
        throw AnonymousClass003.A0P("Breakpad not installed");
    }

    public static Map getCustomDataSnapshot() {
        TreeMap treeMap = new TreeMap();
        nativeGetCustomDataSnapshot(treeMap);
        return treeMap;
    }

    public static String getNativeLibraryName() {
        String str = mNativeLibraryName;
        if (str != null) {
            return str;
        }
        throw AnonymousClass003.A0P("Breakpad not installed");
    }

    public static boolean isActive() {
        return AnonymousClass000.A1X(mCrashDirectory);
    }

    public static boolean isArt() {
        String property = System.getProperty("java.vm.version");
        return (property == null || property.startsWith("1.") || property.startsWith("0.")) ? false : true;
    }

    public static boolean isInitialized() {
        return AnonymousClass000.A1X(mNativeLibraryName);
    }

    public static File readCorePattern() {
        File file = null;
        try {
            BufferedReader bufferedReader = new BufferedReader(new FileReader(AnonymousClass002.A0d(CORE_PATTERN_FILE)));
            try {
                file = AnonymousClass002.A0d(bufferedReader.readLine());
            } catch (IOException e) {
                Log.e(TAG, "There was a problem reading core pattern file", e);
            }
            try {
                bufferedReader.close();
                return file;
            } catch (IOException e2) {
                Log.e(TAG, "There was a problem closing core pattern file", e2);
                return file;
            }
        } catch (FileNotFoundException e3) {
            Log.w(TAG, C00170Hu.A0G("Core pattern file not found or blocked by SELinux", e3));
            return null;
        }
    }

    public static void setCustomData(String str, String str2, Object... objArr) {
        if (!AnonymousClass000.A1X(mCrashDirectory)) {
            C0Ki.A02(TAG, "Breakpad is not active (setCustomData).");
        }
        if (objArr.length > 0 && str2 != null) {
            StringBuilder A0z = AnonymousClass001.A0z();
            Formatter formatter = new Formatter(A0z);
            formatter.format(str2, objArr);
            formatter.close();
            str2 = A0z.toString();
        }
        nativeSetCustomData(str, str2);
    }

    public static synchronized void setJvmStreamEnabled(boolean z) {
        synchronized (BreakpadManager.class) {
            boolean isArt = isArt();
            if (isArt && z) {
                SoLoader.loadLibrary("breakpad_cpp_helper");
            }
            nativeSetJvmStreamEnabled(isArt, z);
        }
    }

    public static boolean isEnabledFatMinidump() {
        return AnonymousClass000.A1S(((getMinidumpFlags() & 416) > 0L ? 1 : ((getMinidumpFlags() & 416) == 0L ? 0 : -1)));
    }

    public static boolean simulateSignal(int i, String str) {
        return simulateSignalDelivery(i, str);
    }

    public static void start(Context context, long j) {
        start(context, j, BREAKPAD_DEFAULT_MINIDUMP_SIZE_LIMIT, null);
    }

    public static boolean simulateSignal(int i) {
        return simulateSignalDelivery(i, "");
    }

    public static void start(Context context, long j, String str) {
        start(context, j, BREAKPAD_DEFAULT_MINIDUMP_SIZE_LIMIT, str);
    }

    public static synchronized void start(Context context, long j, int i, String str) {
        synchronized (BreakpadManager.class) {
            ensureLoadLibrary(AnonymousClass000.A1S(((Long.MIN_VALUE & j) > 0L ? 1 : ((Long.MIN_VALUE & j) == 0L ? 0 : -1))));
            if (mCrashDirectory == null) {
                File A0g = AnonymousClass001.A0g(AnonymousClass002.A0d(context.getApplicationInfo().dataDir), "app_minidumps");
                A0g.mkdirs();
                String absolutePath = A0g.getAbsolutePath();
                if (str == null) {
                    str = "";
                }
                install(absolutePath, str, i, Build.VERSION.SDK_INT);
                mCrashDirectory = A0g;
                setMinidumpFlags(j | getMinidumpFlags() | 2 | 4);
                if (mIsUnifiedCustomDataEnabled) {
                    ProxyCustomDataStore.Holder.CUSTOM_DATA.setDataStore(new BreakpadCustomDataStore());
                }
                int A01 = C0IM.A01();
                String str2 = Build.FINGERPRINT;
                setVersionInfo(A01, BuildConfig.VERSION_NAME, str2);
                setCustomData("Fingerprint", str2, new Object[0]);
            }
        }
    }

    public static void start(Context context) {
        start(context, 0L);
    }
}
