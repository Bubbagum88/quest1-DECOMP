package X;

/* renamed from: X.0mf, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC15440mf {
    public static StringIndexOutOfBoundsException A00(String str, int i, int i2) {
        return new StringIndexOutOfBoundsException(AbstractC10410d4.A0S("length=", "; regionStart=", "; regionLength=", str.length(), i, i2));
    }

    public static void A01(int i, int i2, int i3) {
        if ((i2 | i3) < 0 || i2 > i || i - i2 < i3) {
            throw new ArrayIndexOutOfBoundsException(AbstractC10410d4.A0S("length=", "; regionStart=", "; regionLength=", i, i2, i3));
        }
    }
}
