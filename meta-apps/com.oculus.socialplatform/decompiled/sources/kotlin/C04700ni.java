package kotlin;

import java.math.BigInteger;

/* renamed from: X.0ni, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C04700ni extends AnonymousClass075 {
    public static final Class<?>[] A01 = {Integer.TYPE, Long.TYPE, Short.TYPE, Float.TYPE, Double.TYPE, Byte.TYPE, Boolean.TYPE, Character.TYPE, Integer.class, Long.class, Short.class, Float.class, Double.class, Byte.class, Boolean.class, Character.class};
    public Object A00;

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj == null || getClass() != obj.getClass()) {
                return false;
            }
            C04700ni c04700ni = (C04700ni) obj;
            Object obj2 = this.A00;
            if (obj2 == null) {
                if (c04700ni.A00 != null) {
                    return false;
                }
            } else {
                if (A01(this) && A01(c04700ni)) {
                    return A03().longValue() == c04700ni.A03().longValue();
                }
                if (!(obj2 instanceof Number) || !(c04700ni.A00 instanceof Number)) {
                    return obj2.equals(c04700ni.A00);
                }
                double doubleValue = A03().doubleValue();
                double doubleValue2 = c04700ni.A03().doubleValue();
                if (doubleValue != doubleValue2) {
                    return Double.isNaN(doubleValue) && Double.isNaN(doubleValue2);
                }
            }
        }
        return true;
    }

    private final void A00(Object obj) {
        boolean z;
        if (obj instanceof Character) {
            this.A00 = String.valueOf(((Character) obj).charValue());
            return;
        }
        if (!(obj instanceof Number) && !(obj instanceof String)) {
            Class<?> cls = obj.getClass();
            for (Class<?> cls2 : A01) {
                if (!cls2.isAssignableFrom(cls)) {
                }
            }
            z = false;
            C007008w.A00(z);
            this.A00 = obj;
        }
        z = true;
        C007008w.A00(z);
        this.A00 = obj;
    }

    public static boolean A01(C04700ni c04700ni) {
        Object obj = c04700ni.A00;
        if (obj instanceof Number) {
            return (obj instanceof BigInteger) || (obj instanceof Long) || (obj instanceof Integer) || (obj instanceof Short) || (obj instanceof Byte);
        }
        return false;
    }

    public final Number A03() {
        Object obj = this.A00;
        return obj instanceof String ? new C008309x((String) obj) : (Number) obj;
    }

    public final String A04() {
        Object obj = this.A00;
        return obj instanceof Number ? A03().toString() : obj instanceof Boolean ? ((Boolean) obj).toString() : (String) obj;
    }

    public final int hashCode() {
        long doubleToLongBits;
        Object obj = this.A00;
        if (obj == null) {
            return 31;
        }
        if (A01(this)) {
            doubleToLongBits = A03().longValue();
        } else {
            if (!(obj instanceof Number)) {
                return obj.hashCode();
            }
            doubleToLongBits = Double.doubleToLongBits(A03().doubleValue());
        }
        return (int) ((doubleToLongBits >>> 32) ^ doubleToLongBits);
    }

    public C04700ni(Boolean bool) {
        A00(bool);
    }

    public C04700ni(Number number) {
        A00(number);
    }

    public C04700ni(String str) {
        A00(str);
    }
}
