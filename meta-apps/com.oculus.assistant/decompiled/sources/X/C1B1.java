package X;

/* renamed from: X.1B1, reason: invalid class name */
/* loaded from: classes2.dex */
public class C1B1 extends C1CO {
    public static final long serialVersionUID = 416067702302823522L;
    public final C1AR _keyType;
    public final C1AR _valueType;

    @Override // X.C1AR
    public final boolean equals(Object obj) {
        if (obj != this) {
            if (obj == null || obj.getClass() != getClass()) {
                return false;
            }
            C1B1 c1b1 = (C1B1) obj;
            if (this._class != c1b1._class || !this._keyType.equals(c1b1._keyType) || !this._valueType.equals(c1b1._valueType)) {
                return false;
            }
        }
        return true;
    }

    public static C1B1 A00(C1AR c1ar, C1AR c1ar2, C1AR c1ar3, Class cls) {
        return new C1B1(c1ar2, c1ar3, cls, c1ar._valueHandler, c1ar._typeHandler, c1ar._asStatic);
    }

    public final C1AR A0I(Class cls) {
        boolean z = this instanceof C1BC;
        C1AR c1ar = this._keyType;
        Class cls2 = c1ar._class;
        if (z) {
            if (cls == cls2) {
                return this;
            }
            return C1BC.A01(this, c1ar.A08(cls), this._valueType, this._class);
        }
        if (cls == cls2) {
            return this;
        }
        return A00(this, c1ar.A08(cls), this._valueType, this._class);
    }

    public final C1B1 A0J(Object obj) {
        if (this instanceof C1BC) {
            return C1BC.A01(this, this._keyType.A0D(obj), this._valueType, this._class);
        }
        return A00(this, this._keyType.A0D(obj), this._valueType, this._class);
    }

    @Override // X.C1AR
    public String toString() {
        StringBuilder A0O = AnonymousClass000.A0O("[map-like type; class ");
        C0S9.A19(this._class, A0O);
        C0SA.A0e(A0O);
        A0O.append(this._keyType);
        A0O.append(" -> ");
        A0O.append(this._valueType);
        return AnonymousClass000.A0G("]", A0O);
    }

    public C1B1(C1AR c1ar, C1AR c1ar2, Class cls, Object obj, Object obj2, boolean z) {
        super(cls, obj, obj2, c1ar.hashCode() ^ c1ar2.hashCode(), z);
        this._keyType = c1ar;
        this._valueType = c1ar2;
    }
}
