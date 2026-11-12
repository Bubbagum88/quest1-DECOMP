package X;

/* renamed from: X.0Vp, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C07660Vp {
    public static final C07660Vp A01 = new C07660Vp(new C0VI().A00());
    public final C0PN A00;

    public C07660Vp(C0PN c0pn) {
        this.A00 = c0pn;
    }

    public final boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj instanceof C07660Vp) {
            return this.A00.equals(((C07660Vp) obj).A00);
        }
        return false;
    }

    public final int hashCode() {
        return this.A00.hashCode();
    }
}
