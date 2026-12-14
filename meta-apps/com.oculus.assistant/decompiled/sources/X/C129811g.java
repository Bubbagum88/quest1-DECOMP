package X;

import java.math.BigInteger;

/* renamed from: X.11g, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C129811g extends AbstractC129911i {
    public static final Class[] A01 = {Integer.TYPE, Long.TYPE, Short.TYPE, Float.TYPE, Double.TYPE, Byte.TYPE, Boolean.TYPE, Character.TYPE, Integer.class, Long.class, Short.class, Float.class, Double.class, Byte.class, Boolean.class, Character.class};
    public Object A00;

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj == null || getClass() != obj.getClass()) {
                return false;
            }
            C129811g c129811g = (C129811g) obj;
            Object obj2 = this.A00;
            if (obj2 == null) {
                if (c129811g.A00 != null) {
                    return false;
                }
            } else {
                if (A01(this) && A01(c129811g)) {
                    return A02().longValue() == c129811g.A02().longValue();
                }
                if (!(obj2 instanceof Number) || !(c129811g.A00 instanceof Number)) {
                    return obj2.equals(c129811g.A00);
                }
                double doubleValue = A02().doubleValue();
                double doubleValue2 = c129811g.A02().doubleValue();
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
            for (Class cls2 : A01) {
                if (!cls2.isAssignableFrom(cls)) {
                }
            }
            z = false;
            C12O.A00(z);
            this.A00 = obj;
        }
        z = true;
        C12O.A00(z);
        this.A00 = obj;
    }

    public static boolean A01(C129811g c129811g) {
        Object obj = c129811g.A00;
        if (obj instanceof Number) {
            return (obj instanceof BigInteger) || (obj instanceof Long) || (obj instanceof Integer) || (obj instanceof Short) || (obj instanceof Byte);
        }
        return false;
    }

    public final Number A02() {
        Object obj = this.A00;
        return obj instanceof String ? new C130911t((String) obj) : (Number) obj;
    }

    public final int hashCode() {
        long doubleToLongBits;
        Object obj = this.A00;
        if (obj == null) {
            return 31;
        }
        if (A01(this)) {
            doubleToLongBits = A02().longValue();
        } else {
            if (!(obj instanceof Number)) {
                return obj.hashCode();
            }
            doubleToLongBits = Double.doubleToLongBits(A02().doubleValue());
        }
        return (int) ((doubleToLongBits >>> 32) ^ doubleToLongBits);
    }

    public C129811g(Boolean bool) {
        A00(bool);
    }

    public C129811g(Number number) {
        A00(number);
    }

    public C129811g(String str) {
        A00(str);
    }
}
