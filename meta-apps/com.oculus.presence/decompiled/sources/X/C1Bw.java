package X;

/* renamed from: X.1Bw, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1Bw {
    public Object A00;
    public final Object A01;

    public final void A00(Object obj) {
        if (this.A00 == null) {
            this.A00 = obj;
            return;
        }
        StringBuilder A0o = AnonymousClass000.A0o("Already had POJO for id (");
        Object obj2 = this.A01;
        A0o.append(AnonymousClass000.A0i(obj2));
        A0o.append(") [");
        A0o.append(obj2);
        throw AnonymousClass000.A0Z(AnonymousClass000.A0k("]", A0o));
    }

    public C1Bw(Object obj) {
        this.A01 = obj;
    }
}
