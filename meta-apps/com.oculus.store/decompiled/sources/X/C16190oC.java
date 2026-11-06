package X;

/* renamed from: X.0oC, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C16190oC extends C01K {
    public final int A00;
    public final int A01;
    public final int A02;

    public C16190oC(int i, int i2, int i3) {
        this.A02 = i;
        this.A01 = i2;
        this.A00 = i3;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof C16190oC) {
                C16190oC c16190oC = (C16190oC) obj;
                if (this.A02 != c16190oC.A02 || this.A01 != c16190oC.A01 || this.A00 != c16190oC.A00) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return (((this.A02 * 31) + this.A01) * 31) + this.A00;
    }

    public final String toString() {
        int i = this.A02;
        int i2 = this.A01;
        int i3 = this.A00;
        StringBuilder sbA0p = AnonymousClass001.A0p("ColoredRange(offset=", i);
        sbA0p.append(", length=");
        sbA0p.append(i2);
        sbA0p.append(", color=");
        sbA0p.append(i3);
        return AnonymousClass002.A0r(sbA0p);
    }
}
