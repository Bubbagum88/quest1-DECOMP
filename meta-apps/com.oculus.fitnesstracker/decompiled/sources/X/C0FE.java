package X;

/* renamed from: X.0FE, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0FE extends C0TA {
    public final Object A00;

    @Override // X.C0TA, X.C07M
    public final Object A18() {
        Object A18;
        synchronized (this.A00) {
            A18 = super.A18();
        }
        return A18;
    }

    @Override // X.C0TA, X.C07M
    public final boolean A6y(Object obj) {
        boolean A6y;
        synchronized (this.A00) {
            A6y = super.A6y(obj);
        }
        return A6y;
    }

    public C0FE(int i) {
        super(i);
        this.A00 = AnonymousClass001.A0F();
    }
}
