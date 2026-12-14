package X;

import android.app.ActivityManager;
import android.os.Debug;

/* renamed from: X.0gr, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C06570gr implements InterfaceC12510zB {
    public ActivityManager A00;
    public final Runtime A01 = Runtime.getRuntime();

    @Override // X.InterfaceC12510zB
    public final String A2y() {
        return "memory_stats";
    }

    @Override // X.InterfaceC12510zB
    public final int A2z() {
        return 5;
    }

    @Override // X.InterfaceC12510zB
    public final /* bridge */ /* synthetic */ void A1n(RunnableC12570zH runnableC12570zH, Object obj, Object obj2) {
        C0jF c0jF = (C0jF) obj;
        C0jF c0jF2 = (C0jF) obj2;
        if (c0jF2 != null) {
            if (c0jF == null) {
                c0jF = null;
            }
            C0Qu A0M = C0S9.A0M(runnableC12570zH.A0F, runnableC12570zH);
            ActivityManager.MemoryInfo memoryInfo = c0jF2.A02;
            long j = memoryInfo.availMem;
            C0Qu A00 = A00(A00(A0M, "avail_mem", j), "low_mem", memoryInfo.threshold);
            C0Qu.A00(A00, Long.valueOf(memoryInfo.totalMem), "total_mem");
            if (c0jF != null) {
                C0Qu A002 = A00(C0S9.A0M(A00, runnableC12570zH), "avail_mem_delta", c0jF.A02.availMem - j);
                long j2 = c0jF2.A00;
                long j3 = c0jF.A00;
                C0Qu A003 = A00(A002, "java_heap_used", j2 - j3);
                long j4 = c0jF2.A01;
                long j5 = c0jF.A01;
                C0Qu.A00(A00(A00(A003, "native_heap_used", j4 - j5), "java_heap_at_start", j3), Long.valueOf(j5), "native_heap_at_start");
            }
        }
    }

    @Override // X.InterfaceC12510zB
    public final boolean A3j(C09770ps c09770ps) {
        return C09650pf.A03;
    }

    @Override // X.InterfaceC12510zB
    public final /* bridge */ /* synthetic */ Object A6M() {
        C0jF c0jF = new C0jF();
        ActivityManager.MemoryInfo memoryInfo = new ActivityManager.MemoryInfo();
        c0jF.A02 = memoryInfo;
        this.A00.getMemoryInfo(memoryInfo);
        Runtime runtime = this.A01;
        c0jF.A00 = runtime.totalMemory() - runtime.freeMemory();
        c0jF.A01 = Debug.getNativeHeapAllocatedSize() - Debug.getNativeHeapFreeSize();
        return c0jF;
    }

    @Override // X.InterfaceC12510zB
    public final /* bridge */ /* synthetic */ Object A6N() {
        C0jF c0jF = new C0jF();
        c0jF.A02 = new ActivityManager.MemoryInfo();
        c0jF.A00 = 0L;
        c0jF.A01 = 0L;
        return c0jF;
    }

    public C06570gr(ActivityManager activityManager) {
        this.A00 = activityManager;
    }

    public static C0Qu A00(C0Qu c0Qu, String str, long j) {
        C0Qu.A00(c0Qu, Long.valueOf(j), str);
        return c0Qu;
    }

    @Override // X.InterfaceC12510zB
    public final Class A33() {
        return C0jF.class;
    }

    @Override // X.InterfaceC12510zB
    public final Class A36() {
        return C0jF.class;
    }
}
