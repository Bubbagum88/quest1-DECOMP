package X;

/* renamed from: X.0YO, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0YO {
    public static long A00(double d) {
        int exponent = Math.getExponent(d);
        if (!AnonymousClass002.A1R(exponent, 1023)) {
            throw AnonymousClass002.A0f("not a normal value");
        }
        long jDoubleToRawLongBits = Double.doubleToRawLongBits(d) & 4503599627370495L;
        return exponent == -1023 ? jDoubleToRawLongBits << 1 : jDoubleToRawLongBits | 4503599627370496L;
    }
}
