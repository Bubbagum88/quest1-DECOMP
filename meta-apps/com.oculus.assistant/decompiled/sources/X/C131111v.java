package X;

/* renamed from: X.11v, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C131111v implements C12J {
    public final /* synthetic */ C11U A00;
    public final /* synthetic */ Class A01;
    public final /* synthetic */ Class A02;

    public C131111v(C11U c11u, Class cls, Class cls2) {
        this.A02 = cls;
        this.A01 = cls2;
        this.A00 = c11u;
    }

    @Override // X.C12J
    public final C11U A1h(C130311m c130311m, C131211w c131211w) {
        Class cls = c131211w.A01;
        if (cls == this.A02 || cls == this.A01) {
            return this.A00;
        }
        return null;
    }

    public final String toString() {
        StringBuilder A0O = AnonymousClass000.A0O("Factory[type=");
        C0S9.A19(this.A01, A0O);
        A0O.append("+");
        C0S9.A19(this.A02, A0O);
        A0O.append(",adapter=");
        A0O.append(this.A00);
        return AnonymousClass000.A0G("]", A0O);
    }
}
