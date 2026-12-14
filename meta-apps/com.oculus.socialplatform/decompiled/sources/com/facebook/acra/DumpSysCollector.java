package com.facebook.acra;

import android.app.ActivityManager;
import android.content.Context;
import android.os.Debug;
import android.os.Process;
import android.os.UserManager;
import com.facebook.annotations.DoNotOptimize;
import com.facebook.infer.annotation.Nullsafe;
import java.util.Locale;
import kotlin.AnonymousClass001;
import kotlin.C03K;
import kotlin.C1Gd;
import kotlin.C1Ge;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class DumpSysCollector {

    @DoNotOptimize
    public static class Api17Utils {

        @DoNotOptimize
        public static class Api11Utils {
            public static String collectLargerMemoryInfo(Context context) {
                StringBuilder A0g = AnonymousClass001.A0g();
                ActivityManager activityManager = (ActivityManager) context.getSystemService(AppComponentStats.TAG_ACTIVITY);
                if (activityManager != null) {
                    A0g.append(C03K.A03("Large heap size =", activityManager.getLargeMemoryClass()));
                }
                return A0g.toString();
            }
        }

        public static String collectUserInfo(Context context) {
            return Long.toString(((UserManager) context.getSystemService("user")).getSerialNumberForUser(Process.myUserHandle()));
        }
    }

    public static String collectLargerMemoryInfo(Context context) {
        return Api17Utils.Api11Utils.collectLargerMemoryInfo(context);
    }

    public static String collectMemInfo(Context context) {
        StringBuilder A0g = AnonymousClass001.A0g();
        ActivityManager activityManager = (ActivityManager) context.getSystemService(AppComponentStats.TAG_ACTIVITY);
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
        C1Ge.A1O("percent dalvik+native / native / d+n+other / other %d / %d / %d / %d", A0g, locale, new Object[]{Integer.valueOf(i3), Integer.valueOf(i4), Integer.valueOf(i6), Integer.valueOf(i7)});
        StringBuilder A0j = AnonymousClass001.A0j("avail/thresh/low? ");
        long j = memoryInfo.availMem;
        A0j.append(j);
        A0j.append("/");
        A0j.append(memoryInfo.threshold);
        A0j.append("/");
        A0j.append(memoryInfo.lowMemory);
        A0j.append("/(");
        A0j.append((int) ((r0 * 100) / j));
        A0g.append(AnonymousClass001.A0a("%) memclass=", A0j, memoryClass));
        A0g.append("DebugMemInfo(kB): Private / Proportional / Shared");
        C1Ge.A1O("          dalvik: %7d / %7d / %7d", A0g, locale, C1Gd.A1a(Integer.valueOf(i2), Integer.valueOf(memoryInfo2.dalvikPss), memoryInfo2.dalvikSharedDirty));
        C1Ge.A1O("          native: %7d / %7d / %7d", A0g, locale, C1Gd.A1a(Integer.valueOf(i), Integer.valueOf(memoryInfo2.nativePss), memoryInfo2.nativeSharedDirty));
        C1Ge.A1O("           other: %7d / %7d / %7d", A0g, locale, C1Gd.A1a(Integer.valueOf(i5), Integer.valueOf(memoryInfo2.otherPss), memoryInfo2.otherSharedDirty));
        C1Ge.A1O("GC: %d GCs, %d freed, %d free count", A0g, locale, C1Gd.A1a(Integer.valueOf(Debug.getGlobalGcInvocationCount()), Integer.valueOf(Debug.getGlobalFreedSize()), Debug.getGlobalFreedCount()));
        C1Ge.A1O("Native Heap: size/allocated/free %7d / %7d / %7d", A0g, locale, new Object[]{Long.valueOf(Debug.getNativeHeapSize()), Long.valueOf(Debug.getNativeHeapAllocatedSize()), Long.valueOf(Debug.getNativeHeapFreeSize())});
        C1Ge.A1O("Threads: alloc count/alloc size/ext ac/ext as %7d / %7d / %7d / %7d", A0g, locale, new Object[]{Integer.valueOf(Debug.getThreadAllocCount()), Integer.valueOf(Debug.getThreadAllocSize()), Integer.valueOf(Debug.getThreadExternalAllocCount()), Integer.valueOf(Debug.getThreadExternalAllocSize())});
        Runtime runtime = Runtime.getRuntime();
        return AnonymousClass001.A0Z(String.format(locale, "Java Heap: size/allocated/free %7d / %7d / %7d", Long.valueOf(runtime.maxMemory()), Long.valueOf(runtime.totalMemory() - runtime.freeMemory()), Long.valueOf(runtime.freeMemory())), A0g);
    }

    public static String collectUserInfo(Context context) {
        return Api17Utils.collectUserInfo(context);
    }
}
