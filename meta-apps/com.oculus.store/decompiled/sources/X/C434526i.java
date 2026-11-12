package X;

/* renamed from: X.26i, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C434526i extends C01K {
    public final float A00;
    public final float A01;
    public final int A02;
    public final int A03;
    public final boolean A04;

    public C434526i(float f, float f2, int i, int i2, boolean z) {
        this.A01 = f;
        this.A00 = f2;
        this.A03 = i;
        this.A02 = i2;
        this.A04 = z;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof C434526i) {
                C434526i c434526i = (C434526i) obj;
                if (Float.compare(this.A01, c434526i.A01) != 0 || Float.compare(this.A00, c434526i.A00) != 0 || this.A03 != c434526i.A03 || this.A02 != c434526i.A02 || this.A04 != c434526i.A04) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return ((((AnonymousClass001.A02(Float.floatToIntBits(this.A01) * 31, this.A00) + this.A03) * 31) + this.A02) * 31) + AnonymousClass002.A01(this.A04 ? 1 : 0);
    }

    public final String toString() {
        float f = this.A01;
        float f2 = this.A00;
        int i = this.A03;
        int i2 = this.A02;
        boolean z = this.A04;
        StringBuilder sbA0o = AnonymousClass001.A0o("PanelDimensions(physicalWidth=", f);
        sbA0o.append(", physicalHeight=");
        sbA0o.append(f2);
        sbA0o.append(", pixelWidth=");
        sbA0o.append(i);
        sbA0o.append(", pixelHeight=");
        sbA0o.append(i2);
        return AnonymousClass003.A0g(", isValid=", sbA0o, z);
    }
}
