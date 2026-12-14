package kotlin;

/* loaded from: classes.dex */
public final class UIntKt {
    public static final int toUInt(float f) {
        return UnsignedKt.doubleToUInt(f);
    }

    public static final int toUInt(long j) {
        return (int) j;
    }

    public static final int toUInt(short s) {
        return s;
    }

    public static final int toUInt(byte b) {
        return b;
    }

    public static final int toUInt(int i) {
        return i;
    }

    public static final int toUInt(double d) {
        return UnsignedKt.doubleToUInt(d);
    }
}
