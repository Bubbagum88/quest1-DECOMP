package com.facebook.breakpad;

import android.content.Context;
import android.os.Build;
import android.util.Log;
import com.facebook.acra.customdata.ProxyCustomDataStore;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import java.io.BufferedReader;
import java.io.File;
import java.io.FileNotFoundException;
import java.io.FileReader;
import java.io.IOException;
import java.util.Formatter;
import java.util.Map;
import java.util.TreeMap;
import javax.annotation.Nullable;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass002;
import kotlin.C070316u;
import kotlin.C0NF;
import kotlin.C0P1;
import kotlin.C17j;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class BreakpadManager {
    public static final int BREAKPAD_DEFAULT_MINIDUMP_SIZE_LIMIT = 1536000;
    public static final String CORE_PATTERN_FILE = "/proc/sys/kernel/core_pattern";
    public static final long MD_FB_ALL_MAPS_DUMP = 128;
    public static final long MD_FB_DOUBLE_CHECK_ON_CRASHED = 16384;
    public static final long MD_FB_EVERYTHING_INTERESTING = 256;
    public static final long MD_FB_EXIT_AFTER_DUMP_ATTEMPT = 8;

    @Deprecated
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

    @DoNotStrip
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

    public static native void nativeGetCustomDataSnapshot(TreeMap<String, String> treeMap);

    public static native void nativeSetCustomData(String str, @Nullable String str2);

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
            C070316u.A08(str);
            mNativeLibraryName = str;
        }
    }

    @DoNotStrip
    public static File getCrashDirectory() {
        if (mCrashDirectory != null) {
            return mCrashDirectory;
        }
        throw AnonymousClass002.A05("Breakpad not installed");
    }

    public static Map<String, String> getCustomDataSnapshot() {
        TreeMap treeMap = new TreeMap();
        nativeGetCustomDataSnapshot(treeMap);
        return treeMap;
    }

    public static String getNativeLibraryName() {
        String str = mNativeLibraryName;
        if (str != null) {
            return str;
        }
        throw AnonymousClass002.A05("Breakpad not installed");
    }

    @DoNotStrip
    public static boolean isActive() {
        return AnonymousClass001.A1W(mCrashDirectory);
    }

    public static boolean isArt() {
        String property = System.getProperty("java.vm.version");
        return (property == null || property.startsWith("1.") || property.startsWith("0.")) ? false : true;
    }

    public static boolean isInitialized() {
        return AnonymousClass001.A1W(mNativeLibraryName);
    }

    @Nullable
    public static File readCorePattern() {
        File file = null;
        try {
            BufferedReader bufferedReader = new BufferedReader(new FileReader(new File(CORE_PATTERN_FILE)));
            try {
                file = new File(bufferedReader.readLine());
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
            Log.w(TAG, AnonymousClass001.A0Z(e3.getMessage(), AnonymousClass001.A0i("Core pattern file not found or blocked by SELinux")));
            return null;
        }
    }

    @DoNotStrip
    public static void setCustomData(String str, @Nullable String str2, Object... objArr) {
        if (!AnonymousClass001.A1W(mCrashDirectory)) {
            C0P1.A02(TAG, "Breakpad is not active (setCustomData).");
        }
        if (objArr.length > 0 && str2 != null) {
            StringBuilder A0g = AnonymousClass001.A0g();
            Formatter formatter = new Formatter(A0g);
            formatter.format(str2, objArr);
            formatter.close();
            str2 = A0g.toString();
        }
        nativeSetCustomData(str, str2);
    }

    @DoNotStrip
    public static synchronized void setJvmStreamEnabled(boolean z) {
        synchronized (BreakpadManager.class) {
            boolean isArt = isArt();
            if (isArt && z) {
                C070316u.A08("breakpad_cpp_helper");
            }
            nativeSetJvmStreamEnabled(isArt, z);
        }
    }

    public static boolean simulateSignal(int i) {
        return simulateSignalDelivery(i, "");
    }

    public static synchronized void start(Context context, long j, int i, @Nullable String str) {
        synchronized (BreakpadManager.class) {
            ensureLoadLibrary(AnonymousClass001.A1O(((Long.MIN_VALUE & j) > 0L ? 1 : ((Long.MIN_VALUE & j) == 0L ? 0 : -1))));
            if (mCrashDirectory == null) {
                File A00 = C17j.A00(context, 1874789883);
                String absolutePath = A00.getAbsolutePath();
                if (str == null) {
                    str = "";
                }
                install(absolutePath, str, i, Build.VERSION.SDK_INT);
                mCrashDirectory = A00;
                setMinidumpFlags(j | getMinidumpFlags() | 2 | 4);
                if (mIsUnifiedCustomDataEnabled) {
                    ProxyCustomDataStore.Holder.CUSTOM_DATA.setDataStore(new BreakpadCustomDataStore());
                }
                int A01 = C0NF.A01();
                String str2 = Build.FINGERPRINT;
                setVersionInfo(A01, "155.0.0.11.119", str2);
                setCustomData("Fingerprint", str2, new Object[0]);
            }
        }
    }

    public static boolean isEnabledFatMinidump() {
        return AnonymousClass001.A1O(((getMinidumpFlags() & 416) > 0L ? 1 : ((getMinidumpFlags() & 416) == 0L ? 0 : -1)));
    }

    public static boolean simulateSignal(int i, String str) {
        return simulateSignalDelivery(i, str);
    }

    public static void start(Context context, long j, String str) {
        start(context, j, BREAKPAD_DEFAULT_MINIDUMP_SIZE_LIMIT, str);
    }

    public static void start(Context context, long j) {
        start(context, j, BREAKPAD_DEFAULT_MINIDUMP_SIZE_LIMIT, null);
    }

    @DoNotStrip
    public static void start(Context context) {
        start(context, 0L);
    }
}
