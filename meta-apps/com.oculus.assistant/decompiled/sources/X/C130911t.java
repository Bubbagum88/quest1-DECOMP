package X;

import java.math.BigDecimal;

/* renamed from: X.11t, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C130911t extends Number {
    public final String value;

    public final boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (!(obj instanceof C130911t)) {
            return false;
        }
        String str = this.value;
        String str2 = ((C130911t) obj).value;
        return str == str2 || str.equals(str2);
    }

    private Object writeReplace() {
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

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r2v3, types: [int] */
    /* JADX WARN: Type inference failed for: r2v4, types: [int] */
    @Override // java.lang.Number
    public final int intValue() {
        try {
            try {
                this = Integer.parseInt(this.value);
                return this;
            } catch (NumberFormatException unused) {
                this = (int) Long.parseLong(this.value);
                return this;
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

    public C130911t(String str) {
        this.value = str;
    }

    public final String toString() {
        return this.value;
    }
}
