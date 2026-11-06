package X;

/* renamed from: X.27K, reason: invalid class name */
/* loaded from: classes.dex */
public final class C27K extends C01K {
    public final float A00;
    public final float A01;
    public final float A02;
    public final float A03;
    public final long A04;
    public final long A05;
    public final C27M A06;
    public final boolean A07;

    public C27K(C27M c27m, float f, float f2, float f3, float f4, long j, long j2, boolean z) {
        C12060fs.A0P(c27m, 3);
        this.A07 = z;
        this.A00 = f;
        this.A01 = f2;
        this.A06 = c27m;
        this.A05 = j;
        this.A04 = j2;
        this.A02 = f3;
        this.A03 = f4;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof C27K) {
                C27K c27k = (C27K) obj;
                if (this.A07 != c27k.A07 || Float.compare(this.A00, c27k.A00) != 0 || Float.compare(this.A01, c27k.A01) != 0 || this.A06 != c27k.A06 || this.A05 != c27k.A05 || this.A04 != c27k.A04 || Float.compare(this.A02, c27k.A02) != 0 || Float.compare(this.A03, c27k.A03) != 0) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return AnonymousClass001.A02(AnonymousClass002.A04(AnonymousClass002.A04(AnonymousClass001.A0C(this.A06, AnonymousClass001.A02(AnonymousClass001.A02(AnonymousClass002.A01(this.A07 ? 1 : 0) * 31, this.A00), this.A01)), this.A05), this.A04), this.A02) + Float.floatToIntBits(this.A03);
    }

    public final String toString() {
        boolean z = this.A07;
        float f = this.A00;
        float f2 = this.A01;
        C27M c27m = this.A06;
        long j = this.A05;
        long j2 = this.A04;
        float f3 = this.A02;
        float f4 = this.A03;
        StringBuilder sbA0s = AnonymousClass001.A0s("PanelButtonInputEvent(isPressed=", z);
        sbA0s.append(", cursorX=");
        sbA0s.append(f);
        sbA0s.append(", cursorY=");
        sbA0s.append(f2);
        sbA0s.append(", button=");
        sbA0s.append(c27m);
        sbA0s.append(", timestamp=");
        sbA0s.append(j);
        sbA0s.append(", downTime=");
        sbA0s.append(j2);
        sbA0s.append(", scrollX=");
        sbA0s.append(f3);
        sbA0s.append(", scrollY=");
        sbA0s.append(f4);
        return AnonymousClass002.A0r(sbA0s);
    }
}
