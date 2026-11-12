package X;

import java.util.concurrent.TimeUnit;

/* renamed from: X.1gd, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC32311gd {
    public static C32601h9 A00;
    public static final int A01;
    public static final int A02;
    public static final long A03;
    public static final long A04;
    public static final String A05;

    static {
        String property;
        try {
            property = System.getProperty("kotlinx.coroutines.scheduler.default.name");
        } catch (SecurityException unused) {
        }
        if (property == null) {
            property = "DefaultDispatcher";
        }
        A05 = property;
        A04 = AbstractC12420gq.A00("kotlinx.coroutines.scheduler.resolution.ns", 100000L, Long.MAX_VALUE);
        int i = AbstractC32391gl.A00;
        if (i < 2) {
            i = 2;
        }
        A01 = (int) AbstractC12420gq.A00("kotlinx.coroutines.scheduler.core.pool.size", i, 2147483647L);
        A02 = (int) AbstractC12420gq.A00("kotlinx.coroutines.scheduler.max.pool.size", 2097150L, 2097150L);
        A03 = TimeUnit.SECONDS.toNanos(AbstractC12420gq.A00("kotlinx.coroutines.scheduler.keep.alive.sec", 60L, Long.MAX_VALUE));
        A00 = C32601h9.A00;
    }
}
