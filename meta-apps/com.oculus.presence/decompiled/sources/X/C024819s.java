package X;

import java.util.concurrent.TimeUnit;
import kotlin.jvm.internal.IntCompanionObject;

/* renamed from: X.19s, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C024819s {
    public static C02571Ad A00;
    public static final int A01;
    public static final int A02;
    public static final long A03;
    public static final long A04 = C025419y.A00(100000, 1, Long.MAX_VALUE, "kotlinx.coroutines.scheduler.resolution.ns");
    public static final C1AW A05;
    public static final C1AW A06;

    static {
        int i = C02561Ac.A00;
        if (i < 2) {
            i = 2;
        }
        long j = 1;
        A01 = (int) C025419y.A00(i, j, IntCompanionObject.MAX_VALUE, "kotlinx.coroutines.scheduler.core.pool.size");
        long j2 = 2097150;
        A02 = (int) C025419y.A00(j2, j, j2, "kotlinx.coroutines.scheduler.max.pool.size");
        A03 = TimeUnit.SECONDS.toNanos(C025419y.A00(60L, 1L, Long.MAX_VALUE, "kotlinx.coroutines.scheduler.keep.alive.sec"));
        A00 = C02571Ad.A00;
        A06 = new C1AW(0);
        A05 = new C1AW(1);
    }
}
