package X;

/* renamed from: X.0aU, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C04350aU {
    public Object A00;
    public final Object A01;

    public final void A00(Object obj) {
        if (this.A00 == null) {
            this.A00 = obj;
            return;
        }
        StringBuilder A0h = AnonymousClass000.A0h("Already had POJO for id (");
        Object obj2 = this.A01;
        A0h.append(AnonymousClass000.A0K(obj2));
        A0h.append(") [");
        A0h.append(obj2);
        throw AnonymousClass000.A0G(AnonymousClass000.A0P("]", A0h));
    }

    public C04350aU(Object obj) {
        this.A01 = obj;
    }
}
