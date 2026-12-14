package X;

/* renamed from: X.1I4, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1I4 extends C02881Hs {
    public static final long serialVersionUID = -7834910259750909424L;

    @Override // X.C02881Hs, X.C0eJ
    public final String toString() {
        StringBuilder A0o = AnonymousClass000.A0o("[collection type; class ");
        C02000zV.A1L(this._class, A0o);
        A0o.append(", contains ");
        A0o.append(this._elementType);
        return AnonymousClass000.A0k("]", A0o);
    }

    public C1I4(C0eJ c0eJ, Class cls, Object obj, Object obj2, boolean z) {
        super(c0eJ, cls, obj, obj2, z);
    }
}
