package X;

import java.util.HashMap;
import java.util.concurrent.ConcurrentHashMap;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.locks.ReentrantReadWriteLock;

/* renamed from: X.0IE, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0IE {
    public final long A00;
    public final ConcurrentHashMap A02 = new ConcurrentHashMap();
    public final ReentrantReadWriteLock A03 = new ReentrantReadWriteLock();
    public final HashMap A01 = new HashMap(16);

    public C0IE(TimeUnit timeUnit) {
        this.A00 = TimeUnit.NANOSECONDS.convert(1L, timeUnit);
    }
}
