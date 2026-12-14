package X;

/* renamed from: X.1BP, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1BP extends C1B4 {
    public static final long serialVersionUID = -7834910259750909424L;

    public static C1BP A01(C1AR c1ar, Class cls) {
        return new C1BP(c1ar, cls, null, null, false);
    }

    @Override // X.C1B4, X.C1AR
    public final String toString() {
        StringBuilder A0O = AnonymousClass000.A0O("[collection type; class ");
        C0S9.A19(this._class, A0O);
        A0O.append(", contains ");
        A0O.append(this._elementType);
        return AnonymousClass000.A0G("]", A0O);
    }

    public C1BP(C1AR c1ar, Class cls, Object obj, Object obj2, boolean z) {
        super(c1ar, cls, obj, obj2, z);
    }
}
