package X;

import androidx.recyclerview.widget.RecyclerView;
import java.util.concurrent.TimeUnit;

/* renamed from: X.0yU, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C12990yU {
    public static C13010yW A00;
    public static final int A01;
    public static final int A02;
    public static final long A03;
    public static final long A04 = C0vg.A00("kotlinx.coroutines.scheduler.resolution.ns", 100000, 1, RecyclerView.FOREVER_NS);
    public static final C13000yV A05;
    public static final C13000yV A06;

    static {
        int i = AnonymousClass112.A00;
        if (i < 2) {
            i = 2;
        }
        long j = 1;
        A01 = (int) C0vg.A00("kotlinx.coroutines.scheduler.core.pool.size", i, j, Integer.MAX_VALUE);
        long j2 = 2097150;
        A02 = (int) C0vg.A00("kotlinx.coroutines.scheduler.max.pool.size", j2, j, j2);
        A03 = TimeUnit.SECONDS.toNanos(C0vg.A00("kotlinx.coroutines.scheduler.keep.alive.sec", 60L, 1L, RecyclerView.FOREVER_NS));
        A00 = C13010yW.A00;
        A06 = new C13000yV(0);
        A05 = new C13000yV(1);
    }
}
