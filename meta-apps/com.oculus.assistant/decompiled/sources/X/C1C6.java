package X;

/* renamed from: X.1C6, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1C6 {
    public Object A00;
    public final Object A01;

    public final void A00(Object obj) {
        if (this.A00 == null) {
            this.A00 = obj;
            return;
        }
        StringBuilder A0O = AnonymousClass000.A0O("Already had POJO for id (");
        Object obj2 = this.A01;
        A0O.append(AnonymousClass000.A0C(obj2));
        A0O.append(") [");
        A0O.append(obj2);
        throw AnonymousClass000.A0A(AnonymousClass000.A0G("]", A0O));
    }

    public C1C6(Object obj) {
        this.A01 = obj;
    }
}
