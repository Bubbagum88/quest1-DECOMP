package kotlin;

import java.math.BigInteger;

/* renamed from: X.0Hm, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Hm extends C09V {
    public static final Class<?>[] A01 = {Integer.TYPE, Long.TYPE, Short.TYPE, Float.TYPE, Double.TYPE, Byte.TYPE, Boolean.TYPE, Character.TYPE, Integer.class, Long.class, Short.class, Float.class, Double.class, Byte.class, Boolean.class, Character.class};
    public Object A00;

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj == null || getClass() != obj.getClass()) {
                return false;
            }
            C0Hm c0Hm = (C0Hm) obj;
            Object obj2 = this.A00;
            if (obj2 == null) {
                if (c0Hm.A00 != null) {
                    return false;
                }
            } else {
                if (A01(this) && A01(c0Hm)) {
                    return A04().longValue() == c0Hm.A04().longValue();
                }
                if (!(obj2 instanceof Number) || !(c0Hm.A00 instanceof Number)) {
                    return obj2.equals(c0Hm.A00);
                }
                double dDoubleValue = A04().doubleValue();
                double dDoubleValue2 = c0Hm.A04().doubleValue();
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
        C007507b.A00(z);
        this.A00 = obj;
    }

    public static boolean A01(C0Hm c0Hm) {
        Object obj = c0Hm.A00;
        if (obj instanceof Number) {
            return (obj instanceof BigInteger) || (obj instanceof Long) || (obj instanceof Integer) || (obj instanceof Short) || (obj instanceof Byte);
        }
        return false;
    }

    @Override // kotlin.C09V
    public final String A03() {
        Object obj = this.A00;
        return obj instanceof Number ? A04().toString() : obj instanceof Boolean ? ((Boolean) obj).toString() : (String) obj;
    }

    public final Number A04() {
        Object obj = this.A00;
        return obj instanceof String ? new C06R((String) obj) : (Number) obj;
    }

    public final int hashCode() {
        long jDoubleToLongBits;
        Object obj = this.A00;
        if (obj == null) {
            return 31;
        }
        if (A01(this)) {
            jDoubleToLongBits = A04().longValue();
        } else {
            if (!(obj instanceof Number)) {
                return obj.hashCode();
            }
            jDoubleToLongBits = Double.doubleToLongBits(A04().doubleValue());
        }
        return (int) ((jDoubleToLongBits >>> 32) ^ jDoubleToLongBits);
    }

    public C0Hm(Boolean bool) {
        A00(bool);
    }

    public C0Hm(Number number) {
        A00(number);
    }

    public C0Hm(String str) {
        A00(str);
    }
}
