package X;

/* renamed from: X.26h, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C434426h extends C01K {
    public final float A00;
    public final float A01;
    public final float A02;
    public final float A03;
    public final float A04;
    public final float A05;
    public final float A06;
    public final boolean A07;

    public C434426h(float f, float f2, float f3, float f4, float f5, float f6, float f7, boolean z) {
        this.A00 = f;
        this.A01 = f2;
        this.A02 = f3;
        this.A03 = f4;
        this.A04 = f5;
        this.A05 = f6;
        this.A06 = f7;
        this.A07 = z;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof C434426h) {
                C434426h c434426h = (C434426h) obj;
                if (Float.compare(this.A00, c434426h.A00) != 0 || Float.compare(this.A01, c434426h.A01) != 0 || Float.compare(this.A02, c434426h.A02) != 0 || Float.compare(this.A03, c434426h.A03) != 0 || Float.compare(this.A04, c434426h.A04) != 0 || Float.compare(this.A05, c434426h.A05) != 0 || Float.compare(this.A06, c434426h.A06) != 0 || this.A07 != c434426h.A07) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return AnonymousClass001.A02(AnonymousClass001.A02(AnonymousClass001.A02(AnonymousClass001.A02(AnonymousClass001.A02(AnonymousClass001.A02(Float.floatToIntBits(this.A00) * 31, this.A01), this.A02), this.A03), this.A04), this.A05), this.A06) + AnonymousClass002.A01(this.A07 ? 1 : 0);
    }

    public final String toString() {
        float f = this.A00;
        float f2 = this.A01;
        float f3 = this.A02;
        float f4 = this.A03;
        float f5 = this.A04;
        float f6 = this.A05;
        float f7 = this.A06;
        boolean z = this.A07;
        StringBuilder sbA0o = AnonymousClass001.A0o("PanelPose(positionX=", f);
        sbA0o.append(", positionY=");
        sbA0o.append(f2);
        C01K.A00(sbA0o, f3, f4, f5, f6);
        sbA0o.append(f7);
        return AnonymousClass003.A0g(", isValid=", sbA0o, z);
    }
}
