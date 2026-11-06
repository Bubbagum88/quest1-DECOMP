package X;

import java.util.concurrent.ThreadLocalRandom;

/* renamed from: X.0qp, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC17450qp {
    public static final C17460qq A00 = new C17460qq();
    public static final AbstractC17450qp A01;

    static {
        Integer num = AbstractC17500qu.A00;
        A01 = (num == null || num.intValue() >= 34) ? new C17540qy() : new C17520qw();
    }

    private final int A01(int i) {
        return this instanceof C17460qq ? A01.A01(i) : (((AbstractC17300qY) this).A06().nextInt() >>> (32 - i)) & ((-i) >> 31);
    }

    private final long A03() {
        return this instanceof C17460qq ? A01.A03() : ((AbstractC17300qY) this).A06().nextLong();
    }

    private final long A05(long j) {
        long jA03;
        long j2;
        int iA00;
        if (this instanceof C17540qy) {
            return ThreadLocalRandom.current().nextLong(0L, j);
        }
        if (this instanceof C17460qq) {
            return A01.A05(j);
        }
        if (j <= 0) {
            Long lValueOf = Long.valueOf(j);
            StringBuilder sbA0n = AnonymousClass000.A0n(0L, "Random range is empty: [");
            AnonymousClass000.A1Q(sbA0n);
            sbA0n.append(lValueOf);
            throw AnonymousClass003.A0O(").", sbA0n);
        }
        if (((-j) & j) != j) {
            do {
                jA03 = A03() >>> 1;
                j2 = jA03 % j;
            } while ((jA03 - j2) + (j - 1) < 0);
            return j2;
        }
        int i = (int) j;
        int i2 = (int) (j >>> 32);
        if (i != 0) {
            iA00 = A01(31 - Integer.numberOfLeadingZeros(i));
        } else {
            if (i2 != 1) {
                return (A01(31 - Integer.numberOfLeadingZeros(i2)) << 32) + (A00() & 4294967295L);
            }
            iA00 = A00();
        }
        return iA00 & 4294967295L;
    }

    public final int A00() {
        return this instanceof C17460qq ? A01.A00() : ((AbstractC17300qY) this).A06().nextInt();
    }

    public int A02(int i) {
        return A01.A02(i);
    }

    public final long A04(long j) {
        return this instanceof C17540qy ? ThreadLocalRandom.current().nextLong(j) : this instanceof C17460qq ? A01.A04(j) : A05(j);
    }
}
