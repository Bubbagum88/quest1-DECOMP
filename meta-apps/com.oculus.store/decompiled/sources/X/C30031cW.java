package X;

/* renamed from: X.1cW, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C30031cW<F, S> {
    public final F A00;
    public final S A01;

    public C30031cW(F f, S s) {
        this.A00 = f;
        this.A01 = s;
    }

    public final boolean equals(Object obj) {
        if (!(obj instanceof C30031cW)) {
            return false;
        }
        C30031cW c30031cW = (C30031cW) obj;
        return AbstractC006402v.A00(c30031cW.A00, this.A00) && AbstractC006402v.A00(c30031cW.A01, this.A01);
    }

    public final int hashCode() {
        return AnonymousClass002.A0A(this.A00) ^ AnonymousClass001.A0A(this.A01);
    }

    public final String toString() {
        StringBuilder sbA0o = AnonymousClass000.A0o("Pair{");
        sbA0o.append(this.A00);
        sbA0o.append(" ");
        sbA0o.append(this.A01);
        return AnonymousClass002.A0t(sbA0o);
    }
}
