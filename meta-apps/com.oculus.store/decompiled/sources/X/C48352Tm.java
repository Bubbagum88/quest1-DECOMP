package X;

import java.util.ArrayDeque;
import java.util.List;
import java.util.concurrent.atomic.AtomicInteger;

/* renamed from: X.2Tm, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C48352Tm extends AbstractC48392Tr {
    public static C48352Tm A09;
    public long A00;
    public Integer A01;
    public Integer A02;
    public Thread A03;
    public List<C48422Tw> A04;
    public boolean A05;
    public boolean A06;
    public final C48432Tx A07;
    public final AtomicInteger A08;

    public C48352Tm(C48432Tx c48432Tx) {
        this.A06 = false;
        this.A05 = false;
        Integer num = C1VU.A00;
        this.A01 = num;
        this.A02 = num;
        this.A08 = new AtomicInteger(0);
        this.A07 = c48432Tx;
    }

    public final void A00() {
        AtomicInteger atomicInteger = this.A08;
        if (atomicInteger.decrementAndGet() <= 0) {
            super.A00 = 0;
            super.A08 = null;
            super.A06 = null;
            super.A07 = null;
            super.A05 = -1L;
            this.A09 = true;
            super.A02 = -1L;
            super.A01 = -1L;
            super.A04 = -1L;
            super.A03 = -1L;
            atomicInteger.set(0);
            this.A00 = -1L;
            this.A03 = null;
            this.A05 = false;
            this.A06 = false;
            Integer num = C1VU.A00;
            this.A01 = num;
            this.A02 = num;
            List<C48422Tw> list = this.A04;
            if (list != null) {
                list.clear();
            }
            C48432Tx c48432Tx = this.A07;
            if (c48432Tx != null) {
                AtomicInteger atomicInteger2 = c48432Tx.A02;
                if (atomicInteger2.get() < 256) {
                    ArrayDeque<C48352Tm> arrayDeque = c48432Tx.A01;
                    synchronized (arrayDeque) {
                        arrayDeque.addLast(this);
                        atomicInteger2.incrementAndGet();
                    }
                }
            }
        }
    }

    public C48352Tm(int i) {
    }

    public C48352Tm() {
        this.A06 = false;
        this.A05 = false;
        Integer num = C1VU.A00;
        this.A01 = num;
        this.A02 = num;
        this.A08 = new AtomicInteger(0);
        this.A07 = null;
    }
}
