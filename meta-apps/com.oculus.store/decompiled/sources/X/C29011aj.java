package X;

import java.math.BigDecimal;
import java.math.BigInteger;

/* renamed from: X.1aj, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C29011aj extends AbstractC29001ai {
    public final Object A00;

    public C29011aj(Boolean bool) {
        bool.getClass();
        this.A00 = bool;
    }

    private final BigInteger A00() {
        Object obj = this.A00;
        if (obj instanceof BigInteger) {
            return (BigInteger) obj;
        }
        if (A01(this)) {
            return BigInteger.valueOf(A03().longValue());
        }
        String strA02 = A02();
        C10S.A01(strA02);
        return new BigInteger(strA02);
    }

    public static boolean A01(C29011aj c29011aj) {
        Object obj = c29011aj.A00;
        if (obj instanceof Number) {
            return (obj instanceof BigInteger) || (obj instanceof Long) || (obj instanceof Integer) || (obj instanceof Short) || (obj instanceof Byte);
        }
        return false;
    }

    public final Number A03() {
        Object obj = this.A00;
        if (obj instanceof Number) {
            return (Number) obj;
        }
        if (obj instanceof String) {
            return new C10V((String) obj);
        }
        throw AnonymousClass000.A0q("Primitive is neither a number nor a string");
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj == null || getClass() != obj.getClass()) {
                return false;
            }
            C29011aj c29011aj = (C29011aj) obj;
            Object obj2 = this.A00;
            if (obj2 != null) {
                if (A01(this) && A01(c29011aj)) {
                    return ((obj2 instanceof BigInteger) || (c29011aj.A00 instanceof BigInteger)) ? A00().equals(c29011aj.A00()) : A03().longValue() == c29011aj.A03().longValue();
                }
                if (obj2 instanceof Number) {
                    Object obj3 = c29011aj.A00;
                    if (obj3 instanceof Number) {
                        if ((obj2 instanceof BigDecimal) && (obj3 instanceof BigDecimal)) {
                            return ((BigDecimal) obj2).compareTo((BigDecimal) obj3) == 0;
                        }
                        double dDoubleValue = A03().doubleValue();
                        double dDoubleValue2 = c29011aj.A03().doubleValue();
                        if (dDoubleValue != dDoubleValue2) {
                            return Double.isNaN(dDoubleValue) && Double.isNaN(dDoubleValue2);
                        }
                    }
                }
                return obj2.equals(c29011aj.A00);
            }
            if (c29011aj.A00 != null) {
                return false;
            }
        }
        return true;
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

    public C29011aj(Number number) {
        this.A00 = number;
    }

    public C29011aj(String str) {
        str.getClass();
        this.A00 = str;
    }
}
