package X;

/* renamed from: X.26H, reason: invalid class name */
/* loaded from: classes.dex */
public final class C26H extends C01K {
    public final float A00;
    public final float A01;
    public final float A02;
    public final long A03;
    public final long A04;
    public final C26U A05;

    public C26H(C26U c26u, float f, float f2, float f3, long j, long j2) {
        this.A05 = c26u;
        this.A01 = f;
        this.A02 = f2;
        this.A00 = f3;
        this.A04 = j;
        this.A03 = j2;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof C26H) {
                C26H c26h = (C26H) obj;
                if (!C12060fs.areEqual(this.A05, c26h.A05) || Float.compare(this.A01, c26h.A01) != 0 || Float.compare(this.A02, c26h.A02) != 0 || Float.compare(this.A00, c26h.A00) != 0 || this.A04 != c26h.A04 || this.A03 != c26h.A03) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        int iA04 = AnonymousClass002.A04(AnonymousClass001.A02(AnonymousClass001.A02(AnonymousClass001.A02(AnonymousClass002.A0A(this.A05) * 31, this.A01), this.A02), this.A00), this.A04);
        long j = this.A03;
        return iA04 + ((int) (j ^ (j >>> 32)));
    }

    public final String toString() {
        C26U c26u = this.A05;
        float f = this.A01;
        float f2 = this.A02;
        float f3 = this.A00;
        long j = this.A04;
        long j2 = this.A03;
        StringBuilder sbA0n = AnonymousClass000.A0n(c26u, "State(source=");
        sbA0n.append(", translationX=");
        sbA0n.append(f);
        sbA0n.append(", translationY=");
        sbA0n.append(f2);
        sbA0n.append(", scale=");
        sbA0n.append(f3);
        sbA0n.append(", version=");
        sbA0n.append(j);
        return AnonymousClass003.A0f(", backgroundVersion=", sbA0n, j2);
    }
}
