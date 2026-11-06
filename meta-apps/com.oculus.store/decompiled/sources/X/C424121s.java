package X;

/* renamed from: X.21s, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C424121s {
    public final C424021r A00;
    public final float A01;

    public C424121s(C424021r c424021r, float f) {
        this.A00 = c424021r;
        this.A01 = f;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (getClass().equals(AnonymousClass002.A0e(obj))) {
                C12060fs.A0Y(obj, "null cannot be cast to non-null type androidx.window.layout.WindowMetrics");
                C424121s c424121s = (C424121s) obj;
                if (!this.A00.equals(c424121s.A00) || this.A01 != c424121s.A01) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return AnonymousClass000.A05(this.A00) + Float.floatToIntBits(this.A01);
    }

    public final String toString() {
        StringBuilder sbA0o = AnonymousClass000.A0o("WindowMetrics(_bounds=");
        sbA0o.append(this.A00);
        sbA0o.append(", density=");
        sbA0o.append(this.A01);
        return AnonymousClass001.A0j(sbA0o, ')');
    }
}
