package com.facebook.acra;

import android.app.ActivityManager;
import android.content.Context;
import android.os.Debug;
import android.os.Process;
import android.os.UserHandle;
import android.os.UserManager;
import com.facebook.annotations.DoNotOptimize;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.auth.service.contract.ServiceContract;
import java.util.Locale;
import kotlin.AnonymousClass00;
import kotlin.C0Z;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class DumpSysCollector {

    @DoNotOptimize
    public static class Api17Utils {

        @DoNotOptimize
        public static class Api11Utils {
            public static String collectLargerMemoryInfo(Context context) {
                StringBuilder A0K = AnonymousClass00.A0K();
                ActivityManager activityManager = (ActivityManager) context.getSystemService(AppComponentStats.TAG_ACTIVITY);
                if (activityManager != null) {
                    A0K.append(C0Z.A01("Large heap size =", activityManager.getLargeMemoryClass()));
                }
                return A0K.toString();
            }
        }

        public static String collectUserInfo(Context context) {
            UserManager userManager = (UserManager) context.getSystemService(ServiceContract.EXTRA_USER);
            UserHandle myUserHandle = Process.myUserHandle();
            if (userManager != null) {
                return Long.toString(userManager.getSerialNumberForUser(myUserHandle));
            }
            throw null;
        }
    }

    public static String collectLargerMemoryInfo(Context context) {
        return Api17Utils.Api11Utils.collectLargerMemoryInfo(context);
    }

    public static String collectMemInfo(Context context) {
        StringBuilder A0K = AnonymousClass00.A0K();
        Object systemService = context.getSystemService(AppComponentStats.TAG_ACTIVITY);
        if (systemService == null) {
            throw null;
        }
        ActivityManager activityManager = (ActivityManager) systemService;
        ActivityManager.MemoryInfo memoryInfo = new ActivityManager.MemoryInfo();
        activityManager.getMemoryInfo(memoryInfo);
        Debug.MemoryInfo memoryInfo2 = new Debug.MemoryInfo();
        Debug.getMemoryInfo(memoryInfo2);
        int memoryClass = activityManager.getMemoryClass();
        int i = memoryInfo2.nativePrivateDirty;
        int i2 = memoryInfo2.dalvikPrivateDirty;
        float f = memoryClass * 1024.0f;
        int i3 = (int) (((i + i2) / f) * 100.0f);
        int i4 = (int) ((i * 100) / f);
        int i5 = memoryInfo2.otherPrivateDirty;
        int i6 = (int) (((r9 + i5) * 100) / f);
        int i7 = (int) ((i5 * 100) / f);
        Locale locale = Locale.US;
        A0K.append(String.format(locale, "percent dalvik+native / native / d+n+other / other %d / %d / %d / %d", Integer.valueOf(i3), Integer.valueOf(i4), Integer.valueOf(i6), Integer.valueOf(i7)));
        StringBuilder A0N = AnonymousClass00.A0N("avail/thresh/low? ");
        long j = memoryInfo.availMem;
        A0N.append(j);
        A0N.append("/");
        A0N.append(memoryInfo.threshold);
        A0N.append("/");
        A0N.append(memoryInfo.lowMemory);
        A0N.append("/(");
        A0N.append((int) ((r0 * 100) / j));
        A0N.append("%) memclass=");
        A0N.append(memoryClass);
        A0K.append(A0N.toString());
        A0K.append("DebugMemInfo(kB): Private / Proportional / Shared");
        A0K.append(String.format(locale, "          dalvik: %7d / %7d / %7d", Integer.valueOf(i2), Integer.valueOf(memoryInfo2.dalvikPss), Integer.valueOf(memoryInfo2.dalvikSharedDirty)));
        A0K.append(String.format(locale, "          native: %7d / %7d / %7d", Integer.valueOf(i), Integer.valueOf(memoryInfo2.nativePss), Integer.valueOf(memoryInfo2.nativeSharedDirty)));
        A0K.append(String.format(locale, "           other: %7d / %7d / %7d", Integer.valueOf(i5), Integer.valueOf(memoryInfo2.otherPss), Integer.valueOf(memoryInfo2.otherSharedDirty)));
        A0K.append(String.format(locale, "GC: %d GCs, %d freed, %d free count", Integer.valueOf(Debug.getGlobalGcInvocationCount()), Integer.valueOf(Debug.getGlobalFreedSize()), Integer.valueOf(Debug.getGlobalFreedCount())));
        A0K.append(String.format(locale, "Native Heap: size/allocated/free %7d / %7d / %7d", Long.valueOf(Debug.getNativeHeapSize()), Long.valueOf(Debug.getNativeHeapAllocatedSize()), Long.valueOf(Debug.getNativeHeapFreeSize())));
        A0K.append(String.format(locale, "Threads: alloc count/alloc size/ext ac/ext as %7d / %7d / %7d / %7d", Integer.valueOf(Debug.getThreadAllocCount()), Integer.valueOf(Debug.getThreadAllocSize()), Integer.valueOf(Debug.getThreadExternalAllocCount()), Integer.valueOf(Debug.getThreadExternalAllocSize())));
        Runtime runtime = Runtime.getRuntime();
        return AnonymousClass00.A0G(String.format(locale, "Java Heap: size/allocated/free %7d / %7d / %7d", Long.valueOf(runtime.maxMemory()), Long.valueOf(runtime.totalMemory() - runtime.freeMemory()), Long.valueOf(runtime.freeMemory())), A0K);
    }

    public static String collectUserInfo(Context context) {
        return Api17Utils.collectUserInfo(context);
    }
}
