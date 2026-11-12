package X;

/* renamed from: X.21r, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C424021r {
    public final int A00;
    public final int A01;
    public final int A02;
    public final int A03;

    static {
        new C424021r(0, 0, 0, 0);
    }

    public C424021r(int i, int i2, int i3, int i4) {
        this.A01 = i;
        this.A03 = i2;
        this.A02 = i3;
        this.A00 = i4;
        if (i > i3) {
            throw new IllegalArgumentException(AbstractC10410d4.A0L("Left must be less than or equal to right, left: ", ", right: ", i, i3));
        }
        if (i2 > i4) {
            throw new IllegalArgumentException(AbstractC10410d4.A0L("top must be less than or equal to bottom, top: ", ", bottom: ", i2, i4));
        }
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (getClass().equals(AnonymousClass002.A0e(obj))) {
                C12060fs.A0Y(obj, "null cannot be cast to non-null type androidx.window.core.Bounds");
                C424021r c424021r = (C424021r) obj;
                if (this.A01 != c424021r.A01 || this.A03 != c424021r.A03 || this.A02 != c424021r.A02 || this.A00 != c424021r.A00) {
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
        StringBuilder sbA0o = AnonymousClass000.A0o("Bounds { [");
        sbA0o.append(this.A01);
        sbA0o.append(',');
        sbA0o.append(this.A03);
        sbA0o.append(',');
        sbA0o.append(this.A02);
        sbA0o.append(',');
        sbA0o.append(this.A00);
        return AnonymousClass000.A0i("] }", sbA0o);
    }
}
