package com.facebook.acra;

import android.app.ActivityManager;
import android.content.Context;
import android.os.Build;
import android.os.Debug;
import android.os.Process;
import android.os.UserHandle;
import android.os.UserManager;
import com.facebook.annotations.DoNotOptimize;
import com.facebook.common.preconditions.Preconditions;
import com.facebook.infer.annotation.Nullsafe;
import java.util.Locale;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class DumpSysCollector {

    @DoNotOptimize
    public static class Api17Utils {

        @DoNotOptimize
        public static class Api11Utils {
            public static String collectLargerMemoryInfo(Context context) {
                StringBuilder sb = new StringBuilder();
                ActivityManager activityManager = (ActivityManager) context.getSystemService(AppComponentStats.TAG_ACTIVITY);
                if (activityManager != null) {
                    sb.append("Large heap size =" + activityManager.getLargeMemoryClass());
                }
                return sb.toString();
            }
        }

        public static String collectUserInfo(Context context) {
            UserManager userManager = (UserManager) context.getSystemService("user");
            UserHandle myUserHandle = Process.myUserHandle();
            Preconditions.checkNotNull(userManager);
            return Long.toString(userManager.getSerialNumberForUser(myUserHandle));
        }
    }

    public static String collectLargerMemoryInfo(Context context) {
        return Build.VERSION.SDK_INT >= 11 ? Api17Utils.Api11Utils.collectLargerMemoryInfo(context) : "";
    }

    public static String collectMemInfo(Context context) {
        StringBuilder sb = new StringBuilder();
        ActivityManager activityManager = (ActivityManager) context.getSystemService(AppComponentStats.TAG_ACTIVITY);
        Preconditions.checkNotNull(activityManager);
        ActivityManager activityManager2 = activityManager;
        ActivityManager.MemoryInfo memoryInfo = new ActivityManager.MemoryInfo();
        activityManager2.getMemoryInfo(memoryInfo);
        Debug.MemoryInfo memoryInfo2 = new Debug.MemoryInfo();
        Debug.getMemoryInfo(memoryInfo2);
        int memoryClass = activityManager2.getMemoryClass();
        int i = memoryInfo2.nativePrivateDirty;
        int i2 = memoryInfo2.dalvikPrivateDirty;
        float f = memoryClass * 1024.0f;
        int i3 = memoryInfo2.otherPrivateDirty;
        Locale locale = Locale.US;
        sb.append(String.format(locale, "percent dalvik+native / native / d+n+other / other %d / %d / %d / %d", Integer.valueOf((int) (((i + i2) / f) * 100.0f)), Integer.valueOf((int) ((i * 100) / f)), Integer.valueOf((int) (((r3 + i3) * 100) / f)), Integer.valueOf((int) ((i3 * 100) / f))));
        StringBuilder sb2 = new StringBuilder();
        sb2.append("avail/thresh/low? ");
        long j = memoryInfo.availMem;
        sb2.append(j);
        sb2.append("/");
        sb2.append(memoryInfo.threshold);
        sb2.append("/");
        sb2.append(memoryInfo.lowMemory);
        sb2.append("/(");
        sb2.append((int) ((r0 * 100) / j));
        sb2.append("%) memclass=");
        sb2.append(memoryClass);
        sb.append(sb2.toString());
        sb.append("DebugMemInfo(kB): Private / Proportional / Shared");
        sb.append(String.format(locale, "          dalvik: %7d / %7d / %7d", Integer.valueOf(i2), Integer.valueOf(memoryInfo2.dalvikPss), Integer.valueOf(memoryInfo2.dalvikSharedDirty)));
        sb.append(String.format(locale, "          native: %7d / %7d / %7d", Integer.valueOf(i), Integer.valueOf(memoryInfo2.nativePss), Integer.valueOf(memoryInfo2.nativeSharedDirty)));
        sb.append(String.format(locale, "           other: %7d / %7d / %7d", Integer.valueOf(i3), Integer.valueOf(memoryInfo2.otherPss), Integer.valueOf(memoryInfo2.otherSharedDirty)));
        sb.append(String.format(locale, "GC: %d GCs, %d freed, %d free count", Integer.valueOf(Debug.getGlobalGcInvocationCount()), Integer.valueOf(Debug.getGlobalFreedSize()), Integer.valueOf(Debug.getGlobalFreedCount())));
        Locale locale2 = Locale.US;
        sb.append(String.format(locale2, "Native Heap: size/allocated/free %7d / %7d / %7d", Long.valueOf(Debug.getNativeHeapSize()), Long.valueOf(Debug.getNativeHeapAllocatedSize()), Long.valueOf(Debug.getNativeHeapFreeSize())));
        sb.append(String.format(locale2, "Threads: alloc count/alloc size/ext ac/ext as %7d / %7d / %7d / %7d", Integer.valueOf(Debug.getThreadAllocCount()), Integer.valueOf(Debug.getThreadAllocSize()), Integer.valueOf(Debug.getThreadExternalAllocCount()), Integer.valueOf(Debug.getThreadExternalAllocSize())));
        Runtime runtime = Runtime.getRuntime();
        sb.append(String.format(locale2, "Java Heap: size/allocated/free %7d / %7d / %7d", Long.valueOf(runtime.maxMemory()), Long.valueOf(runtime.totalMemory() - runtime.freeMemory()), Long.valueOf(runtime.freeMemory())));
        return sb.toString();
    }

    public static String collectUserInfo(Context context) {
        return Build.VERSION.SDK_INT >= 17 ? Api17Utils.collectUserInfo(context) : "";
    }
}
