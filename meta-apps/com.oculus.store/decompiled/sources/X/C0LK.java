package X;

/* renamed from: X.0LK, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0LK {
    public final C05320Mg A00;
    public final C05320Mg A01;

    public C0LK(C05320Mg c05320Mg, C05320Mg c05320Mg2) {
        this.A00 = c05320Mg;
        this.A01 = c05320Mg2;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj != null && getClass() == obj.getClass()) {
                C0LK c0lk = (C0LK) obj;
                if (!this.A00.equals(c0lk.A00) || !this.A01.equals(c0lk.A01)) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return AnonymousClass000.A06(this.A01, AnonymousClass000.A05(this.A00));
    }

    public final String toString() {
        StringBuilder sbA0o = AnonymousClass000.A0o("[");
        C05320Mg c05320Mg = this.A00;
        sbA0o.append(c05320Mg);
        C05320Mg c05320Mg2 = this.A01;
        sbA0o.append(c05320Mg.equals(c05320Mg2) ? "" : AnonymousClass003.A0c(", ", c05320Mg2));
        return AnonymousClass002.A0s(sbA0o);
    }
}
