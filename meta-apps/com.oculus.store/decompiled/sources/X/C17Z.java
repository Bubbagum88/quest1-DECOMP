package X;

import java.util.concurrent.TimeUnit;
import java.util.concurrent.atomic.AtomicInteger;

/* renamed from: X.17Z, reason: invalid class name */
/* loaded from: classes.dex */
public final class C17Z {
    public static final AtomicInteger A02 = new AtomicInteger(0);
    public static final long A00 = TimeUnit.DAYS.toMillis(1);
    public static final long A01 = TimeUnit.HOURS.toMillis(1);

    public static synchronized long A00() {
        return System.currentTimeMillis();
    }
}
