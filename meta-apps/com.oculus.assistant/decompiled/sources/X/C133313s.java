package X;

/* renamed from: X.13s, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C133313s {
    public final Object A00;
    public final String A01;
    public final C11660vc A02;
    public final C132713m A03;
    public final AnonymousClass145 A04;
    public volatile C11J A05;

    public final String toString() {
        StringBuilder A0O = AnonymousClass000.A0O("Request{method=");
        A0O.append(this.A01);
        A0O.append(", url=");
        A0O.append(this.A03);
        A0O.append(", tag=");
        Object obj = this.A00;
        if (obj == this) {
            obj = null;
        }
        A0O.append(obj);
        return AnonymousClass000.A0J(A0O, '}');
    }

    public C133313s(C133213r c133213r) {
        this.A03 = c133213r.A03;
        this.A01 = c133213r.A01;
        this.A02 = new C11660vc(c133213r.A02);
        this.A04 = c133213r.A04;
        Object obj = c133213r.A00;
        this.A00 = obj != null ? obj : this;
    }
}
