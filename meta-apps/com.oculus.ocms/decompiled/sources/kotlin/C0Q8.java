package kotlin;

import java.math.BigInteger;

/* renamed from: X.0Q8, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Q8 extends C0hX {
    public static final Class<?>[] A01 = {Integer.TYPE, Long.TYPE, Short.TYPE, Float.TYPE, Double.TYPE, Byte.TYPE, Boolean.TYPE, Character.TYPE, Integer.class, Long.class, Short.class, Float.class, Double.class, Byte.class, Boolean.class, Character.class};
    public Object A00;

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj == null || getClass() != obj.getClass()) {
                return false;
            }
            C0Q8 c0q8 = (C0Q8) obj;
            Object obj2 = this.A00;
            if (obj2 == null) {
                if (c0q8.A00 != null) {
                    return false;
                }
            } else {
                if (A01(this) && A01(c0q8)) {
                    return A03().longValue() == c0q8.A03().longValue();
                }
                if (!(obj2 instanceof Number) || !(c0q8.A00 instanceof Number)) {
                    return obj2.equals(c0q8.A00);
                }
                double dDoubleValue = A03().doubleValue();
                double dDoubleValue2 = c0q8.A03().doubleValue();
                if (dDoubleValue != dDoubleValue2) {
                    return Double.isNaN(dDoubleValue) && Double.isNaN(dDoubleValue2);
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
        if ((obj instanceof Number) || (obj instanceof String)) {
            z = true;
            break;
        }
        Class<?> cls = obj.getClass();
        for (Class<?> cls2 : A01) {
            if (cls2.isAssignableFrom(cls)) {
                z = true;
                break;
            }
        }
        z = false;
        C03690hL.A00(z);
        this.A00 = obj;
    }

    public static boolean A01(C0Q8 c0q8) {
        Object obj = c0q8.A00;
        if (obj instanceof Number) {
            return (obj instanceof BigInteger) || (obj instanceof Long) || (obj instanceof Integer) || (obj instanceof Short) || (obj instanceof Byte);
        }
        return false;
    }

    public final Number A03() {
        Object obj = this.A00;
        return obj instanceof String ? new C03620hE((String) obj) : (Number) obj;
    }

    public final String A04() {
        Object obj = this.A00;
        return obj instanceof Number ? A03().toString() : obj instanceof Boolean ? ((Boolean) obj).toString() : (String) obj;
    }

    public final int hashCode() {
        long jDoubleToLongBits;
        Object obj = this.A00;
        if (obj == null) {
            return 31;
        }
        if (A01(this)) {
            jDoubleToLongBits = A03().longValue();
        } else {
            if (!(obj instanceof Number)) {
                return obj.hashCode();
            }
            jDoubleToLongBits = Double.doubleToLongBits(A03().doubleValue());
        }
        return (int) ((jDoubleToLongBits >>> 32) ^ jDoubleToLongBits);
    }

    public C0Q8(Boolean bool) {
        A00(bool);
    }

    public C0Q8(Number number) {
        A00(number);
    }

    public C0Q8(String str) {
        A00(str);
    }
}
