package X;

import android.graphics.Insets;

/* renamed from: X.04p, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C002504p {
    public static final C002504p A04 = new C002504p(0, 0, 0, 0);
    public final int A00;
    public final int A01;
    public final int A02;
    public final int A03;

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj != null && getClass() == obj.getClass()) {
                C002504p c002504p = (C002504p) obj;
                if (this.A00 != c002504p.A00 || this.A01 != c002504p.A01 || this.A02 != c002504p.A02 || this.A03 != c002504p.A03) {
                }
            }
            return false;
        }
        return true;
    }

    public static C002504p A00(int i, int i2, int i3, int i4) {
        return (i == 0 && i2 == 0 && i3 == 0 && i4 == 0) ? A04 : new C002504p(i, i2, i3, i4);
    }

    public static C002504p A01(Insets insets) {
        return A00(insets.left, insets.top, insets.right, insets.bottom);
    }

    public final Insets A02() {
        return Insets.of(this.A01, this.A03, this.A02, this.A00);
    }

    public final int hashCode() {
        return (((((this.A01 * 31) + this.A03) * 31) + this.A02) * 31) + this.A00;
    }

    public final String toString() {
        StringBuilder A0h = AnonymousClass000.A0h("Insets{left=");
        A0h.append(this.A01);
        A0h.append(", top=");
        A0h.append(this.A03);
        A0h.append(", right=");
        A0h.append(this.A02);
        A0h.append(", bottom=");
        A0h.append(this.A00);
        return AnonymousClass000.A0S(A0h);
    }

    public C002504p(int i, int i2, int i3, int i4) {
        this.A01 = i;
        this.A03 = i2;
        this.A02 = i3;
        this.A00 = i4;
    }
}
