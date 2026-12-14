package kotlin;

/* loaded from: classes.dex */
public final class ULongKt {
    public static final long toULong(float f) {
        return UnsignedKt.doubleToULong(f);
    }

    public static final long toULong(byte b) {
        return b;
    }

    public static final long toULong(long j) {
        return j;
    }

    public static final long toULong(int i) {
        return i;
    }

    public static final long toULong(short s) {
        return s;
    }

    public static final long toULong(double d) {
        return UnsignedKt.doubleToULong(d);
    }
}
