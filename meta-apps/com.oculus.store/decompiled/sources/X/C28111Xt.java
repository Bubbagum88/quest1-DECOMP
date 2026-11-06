package X;

import java.util.concurrent.atomic.AtomicInteger;

/* renamed from: X.1Xt, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C28111Xt {
    public final AtomicInteger A01 = new AtomicInteger();
    public final AtomicInteger A03 = new AtomicInteger();
    public final AtomicInteger A02 = new AtomicInteger();
    public final AtomicInteger A00 = new AtomicInteger();
    public final AtomicInteger A05 = new AtomicInteger();
    public final AtomicInteger A07 = new AtomicInteger();
    public final AtomicInteger A06 = new AtomicInteger();
    public final AtomicInteger A04 = new AtomicInteger();

    public final long[] A00() {
        if (this.A01.get() > 0 || this.A00.get() > 0 || this.A05.get() > 0 || this.A07.get() > 0 || this.A04.get() > 0) {
            return new long[]{r1.getAndSet(0), this.A03.getAndSet(0), this.A02.getAndSet(0), this.A00.getAndSet(0), this.A05.getAndSet(0), this.A07.getAndSet(0), this.A06.getAndSet(0), this.A04.getAndSet(0)};
        }
        return null;
    }
}
