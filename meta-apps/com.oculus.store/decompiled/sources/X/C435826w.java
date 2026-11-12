package X;

/* renamed from: X.26w, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C435826w {
    public final int A00;
    public final int A01;
    public final int A02;
    public final int A03;

    public C435826w(int i, int i2, int i3, int i4) {
        this.A01 = i;
        this.A03 = i2;
        this.A02 = i3;
        this.A00 = i4;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof C435826w) {
                C435826w c435826w = (C435826w) obj;
                if (this.A01 != c435826w.A01 || this.A03 != c435826w.A03 || this.A02 != c435826w.A02 || this.A00 != c435826w.A00) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return (((((this.A01 * 31) + this.A03) * 31) + this.A02) * 31) + this.A00;
    }

    public final String toString() {
        int i = this.A01;
        int i2 = this.A03;
        int i3 = this.A02;
        int i4 = this.A00;
        StringBuilder sbA0p = AnonymousClass001.A0p("ColorEdges(left=", i);
        sbA0p.append(", top=");
        sbA0p.append(i2);
        sbA0p.append(", right=");
        sbA0p.append(i3);
        sbA0p.append(", bottom=");
        sbA0p.append(i4);
        return AnonymousClass002.A0r(sbA0p);
    }

    public C435826w() {
        this(-16777216, -16777216, -16777216, -16777216);
    }
}
