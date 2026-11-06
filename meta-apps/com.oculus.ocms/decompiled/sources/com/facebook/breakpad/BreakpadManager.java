package com.facebook.breakpad;

import android.content.Context;
import android.os.Build;
import android.util.Log;
import com.facebook.acra.SC;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.common.build.BuildConfig;
import java.io.BufferedReader;
import java.io.File;
import java.io.FileNotFoundException;
import java.io.FileReader;
import java.io.IOException;
import java.util.Formatter;
import java.util.TreeMap;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.C003603n;
import kotlin.C00770Cr;
import kotlin.C0IX;
import kotlin.C0LP;

@Nullsafe(Nullsafe.Mode.LOCAL)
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

    public static native void nativeGetCustomDataSnapshot(TreeMap<String, String> treeMap);

    public static native void nativeSetCustomData(String str, @Nullable String str2);

    public static native boolean nativeSetJvmStreamEnabled(boolean z, boolean z2);

    public static native void removeCustomData(String str);

    public static native void setMinidumpFlags(long j);

    public static native void setVersionInfo(int i, String str, String str2);

    public static native boolean simulateSignalDelivery(int i, String str);

    public static native void uninstall();

    @DoNotStrip
    public static boolean enableCoreDumping(Context context) throws IOException {
        if (mNativeLibraryName == null) {
            C00770Cr.A02("breakpad");
            mNativeLibraryName = "breakpad";
        }
        if (Build.VERSION.SDK_INT < 24) {
            File file = null;
            try {
                BufferedReader bufferedReader = new BufferedReader(new FileReader(new File("/proc/sys/kernel/core_pattern")));
                try {
                    file = new File(bufferedReader.readLine());
                } catch (IOException e) {
                    Log.e("BreakpadManager", "There was a problem reading core pattern file", e);
                }
                try {
                    bufferedReader.close();
                } catch (IOException e2) {
                    Log.e("BreakpadManager", "There was a problem closing core pattern file", e2);
                }
                if (file != null) {
                    File parentFile = file.getParentFile();
                    if (file.isAbsolute() && parentFile != null && !parentFile.canWrite()) {
                        Log.d("BreakpadManager", "Not write permissions into /proc/sys/kernel/core_pattern");
                        return false;
                    }
                }
            } catch (FileNotFoundException e3) {
                Log.w("BreakpadManager", AnonymousClass000.A0Q(e3.getMessage(), AnonymousClass000.A0X("Core pattern file not found or blocked by SELinux")));
            }
        }
        if (isCoreResourceHardUnlimited()) {
            return enableCoreDumpingImpl(context.getApplicationInfo().dataDir);
        }
        return false;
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
        return AnonymousClass000.A1I(mCrashDirectory);
    }

    @DoNotStrip
    public static void setCustomData(String str, @Nullable String str2, Object... objArr) {
        if (!AnonymousClass000.A1I(mCrashDirectory)) {
            C0LP.A0K("BreakpadManager", "Breakpad is not active (setCustomData).");
        }
        if (objArr.length > 0 && str2 != null) {
            StringBuilder sbA0U = AnonymousClass000.A0U();
            Formatter formatter = new Formatter(sbA0U);
            formatter.format(str2, objArr);
            formatter.close();
            str2 = sbA0U.toString();
        }
        nativeSetCustomData(str, str2);
    }

    @DoNotStrip
    public static synchronized void setJvmStreamEnabled(boolean z) {
        boolean z2;
        String property = System.getProperty("java.vm.version");
        if (property == null || property.startsWith("1.") || property.startsWith("0.")) {
            z2 = false;
        } else {
            z2 = true;
            if (z) {
                C00770Cr.A02("breakpad_cpp_helper");
            }
        }
        nativeSetJvmStreamEnabled(z2, z);
    }

    @DoNotStrip
    public static void start(Context context) {
        synchronized (BreakpadManager.class) {
            if (mNativeLibraryName == null) {
                C00770Cr.A02("breakpad");
                mNativeLibraryName = "breakpad";
            }
            if (mCrashDirectory == null) {
                File fileA00 = C003603n.A00(context, SC.android_acra_minidumps);
                install(fileA00.getAbsolutePath(), "", 1536000, Build.VERSION.SDK_INT);
                mCrashDirectory = fileA00;
                setMinidumpFlags(0 | getMinidumpFlags() | 2 | 4);
                int iA01 = C0IX.A01();
                String str = Build.FINGERPRINT;
                setVersionInfo(iA01, BuildConfig.VERSION_NAME, str);
                setCustomData("Fingerprint", str, new Object[0]);
            }
        }
    }
}
