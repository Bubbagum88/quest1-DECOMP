package X;

/* renamed from: X.1BC, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1BC extends C1B1 {
    public static final long serialVersionUID = -811146779148281500L;

    public static C1BC A01(C1AR c1ar, C1AR c1ar2, C1AR c1ar3, Class cls) {
        return new C1BC(c1ar2, c1ar3, cls, c1ar._valueHandler, c1ar._typeHandler, c1ar._asStatic);
    }

    @Override // X.C1B1, X.C1AR
    public final String toString() {
        StringBuilder A0O = AnonymousClass000.A0O("[map type; class ");
        C0S9.A19(this._class, A0O);
        C0SA.A0e(A0O);
        A0O.append(this._keyType);
        A0O.append(" -> ");
        A0O.append(this._valueType);
        return AnonymousClass000.A0G("]", A0O);
    }

    public C1BC(C1AR c1ar, C1AR c1ar2, Class cls, Object obj, Object obj2, boolean z) {
        super(c1ar, c1ar2, cls, obj, obj2, z);
    }
}
