package kotlin;

import java.io.ObjectStreamException;
import java.math.BigDecimal;

/* renamed from: X.0hE, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03620hE extends Number {
    public final String value;

    public final boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (!(obj instanceof C03620hE)) {
            return false;
        }
        String str = this.value;
        String str2 = ((C03620hE) obj).value;
        return str == str2 || str.equals(str2);
    }

    private Object writeReplace() throws ObjectStreamException {
        return new BigDecimal(this.value);
    }

    @Override // java.lang.Number
    public final double doubleValue() {
        return Double.parseDouble(this.value);
    }

    @Override // java.lang.Number
    public final float floatValue() {
        return Float.parseFloat(this.value);
    }

    public final int hashCode() {
        return this.value.hashCode();
    }

    @Override // java.lang.Number
    public final int intValue() {
        try {
            try {
                return Integer.parseInt(this.value);
            } catch (NumberFormatException unused) {
                return (int) Long.parseLong(this.value);
            }
        } catch (NumberFormatException unused2) {
            return new BigDecimal(this.value).intValue();
        }
    }

    @Override // java.lang.Number
    public final long longValue() {
        try {
            return Long.parseLong(this.value);
        } catch (NumberFormatException unused) {
            return new BigDecimal(this.value).longValue();
        }
    }

    public C03620hE(String str) {
        this.value = str;
    }

    public final String toString() {
        return this.value;
    }
}
