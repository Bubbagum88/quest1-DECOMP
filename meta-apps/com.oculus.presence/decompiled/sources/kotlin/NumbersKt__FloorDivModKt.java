package kotlin;

import X.AnonymousClass000;
import X.AnonymousClass001;

/* loaded from: classes.dex */
public class NumbersKt__FloorDivModKt extends NumbersKt__BigIntegersKt {
    public static final int floorDiv(byte b, byte b2) {
        return AnonymousClass001.A00(b, b2);
    }

    public static final int floorDiv(byte b, int i) {
        return AnonymousClass001.A00(b, i);
    }

    public static final int floorDiv(byte b, short s) {
        return AnonymousClass001.A00(b, s);
    }

    public static final int floorDiv(int i, byte b) {
        return AnonymousClass001.A00(i, b);
    }

    public static final int floorDiv(int i, int i2) {
        return AnonymousClass001.A00(i, i2);
    }

    public static final int floorDiv(int i, short s) {
        return AnonymousClass001.A00(i, s);
    }

    public static final int floorDiv(short s, byte b) {
        return AnonymousClass001.A00(s, b);
    }

    public static final int floorDiv(short s, int i) {
        return AnonymousClass001.A00(s, i);
    }

    public static final int floorDiv(short s, short s2) {
        return AnonymousClass001.A00(s, s2);
    }

    public static final int mod(byte b, int i) {
        return AnonymousClass000.A08(b, i);
    }

    public static final int mod(int i, int i2) {
        return AnonymousClass000.A08(i, i2);
    }

    public static final int mod(short s, int i) {
        return AnonymousClass000.A08(s, i);
    }

    public static final byte mod(byte b, byte b2) {
        return (byte) AnonymousClass000.A08(b, b2);
    }

    public static final byte mod(int i, byte b) {
        return (byte) AnonymousClass000.A08(i, b);
    }

    public static final byte mod(short s, byte b) {
        return (byte) AnonymousClass000.A08(s, b);
    }

    public static final short mod(byte b, short s) {
        return (short) AnonymousClass000.A08(b, s);
    }

    public static final short mod(int i, short s) {
        return (short) AnonymousClass000.A08(i, s);
    }

    public static final short mod(short s, short s2) {
        return (short) AnonymousClass000.A08(s, s2);
    }

    public static final long floorDiv(byte b, long j) {
        long j2 = b;
        long j3 = j2 / j;
        return ((j2 ^ j) >= 0 || j * j3 == j2) ? j3 : j3 - 1;
    }

    public static final long floorDiv(int i, long j) {
        long j2 = i;
        long j3 = j2 / j;
        return ((j2 ^ j) >= 0 || j * j3 == j2) ? j3 : j3 - 1;
    }

    public static final long floorDiv(short s, long j) {
        long j2 = s;
        long j3 = j2 / j;
        return ((j2 ^ j) >= 0 || j * j3 == j2) ? j3 : j3 - 1;
    }

    public static final long floorDiv(long j, byte b) {
        long j2 = b;
        long j3 = j / j2;
        return ((j ^ j2) >= 0 || j2 * j3 == j) ? j3 : j3 - 1;
    }

    public static final long floorDiv(long j, int i) {
        long j2 = i;
        long j3 = j / j2;
        return ((j ^ j2) >= 0 || j2 * j3 == j) ? j3 : j3 - 1;
    }

    public static final long floorDiv(long j, short s) {
        long j2 = s;
        long j3 = j / j2;
        return ((j ^ j2) >= 0 || j2 * j3 == j) ? j3 : j3 - 1;
    }

    public static final long floorDiv(long j, long j2) {
        long j3 = j / j2;
        return ((j ^ j2) >= 0 || j2 * j3 == j) ? j3 : j3 - 1;
    }

    public static final byte mod(long j, byte b) {
        return (byte) AnonymousClass000.A0H(j, b);
    }

    public static final int mod(long j, int i) {
        return (int) AnonymousClass000.A0H(j, i);
    }

    public static final short mod(long j, short s) {
        return (short) AnonymousClass000.A0H(j, s);
    }

    public static final long mod(long j, long j2) {
        return AnonymousClass000.A0H(j, j2);
    }

    public static final long mod(byte b, long j) {
        return AnonymousClass000.A0H(b, j);
    }

    public static final long mod(int i, long j) {
        return AnonymousClass000.A0H(i, j);
    }

    public static final long mod(short s, long j) {
        return AnonymousClass000.A0H(s, j);
    }

    public static final double mod(double d, double d2) {
        double d3 = d % d2;
        return (d3 == 0.0d || Math.signum(d3) == Math.signum(d2)) ? d3 : d3 + d2;
    }

    public static final double mod(float f, double d) {
        double d2 = f % d;
        return (d2 == 0.0d || Math.signum(d2) == Math.signum(d)) ? d2 : d2 + d;
    }

    public static final double mod(double d, float f) {
        double d2 = f;
        double d3 = d % d2;
        return (d3 == 0.0d || Math.signum(d3) == Math.signum(d2)) ? d3 : d3 + d2;
    }

    public static final float mod(float f, float f2) {
        float f3 = f % f2;
        return (f3 == 0.0f || Math.signum(f3) == Math.signum(f2)) ? f3 : f3 + f2;
    }
}
