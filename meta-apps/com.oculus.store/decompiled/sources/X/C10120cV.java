package X;

/* renamed from: X.0cV, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C10120cV {
    public final float A00;
    public final Integer A01;
    public static final C10120cV A03 = new C10120cV(C1VU.A00, Float.NaN);
    public static final C10120cV A02 = new C10120cV(C1VU.A0N, Float.NaN);

    public C10120cV(Integer num, float f) {
        this.A00 = f;
        this.A01 = num;
    }

    public final boolean equals(Object obj) {
        if (!(obj instanceof C10120cV)) {
            return false;
        }
        Integer num = this.A01;
        C10120cV c10120cV = (C10120cV) obj;
        if (num == c10120cV.A01) {
            return num == C1VU.A00 || num == C1VU.A0N || Float.compare(this.A00, c10120cV.A00) == 0;
        }
        return false;
    }

    public final int hashCode() {
        int i;
        int iFloatToIntBits = Float.floatToIntBits(this.A00);
        switch (this.A01.intValue()) {
            case 0:
                i = 0;
                break;
            case 1:
                i = 1;
                break;
            case 2:
                i = 2;
                break;
            default:
                i = 3;
                break;
        }
        return iFloatToIntBits + i;
    }

    public final String toString() {
        int iIntValue = this.A01.intValue();
        if (iIntValue == 0) {
            return "undefined";
        }
        if (iIntValue == 1) {
            return String.valueOf(this.A00);
        }
        if (iIntValue != 2) {
            return "auto";
        }
        float f = this.A00;
        StringBuilder sbA0l = AnonymousClass000.A0l();
        sbA0l.append(f);
        return AnonymousClass000.A0i("%", sbA0l);
    }
}
