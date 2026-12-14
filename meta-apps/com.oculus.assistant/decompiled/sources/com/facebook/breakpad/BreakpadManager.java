package com.facebook.breakpad;

import X.AnonymousClass000;
import X.C0IM;
import X.C0LX;
import X.C0R7;
import android.content.Context;
import android.os.Build;
import com.facebook.assistant.oacr.OacrConstants;
import java.io.File;
import java.util.Formatter;
import java.util.TreeMap;

/* loaded from: classes.dex */
public class BreakpadManager {
    public static volatile File mCrashDirectory;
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

    public static native void nativeGetCustomDataSnapshot(TreeMap treeMap);

    public static native void nativeSetCustomData(String str, String str2);

    public static native boolean nativeSetJvmStreamEnabled(boolean z, boolean z2);

    public static native void removeCustomData(String str);

    public static native void setMinidumpFlags(long j);

    public static native void setVersionInfo(int i, String str, String str2);

    public static native boolean simulateSignalDelivery(int i, String str);

    public static native void uninstall();

    public static boolean enableCoreDumping(Context context) {
        if (mNativeLibraryName == null) {
            C0R7.A05("breakpad");
            mNativeLibraryName = "breakpad";
        }
        if (isCoreResourceHardUnlimited()) {
            return enableCoreDumpingImpl(context.getApplicationInfo().dataDir);
        }
        return false;
    }

    public static File getCrashDirectory() {
        if (mCrashDirectory != null) {
            return mCrashDirectory;
        }
        throw new RuntimeException("Breakpad not installed");
    }

    public static boolean isActive() {
        return AnonymousClass000.A0l(mCrashDirectory);
    }

    public static void setCustomData(String str, String str2, Object... objArr) {
        if (!AnonymousClass000.A0l(mCrashDirectory)) {
            C0LX.A0J("BreakpadManager", "Breakpad is not active (setCustomData).");
        }
        if (objArr.length > 0 && str2 != null) {
            StringBuilder A0L = AnonymousClass000.A0L();
            Formatter formatter = new Formatter(A0L);
            formatter.format(str2, objArr);
            formatter.close();
            str2 = A0L.toString();
        }
        nativeSetCustomData(str, str2);
    }

    public static synchronized void setJvmStreamEnabled(boolean z) {
        boolean z2;
        synchronized (BreakpadManager.class) {
            String property = System.getProperty("java.vm.version");
            if (property == null || property.startsWith("1.") || property.startsWith("0.")) {
                z2 = false;
            } else {
                z2 = true;
                if (z) {
                    C0R7.A05("breakpad_cpp_helper");
                }
            }
            nativeSetJvmStreamEnabled(z2, z);
        }
    }

    public static void start(Context context) {
        synchronized (BreakpadManager.class) {
            if (mNativeLibraryName == null) {
                C0R7.A05("breakpad");
                mNativeLibraryName = "breakpad";
            }
            if (mCrashDirectory == null) {
                File file = new File(new File(context.getApplicationInfo().dataDir), "app_minidumps");
                file.mkdirs();
                install(file.getAbsolutePath(), OacrConstants.AUTO_SPEECH_DOMAIN, 1536000, Build.VERSION.SDK_INT);
                mCrashDirectory = file;
                setMinidumpFlags(0 | getMinidumpFlags() | 2 | 4);
                int A00 = C0IM.A00();
                String str = Build.FINGERPRINT;
                setVersionInfo(A00, "129.0.0.1.200", str);
                setCustomData("Fingerprint", str, new Object[0]);
            }
        }
    }
}
