package X;

/* renamed from: X.2IX, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2IX {
    public final C46022Iz A00;
    public final C46022Iz A01;
    public final C46022Iz A02;
    public final C46022Iz A03;

    public C2IX(C46022Iz c46022Iz, C46022Iz c46022Iz2, C46022Iz c46022Iz3, C46022Iz c46022Iz4) {
        this.A02 = c46022Iz;
        this.A03 = c46022Iz2;
        this.A00 = c46022Iz3;
        this.A01 = c46022Iz4;
    }

    public final boolean A00() {
        C46022Iz c46022Iz = this.A02;
        if (c46022Iz.A00 <= 0.0f && c46022Iz.A01 <= 0.0f) {
            C46022Iz c46022Iz2 = this.A03;
            if (c46022Iz2.A00 <= 0.0f && c46022Iz2.A01 <= 0.0f) {
                C46022Iz c46022Iz3 = this.A00;
                if (c46022Iz3.A00 <= 0.0f && c46022Iz3.A01 <= 0.0f && this.A01.A00 <= 0.0f) {
                    return false;
                }
            }
        }
        return true;
    }

    public final boolean A01() {
        C46022Iz c46022Iz = this.A02;
        return c46022Iz.equals(this.A03) && c46022Iz.equals(this.A00) && c46022Iz.equals(this.A01);
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof C2IX) {
                C2IX c2ix = (C2IX) obj;
                if (!this.A02.equals(c2ix.A02) || !this.A03.equals(c2ix.A03) || !this.A00.equals(c2ix.A00) || !this.A01.equals(c2ix.A01)) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return AnonymousClass000.A06(this.A01, AnonymousClass001.A0C(this.A00, AnonymousClass001.A0C(this.A03, AnonymousClass000.A05(this.A02))));
    }

    public final String toString() {
        C46022Iz c46022Iz = this.A02;
        C46022Iz c46022Iz2 = this.A03;
        C46022Iz c46022Iz3 = this.A00;
        C46022Iz c46022Iz4 = this.A01;
        StringBuilder sbA0n = AnonymousClass000.A0n(c46022Iz, "ComputedBorderRadius(topLeft=");
        sbA0n.append(", topRight=");
        sbA0n.append(c46022Iz2);
        sbA0n.append(", bottomLeft=");
        sbA0n.append(c46022Iz3);
        sbA0n.append(", bottomRight=");
        return AnonymousClass003.A0Y(c46022Iz4, sbA0n);
    }

    public C2IX() {
        this(new C46022Iz(0.0f, 0.0f), new C46022Iz(0.0f, 0.0f), new C46022Iz(0.0f, 0.0f), new C46022Iz(0.0f, 0.0f));
    }
}
