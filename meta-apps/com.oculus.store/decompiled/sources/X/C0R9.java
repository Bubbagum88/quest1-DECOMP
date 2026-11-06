package X;

import androidx.media3.common.util.Util;
import java.math.RoundingMode;

/* renamed from: X.0R9, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0R9 {
    public long A00;
    public long A01;
    public long A02;
    public final ThreadLocal<Long> A03 = new ThreadLocal<>();

    public C0R9(long j) {
        A03(j);
    }

    public final synchronized long A00() {
        long j;
        j = this.A00;
        if (j == Long.MAX_VALUE || j == 9223372036854775806L) {
            j = -9223372036854775807L;
        }
        return j;
    }

    public final synchronized long A01(long j) {
        long j2;
        j2 = -9223372036854775807L;
        if (j != -9223372036854775807L) {
            if (!A04()) {
                long jLongValue = this.A00;
                if (jLongValue == 9223372036854775806L) {
                    Long l = this.A03.get();
                    l.getClass();
                    jLongValue = l.longValue();
                }
                this.A02 = jLongValue - j;
                notifyAll();
            }
            this.A01 = j;
            j2 = j + this.A02;
        }
        return j2;
    }

    public final synchronized long A02(long j) {
        long jA01;
        long j2 = j;
        synchronized (this) {
            jA01 = -9223372036854775807L;
            if (j != -9223372036854775807L) {
                long j3 = this.A01;
                if (j3 != -9223372036854775807L) {
                    long jA0H = Util.A0H(RoundingMode.DOWN, j3, 90000L, 1000000L);
                    long j4 = (4294967296L + jA0H) / 8589934592L;
                    long j5 = ((j4 - 1) * 8589934592L) + j;
                    j2 = j + (j4 * 8589934592L);
                    if (AnonymousClass001.A0K(j5, jA0H) < AnonymousClass001.A0K(j2, jA0H)) {
                        j2 = j5;
                    }
                }
                jA01 = A01(Util.A0H(RoundingMode.DOWN, j2, 1000000L, 90000L));
            }
        }
        return jA01;
    }

    public final synchronized void A03(long j) {
        this.A00 = j;
        this.A02 = j == Long.MAX_VALUE ? 0L : -9223372036854775807L;
        this.A01 = -9223372036854775807L;
    }

    public final synchronized boolean A04() {
        return AnonymousClass002.A1I((this.A02 > (-9223372036854775807L) ? 1 : (this.A02 == (-9223372036854775807L) ? 0 : -1)));
    }
}
