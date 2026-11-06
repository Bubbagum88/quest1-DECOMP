package X;

/* renamed from: X.0OT, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0OT extends C01K {
    public final long A00;
    public final C002200u A01;
    public final String A02;
    public final boolean A03;
    public final boolean A04;
    public final boolean A05;

    public C0OT(C002200u c002200u, String str, long j, boolean z, boolean z2, boolean z3) {
        this.A02 = str;
        this.A03 = z;
        this.A01 = c002200u;
        this.A00 = j;
        this.A04 = z2;
        this.A05 = z3;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof C0OT) {
                C0OT c0ot = (C0OT) obj;
                if (!C12060fs.areEqual(this.A02, c0ot.A02) || this.A03 != c0ot.A03 || !C12060fs.areEqual(this.A01, c0ot.A01) || this.A00 != c0ot.A00 || this.A04 != c0ot.A04 || this.A05 != c0ot.A05) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return ((AnonymousClass002.A04(((((AnonymousClass002.A0F(this.A02) * 31) + AnonymousClass002.A01(this.A03 ? 1 : 0)) * 31) + AnonymousClass001.A0A(this.A01)) * 31, this.A00) + AnonymousClass002.A01(this.A04 ? 1 : 0)) * 31) + AnonymousClass002.A01(this.A05 ? 1 : 0);
    }

    public final String toString() {
        String str = this.A02;
        boolean z = this.A03;
        C002200u c002200u = this.A01;
        long j = this.A00;
        boolean z2 = this.A04;
        boolean z3 = this.A05;
        StringBuilder sbA0r = AnonymousClass001.A0r("OCHeroVideoCancelInfo(reason=", str);
        sbA0r.append(", hadError=");
        sbA0r.append(z);
        sbA0r.append(", error=");
        sbA0r.append(c002200u);
        sbA0r.append(", startStallMs=");
        sbA0r.append(j);
        sbA0r.append(", isAudioStalling=");
        sbA0r.append(z2);
        return AnonymousClass003.A0g(", isFirstFrameRender=", sbA0r, z3);
    }
}
