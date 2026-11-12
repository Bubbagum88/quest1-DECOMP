package com.facebook.acra;

import android.app.ActivityManager;
import android.content.Context;
import android.os.Debug;
import android.os.Process;
import android.os.UserHandle;
import android.os.UserManager;
import com.facebook.annotations.DoNotOptimize;
import com.facebook.infer.annotation.Nullsafe;
import java.util.Locale;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass008;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class DumpSysCollector {

    @DoNotOptimize
    public static class Api17Utils {

        @DoNotOptimize
        public static class Api11Utils {
            public static String collectLargerMemoryInfo(Context context) {
                StringBuilder sbA0U = AnonymousClass000.A0U();
                ActivityManager activityManager = (ActivityManager) context.getSystemService(AppComponentStats.TAG_ACTIVITY);
                if (activityManager != null) {
                    sbA0U.append(AnonymousClass008.A05("Large heap size =", activityManager.getLargeMemoryClass()));
                }
                return sbA0U.toString();
            }
        }

        public static String collectUserInfo(Context context) {
            UserManager userManager = (UserManager) context.getSystemService("user");
            UserHandle userHandleMyUserHandle = Process.myUserHandle();
            if (userManager != null) {
                return Long.toString(userManager.getSerialNumberForUser(userHandleMyUserHandle));
            }
            throw null;
        }
    }

    public static String collectLargerMemoryInfo(Context context) {
        return Api17Utils.Api11Utils.collectLargerMemoryInfo(context);
    }

    public static String collectMemInfo(Context context) {
        StringBuilder sbA0U = AnonymousClass000.A0U();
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
        int i3 = memoryInfo2.otherPrivateDirty;
        Locale locale = Locale.US;
        sbA0U.append(String.format(locale, "percent dalvik+native / native / d+n+other / other %d / %d / %d / %d", Integer.valueOf((int) (((i + i2) / f) * 100.0f)), Integer.valueOf((int) ((i * 100) / f)), Integer.valueOf((int) (((r3 + i3) * 100) / f)), Integer.valueOf((int) ((i3 * 100) / f))));
        StringBuilder sbA0Y = AnonymousClass000.A0Y("avail/thresh/low? ");
        long j = memoryInfo.availMem;
        sbA0Y.append(j);
        sbA0Y.append("/");
        sbA0Y.append(memoryInfo.threshold);
        sbA0Y.append("/");
        sbA0Y.append(memoryInfo.lowMemory);
        sbA0Y.append("/(");
        sbA0Y.append((int) ((r0 * 100) / j));
        sbA0U.append(AnonymousClass000.A0R("%) memclass=", sbA0Y, memoryClass));
        sbA0U.append("DebugMemInfo(kB): Private / Proportional / Shared");
        Object[] objArr = new Object[3];
        AnonymousClass000.A16(objArr, i2, 0);
        AnonymousClass000.A16(objArr, memoryInfo2.dalvikPss, 1);
        AnonymousClass000.A16(objArr, memoryInfo2.dalvikSharedDirty, 2);
        sbA0U.append(String.format(locale, "          dalvik: %7d / %7d / %7d", objArr));
        Object[] objArr2 = new Object[3];
        AnonymousClass000.A16(objArr2, i, 0);
        AnonymousClass000.A16(objArr2, memoryInfo2.nativePss, 1);
        AnonymousClass000.A16(objArr2, memoryInfo2.nativeSharedDirty, 2);
        sbA0U.append(String.format(locale, "          native: %7d / %7d / %7d", objArr2));
        Object[] objArr3 = new Object[3];
        AnonymousClass000.A16(objArr3, i3, 0);
        AnonymousClass000.A16(objArr3, memoryInfo2.otherPss, 1);
        AnonymousClass000.A16(objArr3, memoryInfo2.otherSharedDirty, 2);
        sbA0U.append(String.format(locale, "           other: %7d / %7d / %7d", objArr3));
        Object[] objArr4 = new Object[3];
        AnonymousClass000.A16(objArr4, Debug.getGlobalGcInvocationCount(), 0);
        AnonymousClass000.A16(objArr4, Debug.getGlobalFreedSize(), 1);
        AnonymousClass000.A16(objArr4, Debug.getGlobalFreedCount(), 2);
        sbA0U.append(String.format(locale, "GC: %d GCs, %d freed, %d free count", objArr4));
        Object[] objArr5 = new Object[3];
        AnonymousClass000.A17(objArr5, 0, Debug.getNativeHeapSize());
        AnonymousClass000.A17(objArr5, 1, Debug.getNativeHeapAllocatedSize());
        AnonymousClass000.A17(objArr5, 2, Debug.getNativeHeapFreeSize());
        sbA0U.append(String.format(locale, "Native Heap: size/allocated/free %7d / %7d / %7d", objArr5));
        Object[] objArr6 = new Object[4];
        AnonymousClass000.A16(objArr6, Debug.getThreadAllocCount(), 0);
        AnonymousClass000.A16(objArr6, Debug.getThreadAllocSize(), 1);
        AnonymousClass000.A16(objArr6, Debug.getThreadExternalAllocCount(), 2);
        AnonymousClass000.A16(objArr6, Debug.getThreadExternalAllocSize(), 3);
        sbA0U.append(String.format(locale, "Threads: alloc count/alloc size/ext ac/ext as %7d / %7d / %7d / %7d", objArr6));
        Runtime runtime = Runtime.getRuntime();
        Object[] objArr7 = new Object[3];
        AnonymousClass000.A17(objArr7, 0, runtime.maxMemory());
        AnonymousClass000.A17(objArr7, 1, runtime.totalMemory() - runtime.freeMemory());
        AnonymousClass000.A17(objArr7, 2, runtime.freeMemory());
        return AnonymousClass000.A0Q(String.format(locale, "Java Heap: size/allocated/free %7d / %7d / %7d", objArr7), sbA0U);
    }

    public static String collectUserInfo(Context context) {
        return Api17Utils.collectUserInfo(context);
    }
}
