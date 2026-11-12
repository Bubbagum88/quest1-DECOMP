package com.facebook.breakpad;

import X.AbstractC12160g7;
import X.AbstractC12170g8;
import X.AbstractC18500tC;
import X.AnonymousClass000;
import X.AnonymousClass002;
import X.C18D;
import X.C38801sK;
import android.content.Context;
import android.os.Build;
import java.io.File;
import java.util.Formatter;
import java.util.TreeMap;

/* loaded from: classes.dex */
public class BreakpadManager {
    public static volatile boolean initialized;
    public static volatile File mCrashDirectory;

    public static native void addMappingInfo(String str, byte[] bArr, int i, long j, long j2, long j3);

    public static boolean containsKey(String str) {
        boolean zNativeContainsKey;
        if (isActive()) {
            ensureLoadLibrary();
            if (AnonymousClass002.A1I(((nativeGetMinidumpFlags() & 32768) > 32768L ? 1 : ((nativeGetMinidumpFlags() & 32768) == 32768L ? 0 : -1)))) {
                synchronized (BreakpadManager.class) {
                    zNativeContainsKey = nativeContainsKey(str);
                }
                return zNativeContainsKey;
            }
        } else {
            C18D.A01("BreakpadManager", "Breakpad is not active (containsKey).");
        }
        return false;
    }

    public static native void crashProcessByAssert(String str);

    public static native void crashThisProcess();

    public static native void crashThisProcessAsan();

    public static native void crashThisProcessBoundsSan();

    public static native void crashThisProcessGWPAsan();

    public static native boolean disableCoreDumpingImpl();

    public static boolean enableCoreDumping(Context context) {
        if (isPrivacyModeEnabled()) {
            return false;
        }
        ensureLoadLibrary();
        if (isCoreResourceHardUnlimited()) {
            return enableCoreDumpingImpl(context.getApplicationInfo().dataDir);
        }
        return false;
    }

    public static native boolean enableCoreDumpingImpl(String str);

    public static synchronized void ensureLoadLibrary() {
        if (!initialized) {
            C38801sK.loadLibrary("breakpad");
            initialized = true;
        }
    }

    public static File getCrashDirectory() {
        if (mCrashDirectory != null) {
            return mCrashDirectory;
        }
        throw AnonymousClass000.A0d("Breakpad not installed");
    }

    public static String getCustomData(String str) {
        String strNativeGetCustomData;
        if (!isActive()) {
            C18D.A01("BreakpadManager", "Breakpad is not active (getCustomData).");
            return "";
        }
        ensureLoadLibrary();
        if (!AnonymousClass002.A1I(((nativeGetMinidumpFlags() & 32768) > 32768L ? 1 : ((nativeGetMinidumpFlags() & 32768) == 32768L ? 0 : -1)))) {
            return "";
        }
        synchronized (BreakpadManager.class) {
            strNativeGetCustomData = nativeGetCustomData(str);
        }
        return strNativeGetCustomData;
    }

    public static native void install(String str, String str2, String str3, int i, int i2, boolean z, boolean z2, boolean z3);

    public static boolean isActive() {
        return initialized && mCrashDirectory != null;
    }

    public static native boolean isCoreResourceHardUnlimited();

    public static native boolean isPrivacyModeEnabled();

    public static native boolean nativeContainsKey(String str);

    public static native String nativeGetCustomData(String str);

    public static native void nativeGetCustomDataSnapshot(TreeMap<String, String> treeMap);

    public static native long nativeGetMinidumpFlags();

    public static native void nativeRegisterMethods();

    public static native void nativeRemoveCustomData(String str);

    public static native void nativeSetCustomData(String str, String str2);

    public static native boolean nativeSetJvmStreamEnabled(boolean z);

    public static native void nativeSetMinidumpFlags(long j);

    public static void removeCustomData(String str) {
        if (!isActive()) {
            C18D.A01("BreakpadManager", "Breakpad is not active (removeCustomData).");
            return;
        }
        ensureLoadLibrary();
        if (AnonymousClass002.A1I(((nativeGetMinidumpFlags() & 32768) > 32768L ? 1 : ((nativeGetMinidumpFlags() & 32768) == 32768L ? 0 : -1)))) {
            synchronized (BreakpadManager.class) {
                nativeRemoveCustomData(str);
            }
        }
    }

    public static void setCustomData(String str, String str2, Object... objArr) {
        if (!isActive()) {
            C18D.A01("BreakpadManager", "Breakpad is not active (setCustomData).");
            return;
        }
        ensureLoadLibrary();
        if (AnonymousClass002.A1I(((nativeGetMinidumpFlags() & 32768) > 32768L ? 1 : ((nativeGetMinidumpFlags() & 32768) == 32768L ? 0 : -1)))) {
            synchronized (BreakpadManager.class) {
                if (objArr.length > 0 && str2 != null) {
                    StringBuilder sbA0l = AnonymousClass000.A0l();
                    Formatter formatter = new Formatter(sbA0l);
                    formatter.format(str2, objArr);
                    formatter.close();
                    str2 = sbA0l.toString();
                }
                nativeSetCustomData(str, str2);
            }
        }
    }

    public static synchronized void setJvmStreamEnabled(boolean z) {
        if (z) {
            C38801sK.loadLibrary("breakpad_cpp_helper");
            nativeSetJvmStreamEnabled(z);
        } else {
            nativeSetJvmStreamEnabled(z);
        }
    }

    public static native void setVersionInfo(int i, String str, String str2);

    public static native boolean simulateSignalDelivery(int i, String str);

    public static void start(Context context) {
        synchronized (BreakpadManager.class) {
            ensureLoadLibrary();
            if (mCrashDirectory == null) {
                File fileA00 = AbstractC12170g8.A00(context, AbstractC12160g7.A00);
                install(fileA00.getAbsolutePath(), "", null, 1536000, Build.VERSION.SDK_INT, false, false, false);
                mCrashDirectory = fileA00;
                ensureLoadLibrary();
                long jNativeGetMinidumpFlags = 0 | nativeGetMinidumpFlags() | 6;
                ensureLoadLibrary();
                nativeSetMinidumpFlags(jNativeGetMinidumpFlags);
                int iA01 = AbstractC18500tC.A01();
                String str = Build.FINGERPRINT;
                setVersionInfo(iA01, "341.0.0.4.301", str);
                setCustomData("Fingerprint", str, new Object[0]);
            }
        }
    }

    public static native void uninstall();
}
