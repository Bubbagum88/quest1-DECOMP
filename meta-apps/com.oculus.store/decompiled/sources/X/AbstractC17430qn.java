package X;

/* renamed from: X.0qn, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC17430qn implements Comparable<AbstractC17430qn> {
    public static final long A00 = (4611686018427387903L << 1) + 1;
    public static final long A01 = ((-4611686018427387903L) << 1) + 1;

    public static final long A00(long j) {
        int i = ((int) j) & 1;
        if (i == 1 && j != A00 && j != A01) {
            return j >> 1;
        }
        EnumC17420qm enumC17420qm = EnumC17420qm.A05;
        if (j == A00) {
            return Long.MAX_VALUE;
        }
        if (j == A01) {
            return Long.MIN_VALUE;
        }
        return enumC17420qm.timeUnit.convert(j >> 1, (i == 0 ? EnumC17420qm.A07 : enumC17420qm).timeUnit);
    }
}
