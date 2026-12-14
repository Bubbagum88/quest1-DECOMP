package kotlin.comparisons;

import X.AnonymousClass000;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes.dex */
public class ComparisonsKt___ComparisonsJvmKt extends ComparisonsKt__ComparisonsKt {
    public static final short maxOf(short s, short s2) {
        return (short) Math.max((int) s, (int) s2);
    }

    public static final int maxOf(int i, int i2) {
        return Math.max(i, i2);
    }

    public static final byte maxOf(byte b, byte b2) {
        return (byte) Math.max((int) b, (int) b2);
    }

    public static final byte minOf(byte b, byte b2) {
        return (byte) Math.min((int) b, (int) b2);
    }

    public static final int minOf(int i, int i2) {
        return Math.min(i, i2);
    }

    public static final short minOf(short s, short s2) {
        return (short) Math.min((int) s, (int) s2);
    }

    public static final short minOf(short s, short s2, short s3) {
        return (short) Math.min((int) s, Math.min((int) s2, (int) s3));
    }

    public static final int minOf(int i, int i2, int i3) {
        return Math.min(i, Math.min(i2, i3));
    }

    public static final byte minOf(byte b, byte b2, byte b3) {
        return (byte) Math.min((int) b, Math.min((int) b2, (int) b3));
    }

    public static final byte maxOf(byte b, byte b2, byte b3) {
        return (byte) Math.max((int) b, Math.max((int) b2, (int) b3));
    }

    public static final int maxOf(int i, int i2, int i3) {
        return Math.max(i, Math.max(i2, i3));
    }

    public static final short maxOf(short s, short s2, short s3) {
        return (short) Math.max((int) s, Math.max((int) s2, (int) s3));
    }

    public static final float maxOf(float f, float f2, float f3) {
        return Math.max(f, Math.max(f2, f3));
    }

    public static final float minOf(float f, float f2, float f3) {
        return Math.min(f, Math.min(f2, f3));
    }

    public static final float minOf(float f, float f2) {
        return Math.min(f, f2);
    }

    public static final float maxOf(float f, float f2) {
        return Math.max(f, f2);
    }

    public static final Comparable maxOf(Comparable comparable, Comparable... comparableArr) {
        AnonymousClass000.A1L(comparable, comparableArr);
        for (Comparable comparable2 : comparableArr) {
            comparable = maxOf(comparable, comparable2);
        }
        return comparable;
    }

    public static final Comparable minOf(Comparable comparable, Comparable... comparableArr) {
        AnonymousClass000.A1L(comparable, comparableArr);
        for (Comparable comparable2 : comparableArr) {
            comparable = minOf(comparable, comparable2);
        }
        return comparable;
    }

    public static final double maxOf(double d, double d2) {
        return Math.max(d, d2);
    }

    public static final long maxOf(long j, long j2) {
        return Math.max(j, j2);
    }

    public static final double minOf(double d, double d2) {
        return Math.min(d, d2);
    }

    public static final long minOf(long j, long j2) {
        return Math.min(j, j2);
    }

    public static final byte maxOf(byte b, byte... bArr) {
        Intrinsics.A03(bArr, 1);
        for (byte b2 : bArr) {
            b = (byte) Math.max((int) b, (int) b2);
        }
        return b;
    }

    public static final byte minOf(byte b, byte... bArr) {
        Intrinsics.A03(bArr, 1);
        for (byte b2 : bArr) {
            b = (byte) Math.min((int) b, (int) b2);
        }
        return b;
    }

    public static final short minOf(short s, short... sArr) {
        Intrinsics.A03(sArr, 1);
        for (short s2 : sArr) {
            s = (short) Math.min((int) s, (int) s2);
        }
        return s;
    }

    public static final short maxOf(short s, short... sArr) {
        Intrinsics.A03(sArr, 1);
        for (short s2 : sArr) {
            s = (short) Math.max((int) s, (int) s2);
        }
        return s;
    }

    public static final int maxOf(int i, int... iArr) {
        Intrinsics.A03(iArr, 1);
        for (int i2 : iArr) {
            i = Math.max(i, i2);
        }
        return i;
    }

    public static final float maxOf(float f, float... fArr) {
        Intrinsics.A03(fArr, 1);
        for (float f2 : fArr) {
            f = Math.max(f, f2);
        }
        return f;
    }

    public static final float minOf(float f, float... fArr) {
        Intrinsics.A03(fArr, 1);
        for (float f2 : fArr) {
            f = Math.min(f, f2);
        }
        return f;
    }

    public static final int minOf(int i, int... iArr) {
        Intrinsics.A03(iArr, 1);
        for (int i2 : iArr) {
            i = Math.min(i, i2);
        }
        return i;
    }

    public static final double maxOf(double d, double d2, double d3) {
        return Math.max(d, Math.max(d2, d3));
    }

    public static final long maxOf(long j, long j2, long j3) {
        return Math.max(j, Math.max(j2, j3));
    }

    public static final double minOf(double d, double d2, double d3) {
        return Math.min(d, Math.min(d2, d3));
    }

    public static final long minOf(long j, long j2, long j3) {
        return Math.min(j, Math.min(j2, j3));
    }

    public static final double maxOf(double d, double... dArr) {
        Intrinsics.A03(dArr, 1);
        for (double d2 : dArr) {
            d = Math.max(d, d2);
        }
        return d;
    }

    public static final long maxOf(long j, long... jArr) {
        Intrinsics.A03(jArr, 1);
        for (long j2 : jArr) {
            j = Math.max(j, j2);
        }
        return j;
    }

    public static final double minOf(double d, double... dArr) {
        Intrinsics.A03(dArr, 1);
        for (double d2 : dArr) {
            d = Math.min(d, d2);
        }
        return d;
    }

    public static final long minOf(long j, long... jArr) {
        Intrinsics.A03(jArr, 1);
        for (long j2 : jArr) {
            j = Math.min(j, j2);
        }
        return j;
    }

    public static final Comparable maxOf(Comparable comparable, Comparable comparable2) {
        AnonymousClass000.A1L(comparable, comparable2);
        return comparable.compareTo(comparable2) < 0 ? comparable2 : comparable;
    }

    public static final Comparable minOf(Comparable comparable, Comparable comparable2) {
        AnonymousClass000.A1L(comparable, comparable2);
        return comparable.compareTo(comparable2) > 0 ? comparable2 : comparable;
    }

    public static final Comparable minOf(Comparable comparable, Comparable comparable2, Comparable comparable3) {
        AnonymousClass000.A1L(comparable, comparable2);
        Intrinsics.A03(comparable3, 2);
        if (comparable2.compareTo(comparable3) > 0) {
            comparable2 = comparable3;
        }
        return comparable.compareTo(comparable2) > 0 ? comparable2 : comparable;
    }

    public static final Comparable maxOf(Comparable comparable, Comparable comparable2, Comparable comparable3) {
        AnonymousClass000.A1L(comparable, comparable2);
        Intrinsics.A03(comparable3, 2);
        if (comparable2.compareTo(comparable3) < 0) {
            comparable2 = comparable3;
        }
        return comparable.compareTo(comparable2) < 0 ? comparable2 : comparable;
    }
}
