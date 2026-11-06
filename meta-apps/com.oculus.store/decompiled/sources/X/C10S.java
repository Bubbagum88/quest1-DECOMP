package X;

import java.math.BigDecimal;

/* renamed from: X.10S, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C10S {
    public static BigDecimal A00(String str) {
        A01(str);
        BigDecimal bigDecimal = new BigDecimal(str);
        if (Math.abs(bigDecimal.scale()) < 10000) {
            return bigDecimal;
        }
        throw AbstractC10410d4.A09("Number has unsupported scale: ", str);
    }

    public static void A01(String str) {
        if (str.length() > 10000) {
            throw new NumberFormatException(AbstractC10410d4.A0O("Number string too large: ", str.substring(0, 30), "..."));
        }
    }
}
