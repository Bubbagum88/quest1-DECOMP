package com.facebook.breakpad;

import android.content.Context;
import android.os.Build;
import android.util.Log;
import com.facebook.acra.SC;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import java.io.BufferedReader;
import java.io.File;
import java.io.FileNotFoundException;
import java.io.FileReader;
import java.io.IOException;
import java.util.Formatter;
import java.util.TreeMap;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass001;
import kotlin.C05750kR;
import kotlin.C0OD;
import kotlin.C0Qr;
import kotlin.C0jF;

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
            C05750kR.A04("breakpad");
            mNativeLibraryName = "breakpad";
        }
        if (Build.VERSION.SDK_INT < 24) {
            File fileA0D = null;
            try {
                BufferedReader bufferedReader = new BufferedReader(new FileReader(AnonymousClass000.A0D("/proc/sys/kernel/core_pattern")));
                try {
                    fileA0D = AnonymousClass000.A0D(bufferedReader.readLine());
                } catch (IOException e) {
                    Log.e("BreakpadManager", "There was a problem reading core pattern file", e);
                }
                try {
                    bufferedReader.close();
                } catch (IOException e2) {
                    Log.e("BreakpadManager", "There was a problem closing core pattern file", e2);
                }
                if (fileA0D != null) {
                    File parentFile = fileA0D.getParentFile();
                    if (fileA0D.isAbsolute() && parentFile != null && !parentFile.canWrite()) {
                        return false;
                    }
                }
            } catch (FileNotFoundException e3) {
                Log.w("BreakpadManager", AnonymousClass000.A0U(e3.getMessage(), AnonymousClass000.A0e("Core pattern file not found or blocked by SELinux")));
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
        throw AnonymousClass001.A01("Breakpad not installed");
    }

    @DoNotStrip
    public static boolean isActive() {
        return AnonymousClass000.A1V(mCrashDirectory);
    }

    @DoNotStrip
    public static void setCustomData(String str, @Nullable String str2, Object... objArr) {
        if (!AnonymousClass000.A1V(mCrashDirectory)) {
            C0Qr.A0F("BreakpadManager", "Breakpad is not active (setCustomData).");
        }
        if (objArr.length > 0 && str2 != null) {
            StringBuilder sbA0b = AnonymousClass000.A0b();
            Formatter formatter = new Formatter(sbA0b);
            formatter.format(str2, objArr);
            formatter.close();
            str2 = sbA0b.toString();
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
                C05750kR.A04("breakpad_cpp_helper");
            }
        }
        nativeSetJvmStreamEnabled(z2, z);
    }

    @DoNotStrip
    public static void start(Context context) {
        synchronized (BreakpadManager.class) {
            if (mNativeLibraryName == null) {
                C05750kR.A04("breakpad");
                mNativeLibraryName = "breakpad";
            }
            if (mCrashDirectory == null) {
                File fileA00 = C0jF.A00(context, SC.android_acra_minidumps);
                install(fileA00.getAbsolutePath(), "", 1536000, Build.VERSION.SDK_INT);
                mCrashDirectory = fileA00;
                setMinidumpFlags(0 | getMinidumpFlags() | 2 | 4);
                int iA01 = C0OD.A01();
                String str = Build.FINGERPRINT;
                setVersionInfo(iA01, "50.0.0.198.257", str);
                setCustomData("Fingerprint", str, new Object[0]);
            }
        }
    }
}
