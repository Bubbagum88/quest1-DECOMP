package X;

/* renamed from: X.1B4, reason: invalid class name */
/* loaded from: classes2.dex */
public class C1B4 extends C1CO {
    public static final long serialVersionUID = 4611641304150899138L;
    public final C1AR _elementType;

    @Override // X.C1AR
    public final boolean equals(Object obj) {
        if (obj != this) {
            if (obj == null || obj.getClass() != getClass()) {
                return false;
            }
            C1B4 c1b4 = (C1B4) obj;
            if (this._class != c1b4._class || !this._elementType.equals(c1b4._elementType)) {
                return false;
            }
        }
        return true;
    }

    public static C1BP A00(C1AR c1ar, C1AR c1ar2, Class cls) {
        return new C1BP(c1ar2, cls, c1ar._valueHandler, c1ar._typeHandler, c1ar._asStatic);
    }

    @Override // X.C1AR
    public String toString() {
        StringBuilder A0O = AnonymousClass000.A0O("[collection-like type; class ");
        C0S9.A19(this._class, A0O);
        A0O.append(", contains ");
        A0O.append(this._elementType);
        return AnonymousClass000.A0G("]", A0O);
    }

    public C1B4(C1AR c1ar, Class cls, Object obj, Object obj2, boolean z) {
        super(cls, obj, obj2, c1ar.hashCode(), z);
        this._elementType = c1ar;
    }
}
