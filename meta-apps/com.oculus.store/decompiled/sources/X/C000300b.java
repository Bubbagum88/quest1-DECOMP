package X;

import java.util.Iterator;
import java.util.NoSuchElementException;

/* renamed from: X.00b, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C000300b {
    public final long A01;
    public final long A02;
    public final C12940hh<long[]> A03 = new C12940hh<>();
    public long A00 = Long.MIN_VALUE;

    public C000300b(long j, long j2) {
        this.A02 = j;
        this.A01 = j2;
    }

    private final long A00(long j) {
        long j2 = j - this.A02;
        while (true) {
            C12940hh<long[]> c12940hh = this.A03;
            if (c12940hh.isEmpty()) {
                break;
            }
            if (!c12940hh.isEmpty()) {
                if (((long[]) c12940hh.A01[c12940hh.A00])[1] > j2) {
                    break;
                }
                c12940hh.removeFirst();
            } else {
                throw new NoSuchElementException("ArrayDeque is empty.");
            }
        }
        return j2;
    }

    public final int A01(long j, long j2) {
        int i;
        A00(j);
        C12940hh<long[]> c12940hh = this.A03;
        if (c12940hh.isEmpty()) {
            i = 0;
        } else {
            Iterator<long[]> it = c12940hh.iterator();
            i = 0;
            while (it.hasNext()) {
                long[] next = it.next();
                if (next[1] - next[0] >= j2 && (i = i + 1) < 0) {
                    throw new ArithmeticException("Count overflow has happened.");
                }
            }
        }
        return i + ((!AnonymousClass002.A1I((this.A00 > Long.MIN_VALUE ? 1 : (this.A00 == Long.MIN_VALUE ? 0 : -1))) || A02(j) < j2) ? 0 : 1);
    }

    public final long A02(long j) {
        if (AnonymousClass002.A1I((this.A00 > Long.MIN_VALUE ? 1 : (this.A00 == Long.MIN_VALUE ? 0 : -1)))) {
            return Math.max(0L, j - this.A00);
        }
        return 0L;
    }

    public final long A03(long j, long j2) {
        long jA00 = A00(j);
        Iterator<long[]> it = this.A03.iterator();
        long jMax = 0;
        while (it.hasNext()) {
            long[] next = it.next();
            long j3 = next[1];
            long j4 = next[0];
            if (j3 - j4 >= j2) {
                jMax += j3 - Math.max(j4, jA00);
            }
        }
        if (!AnonymousClass002.A1I((this.A00 > Long.MIN_VALUE ? 1 : (this.A00 == Long.MIN_VALUE ? 0 : -1)))) {
            return jMax;
        }
        long j5 = this.A00;
        return (j <= j5 || A02(j) < j2) ? jMax : jMax + (j - Math.max(j5, jA00));
    }
}
