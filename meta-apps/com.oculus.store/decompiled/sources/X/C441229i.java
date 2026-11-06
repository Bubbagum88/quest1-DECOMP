package X;

/* renamed from: X.29i, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C441229i {
    public final Integer A00;
    public final float A01;

    public C441229i(Integer num, float f) {
        this.A01 = f;
        this.A00 = num;
    }

    public static float A00(C441229i c441229i, Object obj, Object obj2, float f) {
        float fA01 = c441229i.A01(f);
        return obj != obj2 ? AbstractC46112Ji.A01(fA01) : fA01;
    }

    public final float A01(float f) {
        return this.A00 == C1VU.A01 ? (this.A01 / 100.0f) * f : this.A01;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof C441229i) {
                C441229i c441229i = (C441229i) obj;
                if (Float.compare(this.A01, c441229i.A01) != 0 || this.A00 != c441229i.A00) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        int iFloatToIntBits = Float.floatToIntBits(this.A01) * 31;
        int iIntValue = this.A00.intValue();
        return iFloatToIntBits + (iIntValue != 0 ? "PERCENT" : "POINT").hashCode() + iIntValue;
    }

    public final String toString() {
        float f = this.A01;
        Integer num = this.A00;
        StringBuilder sbA0o = AnonymousClass001.A0o("LengthPercentage(value=", f);
        sbA0o.append(", type=");
        return AnonymousClass003.A0e(num.intValue() != 0 ? "PERCENT" : "POINT", sbA0o);
    }

    public C441229i() {
        this(C1VU.A00, 0.0f);
    }
}
