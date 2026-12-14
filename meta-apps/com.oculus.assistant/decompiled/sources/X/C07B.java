package X;

/* renamed from: X.07B, reason: invalid class name */
/* loaded from: classes.dex */
public final class C07B extends C0FX {
    public final Object A00;

    @Override // X.C0FX, X.InterfaceC008006m
    public final Object A18() {
        Object A18;
        synchronized (this.A00) {
            A18 = super.A18();
        }
        return A18;
    }

    @Override // X.C0FX, X.InterfaceC008006m
    public final boolean A5Z(Object obj) {
        boolean A5Z;
        synchronized (this.A00) {
            A5Z = super.A5Z(obj);
        }
        return A5Z;
    }

    public C07B(int i) {
        super(i);
        this.A00 = new Object();
    }
}
