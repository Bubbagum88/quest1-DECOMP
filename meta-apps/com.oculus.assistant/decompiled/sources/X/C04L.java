package X;

/* renamed from: X.04L, reason: invalid class name */
/* loaded from: classes.dex */
public final class C04L {
    public static final C04L A04 = new C04L(0, 0, 0, 0);
    public final int A00;
    public final int A01;
    public final int A02;
    public final int A03;

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj != null && getClass() == obj.getClass()) {
                C04L c04l = (C04L) obj;
                if (this.A00 != c04l.A00 || this.A01 != c04l.A01 || this.A02 != c04l.A02 || this.A03 != c04l.A03) {
                }
            }
            return false;
        }
        return true;
    }

    public static C04L A00(int i, int i2, int i3, int i4) {
        return (i == 0 && i2 == 0 && i3 == 0 && i4 == 0) ? A04 : new C04L(i, i2, i3, i4);
    }

    public final int hashCode() {
        return (((((this.A01 * 31) + this.A03) * 31) + this.A02) * 31) + this.A00;
    }

    public final String toString() {
        StringBuilder A0O = AnonymousClass000.A0O("Insets{left=");
        A0O.append(this.A01);
        A0O.append(", top=");
        A0O.append(this.A03);
        A0O.append(", right=");
        A0O.append(this.A02);
        A0O.append(", bottom=");
        A0O.append(this.A00);
        return AnonymousClass000.A0I(A0O);
    }

    public C04L(int i, int i2, int i3, int i4) {
        this.A01 = i;
        this.A03 = i2;
        this.A02 = i3;
        this.A00 = i4;
    }
}
