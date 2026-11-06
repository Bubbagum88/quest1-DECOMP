package X;

import android.graphics.Insets;

/* renamed from: X.255, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass255 {
    public static final AnonymousClass255 A04 = new AnonymousClass255(0, 0, 0, 0);
    public final int A00;
    public final int A01;
    public final int A02;
    public final int A03;

    public AnonymousClass255(int i, int i2, int i3, int i4) {
        this.A01 = i;
        this.A03 = i2;
        this.A02 = i3;
        this.A00 = i4;
    }

    public static AnonymousClass255 A00(int i, int i2, int i3, int i4) {
        return (i == 0 && i2 == 0 && i3 == 0 && i4 == 0) ? A04 : new AnonymousClass255(i, i2, i3, i4);
    }

    public static AnonymousClass255 A01(Insets insets) {
        return A00(insets.left, insets.top, insets.right, insets.bottom);
    }

    public final Insets A02() {
        return C25J.A00(this.A01, this.A03, this.A02, this.A00);
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj != null && getClass() == obj.getClass()) {
                AnonymousClass255 anonymousClass255 = (AnonymousClass255) obj;
                if (this.A00 != anonymousClass255.A00 || this.A01 != anonymousClass255.A01 || this.A02 != anonymousClass255.A02 || this.A03 != anonymousClass255.A03) {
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
        StringBuilder sbA0o = AnonymousClass000.A0o("Insets{left=");
        sbA0o.append(this.A01);
        sbA0o.append(", top=");
        sbA0o.append(this.A03);
        sbA0o.append(", right=");
        sbA0o.append(this.A02);
        sbA0o.append(", bottom=");
        sbA0o.append(this.A00);
        return AnonymousClass002.A0q(sbA0o);
    }
}
