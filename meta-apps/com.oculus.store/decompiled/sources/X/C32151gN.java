package X;

import java.util.concurrent.atomic.AtomicLongFieldUpdater;
import java.util.concurrent.atomic.AtomicReferenceArray;
import java.util.concurrent.atomic.AtomicReferenceFieldUpdater;

/* renamed from: X.1gN, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C32151gN<E> {
    public final int A00;
    public final int A01;
    public final boolean A02;
    public final /* synthetic */ AtomicReferenceArray A03;
    public volatile /* synthetic */ Object _next$volatile;
    public volatile /* synthetic */ long _state$volatile;
    public static final /* synthetic */ AtomicReferenceFieldUpdater A06 = AtomicReferenceFieldUpdater.newUpdater(C32151gN.class, Object.class, "_next$volatile");
    public static final /* synthetic */ AtomicLongFieldUpdater A05 = AtomicLongFieldUpdater.newUpdater(C32151gN.class, "_state$volatile");
    public static final C31221ef A04 = new C31221ef("REMOVE_FROZEN");

    public C32151gN(int i, boolean z) {
        this.A00 = i;
        this.A02 = z;
        int i2 = i - 1;
        this.A01 = i2;
        this.A03 = new AtomicReferenceArray(i);
        if (i2 > 1073741823) {
            throw new IllegalStateException("Check failed.");
        }
        if ((i & i2) != 0) {
            throw new IllegalStateException("Check failed.");
        }
    }

    public static final long A00(C32151gN c32151gN) {
        long j;
        long j2;
        AtomicLongFieldUpdater atomicLongFieldUpdater = A05;
        do {
            j = atomicLongFieldUpdater.get(c32151gN);
            if ((j & 1152921504606846976L) != 0) {
                return j;
            }
            j2 = 1152921504606846976L | j;
        } while (!atomicLongFieldUpdater.compareAndSet(c32151gN, j, j2));
        return j2;
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static final C32151gN A01(C32151gN c32151gN, long j) {
        AtomicReferenceFieldUpdater atomicReferenceFieldUpdater = A06;
        while (true) {
            C32151gN c32151gN2 = (C32151gN) atomicReferenceFieldUpdater.get(c32151gN);
            if (c32151gN2 != null) {
                return c32151gN2;
            }
            C32151gN c32151gN3 = new C32151gN(c32151gN.A00 * 2, c32151gN.A02);
            int i = (int) (1073741823 & j);
            int i2 = (int) ((1152921503533105152L & j) >> 30);
            while (true) {
                int i3 = c32151gN.A01;
                if ((i & i3) != (i3 & i2)) {
                    Object c1h3 = c32151gN.A03.get(i3 & i);
                    if (c1h3 == null) {
                        c1h3 = new C1h3(i);
                    }
                    c32151gN3.A03.set(c32151gN3.A01 & i, c1h3);
                    i++;
                }
            }
            A05.set(c32151gN3, j & (-1152921504606846977L));
            AbstractC31961g2.A00(c32151gN, null, c32151gN3, atomicReferenceFieldUpdater);
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:19:0x0051, code lost:
    
        return 1;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final int A02(E r17) {
        /*
            r16 = this;
            java.util.concurrent.atomic.AtomicLongFieldUpdater r10 = X.C32151gN.A05
        L2:
            r11 = r16
            long r12 = r10.get(r11)
            r1 = 3458764513820540928(0x3000000000000000, double:1.727233711018889E-77)
            long r1 = r1 & r12
            r8 = 0
            int r0 = (r1 > r8 ? 1 : (r1 == r8 ? 0 : -1))
            if (r0 == 0) goto L1b
            r0 = 2305843009213693952(0x2000000000000000, double:1.4916681462400413E-154)
            long r12 = r12 & r0
            int r1 = (r12 > r8 ? 1 : (r12 == r8 ? 0 : -1))
            r0 = 1
            if (r1 == 0) goto L1a
            r0 = 2
        L1a:
            return r0
        L1b:
            r0 = 1073741823(0x3fffffff, double:5.304989472E-315)
            long r0 = r0 & r12
            int r6 = (int) r0
            r0 = 1152921503533105152(0xfffffffc0000000, double:1.2882296003504729E-231)
            long r0 = r0 & r12
            r7 = 30
            long r0 = r0 >> r7
            int r5 = (int) r0
            int r3 = r11.A01
            int r1 = r5 + 2
            r1 = r1 & r3
            r0 = r6 & r3
            r2 = 1
            if (r1 == r0) goto L51
            boolean r0 = r11.A02
            r4 = 1073741823(0x3fffffff, float:1.9999999)
            if (r0 != 0) goto L52
            java.util.concurrent.atomic.AtomicReferenceArray r1 = r11.A03
            r0 = r5 & r3
            java.lang.Object r0 = r1.get(r0)
            if (r0 == 0) goto L52
            int r1 = r11.A00
            r0 = 1024(0x400, float:1.435E-42)
            if (r1 < r0) goto L51
            int r5 = r5 - r6
            r5 = r5 & r4
            int r0 = r1 >> 1
            if (r5 <= r0) goto L2
        L51:
            return r2
        L52:
            int r2 = r5 + 1
            r2 = r2 & r4
            r0 = -1152921503533105153(0xf00000003fffffff, double:-3.1050369248997324E231)
            long r14 = r12 & r0
            long r0 = (long) r2
            long r0 = r0 << r7
            long r14 = r14 | r0
            boolean r0 = r10.compareAndSet(r11, r12, r14)
            if (r0 == 0) goto L2
            java.util.concurrent.atomic.AtomicReferenceArray r1 = r11.A03
            r0 = r5 & r3
            r6 = r17
            r1.set(r0, r6)
            r4 = r11
        L6f:
            long r2 = r10.get(r4)
            r0 = 1152921504606846976(0x1000000000000000, double:1.2882297539194267E-231)
            long r2 = r2 & r0
            int r0 = (r2 > r8 ? 1 : (r2 == r8 ? 0 : -1))
            if (r0 == 0) goto L99
            long r0 = A00(r4)
            X.1gN r4 = A01(r4, r0)
            java.util.concurrent.atomic.AtomicReferenceArray r3 = r4.A03
            int r2 = r4.A01
            r2 = r2 & r5
            java.lang.Object r1 = r3.get(r2)
            boolean r0 = r1 instanceof X.C1h3
            if (r0 == 0) goto L99
            X.1h3 r1 = (X.C1h3) r1
            int r0 = r1.A00
            if (r0 != r5) goto L99
            r3.set(r2, r6)
            goto L6f
        L99:
            r0 = 0
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C32151gN.A02(java.lang.Object):int");
    }

    public final Object A03() {
        AtomicLongFieldUpdater atomicLongFieldUpdater = A05;
        while (true) {
            long j = atomicLongFieldUpdater.get(this);
            if ((1152921504606846976L & j) != 0) {
                return A04;
            }
            int i = (int) (1073741823 & j);
            int i2 = this.A01;
            int i3 = ((int) ((1152921503533105152L & j) >> 30)) & i2;
            int i4 = i2 & i;
            if (i3 == i4) {
                return null;
            }
            AtomicReferenceArray atomicReferenceArray = this.A03;
            Object obj = atomicReferenceArray.get(i4);
            if (obj == null) {
                if (this.A02) {
                    return null;
                }
            } else {
                if (obj instanceof C1h3) {
                    return null;
                }
                long j2 = (i + 1) & 1073741823;
                if (atomicLongFieldUpdater.compareAndSet(this, j, (j & (-1073741824)) | j2)) {
                    atomicReferenceArray.set(i4, null);
                    return obj;
                }
                if (this.A02) {
                    C32151gN<E> c32151gNA01 = this;
                    while (true) {
                        long j3 = atomicLongFieldUpdater.get(c32151gNA01);
                        int i5 = (int) (1073741823 & j3);
                        if ((1152921504606846976L & j3) != 0) {
                            c32151gNA01 = A01(c32151gNA01, A00(c32151gNA01));
                        } else {
                            if (atomicLongFieldUpdater.compareAndSet(c32151gNA01, j3, (j3 & (-1073741824)) | j2)) {
                                c32151gNA01.A03.set(c32151gNA01.A01 & i5, null);
                                return obj;
                            }
                        }
                    }
                }
            }
        }
    }

    public final boolean A04() {
        long j;
        AtomicLongFieldUpdater atomicLongFieldUpdater = A05;
        do {
            j = atomicLongFieldUpdater.get(this);
            if ((j & 2305843009213693952L) != 0) {
                return true;
            }
            if ((1152921504606846976L & j) != 0) {
                return false;
            }
        } while (!atomicLongFieldUpdater.compareAndSet(this, j, 2305843009213693952L | j));
        return true;
    }
}
