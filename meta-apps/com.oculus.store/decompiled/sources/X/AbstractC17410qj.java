package X;

/* renamed from: X.0qj, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC17410qj {
    public static final long A00(long j, long j2) {
        if (j == 4611686018427387903L || j == -4611686018427387903L) {
            if ((-4611686018427387903L >= j2 || j2 >= 4611686018427387903L) && (j2 ^ j) < 0) {
                return 9223372036854759646L;
            }
            return j;
        }
        if (j2 == 4611686018427387903L || j2 == -4611686018427387903L) {
            return j2;
        }
        long j3 = j + j2;
        if (j3 < -4611686018427387903L) {
            return -4611686018427387903L;
        }
        if (j3 > 4611686018427387903L) {
            return 4611686018427387903L;
        }
        return j3;
    }

    public static final long A01(EnumC17420qm enumC17420qm, int i) {
        long j = i;
        return enumC17420qm.compareTo(EnumC17420qm.A08) <= 0 ? EnumC17420qm.A07.timeUnit.convert(j, enumC17420qm.timeUnit) << 1 : A02(enumC17420qm, j);
    }

    public static final long A02(EnumC17420qm enumC17420qm, long j) {
        long jConvert;
        long j2;
        EnumC17420qm enumC17420qm2 = EnumC17420qm.A07;
        long jConvert2 = enumC17420qm.timeUnit.convert(4611686018426999999L, enumC17420qm2.timeUnit);
        if ((-jConvert2) <= j && j <= jConvert2) {
            return enumC17420qm2.timeUnit.convert(j, enumC17420qm.timeUnit) << 1;
        }
        EnumC17420qm enumC17420qm3 = EnumC17420qm.A05;
        if (enumC17420qm.compareTo(enumC17420qm3) >= 0) {
            long jSignum = Long.signum(j);
            if (j < -9223372036854775807L) {
                j = -9223372036854775807L;
            }
            long jAbs = Math.abs(j);
            int iOrdinal = enumC17420qm.ordinal();
            if (iOrdinal == 6) {
                j2 = 86400000;
            } else {
                if (iOrdinal != 3) {
                    StringBuilder sb = new StringBuilder("Wrong unit for millisMultiplier: ");
                    sb.append(enumC17420qm);
                    throw new IllegalStateException(sb.toString());
                }
                j2 = 1000;
            }
            if (jAbs == 0) {
                j2 = 0;
            } else if (jAbs != 1) {
                int iNumberOfLeadingZeros = (128 - Long.numberOfLeadingZeros(jAbs)) - Long.numberOfLeadingZeros(j2);
                if (iNumberOfLeadingZeros < 63) {
                    j2 *= jAbs;
                } else {
                    if (iNumberOfLeadingZeros <= 63) {
                        j2 *= jAbs;
                        if (j2 > 4611686018427387903L) {
                        }
                    }
                    j2 = 4611686018427387903L;
                }
            } else if (j2 > 4611686018427387903L) {
                j2 = 4611686018427387903L;
            }
            jConvert = jSignum * j2;
        } else {
            jConvert = enumC17420qm3.timeUnit.convert(j, enumC17420qm.timeUnit);
            if (jConvert < -4611686018427387903L) {
                jConvert = -4611686018427387903L;
            } else if (jConvert > 4611686018427387903L) {
                jConvert = 4611686018427387903L;
            }
        }
        return (jConvert << 1) + 1;
    }
}
