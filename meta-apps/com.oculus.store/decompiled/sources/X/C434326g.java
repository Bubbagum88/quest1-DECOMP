package X;

/* renamed from: X.26g, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C434326g extends C01K {
    public final float A00;
    public final float A01;
    public final float A02;
    public final float A03;
    public final float A04;
    public final float A05;
    public final float A06;
    public final Integer A07;
    public final boolean A08;

    public C434326g(Integer num, float f, float f2, float f3, float f4, float f5, float f6, float f7, boolean z) {
        this.A00 = f;
        this.A01 = f2;
        this.A02 = f3;
        this.A03 = f4;
        this.A04 = f5;
        this.A05 = f6;
        this.A06 = f7;
        this.A08 = z;
        this.A07 = num;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof C434326g) {
                C434326g c434326g = (C434326g) obj;
                if (Float.compare(this.A00, c434326g.A00) != 0 || Float.compare(this.A01, c434326g.A01) != 0 || Float.compare(this.A02, c434326g.A02) != 0 || Float.compare(this.A03, c434326g.A03) != 0 || Float.compare(this.A04, c434326g.A04) != 0 || Float.compare(this.A05, c434326g.A05) != 0 || Float.compare(this.A06, c434326g.A06) != 0 || this.A08 != c434326g.A08 || this.A07 != c434326g.A07) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        int iA02 = (AnonymousClass001.A02(AnonymousClass001.A02(AnonymousClass001.A02(AnonymousClass001.A02(AnonymousClass001.A02(AnonymousClass001.A02(Float.floatToIntBits(this.A00) * 31, this.A01), this.A02), this.A03), this.A04), this.A05), this.A06) + AnonymousClass002.A01(this.A08 ? 1 : 0)) * 31;
        int iIntValue = this.A07.intValue();
        return iA02 + (1 != iIntValue ? "WORLD" : "PANEL_RELATIVE").hashCode() + iIntValue;
    }

    public final String toString() {
        float f = this.A00;
        float f2 = this.A01;
        float f3 = this.A02;
        float f4 = this.A03;
        float f5 = this.A04;
        float f6 = this.A05;
        float f7 = this.A06;
        boolean z = this.A08;
        Integer num = this.A07;
        StringBuilder sbA0o = AnonymousClass001.A0o("HeadposeData(positionX=", f);
        sbA0o.append(", positionY=");
        sbA0o.append(f2);
        C01K.A00(sbA0o, f3, f4, f5, f6);
        sbA0o.append(f7);
        sbA0o.append(", isValid=");
        sbA0o.append(z);
        sbA0o.append(", coordinateSpace=");
        return AnonymousClass003.A0e(num != null ? 1 - num.intValue() != 0 ? "WORLD" : "PANEL_RELATIVE" : "null", sbA0o);
    }
}
