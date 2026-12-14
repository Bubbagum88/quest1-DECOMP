package X;

/* renamed from: X.1Hs, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public class C02881Hs extends C1JK {
    public static final long serialVersionUID = 4611641304150899138L;
    public final C0eJ _elementType;

    @Override // X.C0eJ
    public final boolean A04() {
        return true;
    }

    @Override // X.C0eJ
    public final int A08() {
        return 1;
    }

    @Override // X.C0eJ
    public final String A0I(int i) {
        if (i == 0) {
            return "E";
        }
        return null;
    }

    @Override // X.C0eJ
    public final boolean A0K() {
        return true;
    }

    @Override // X.C0eJ
    public final boolean equals(Object obj) {
        if (obj != this) {
            if (obj == null || obj.getClass() != getClass()) {
                return false;
            }
            C02881Hs c02881Hs = (C02881Hs) obj;
            if (this._class != c02881Hs._class || !this._elementType.equals(c02881Hs._elementType)) {
                return false;
            }
        }
        return true;
    }

    @Override // X.C0eJ
    public final C0eJ A09() {
        return this._elementType;
    }

    @Override // X.C0eJ
    public final C0eJ A0B(int i) {
        if (i == 0) {
            return this._elementType;
        }
        return null;
    }

    @Override // X.C0eJ
    public final C0eJ A0C(Class cls) {
        boolean z = this instanceof C1I4;
        C0eJ c0eJ = this._elementType;
        return z ? new C1I4(c0eJ, cls, null, null, this._asStatic) : new C02881Hs(c0eJ, cls, this._valueHandler, this._typeHandler, this._asStatic);
    }

    @Override // X.C0eJ
    public final C0eJ A0D(Class cls) {
        boolean z = this instanceof C1I4;
        C0eJ c0eJ = this._elementType;
        Class cls2 = c0eJ._class;
        if (z) {
            if (cls == cls2) {
                return this;
            }
            return new C1I4(c0eJ.A03(cls), this._class, this._valueHandler, this._typeHandler, this._asStatic);
        }
        if (cls == cls2) {
            return this;
        }
        return new C02881Hs(c0eJ.A03(cls), this._class, this._valueHandler, this._typeHandler, this._asStatic);
    }

    @Override // X.C0eJ
    public final /* bridge */ /* synthetic */ C0eJ A0E(Object obj) {
        if (this instanceof C1I4) {
            return new C1I4(this._elementType.A0G(obj), this._class, this._valueHandler, this._typeHandler, this._asStatic);
        }
        return new C02881Hs(this._elementType.A0G(obj), this._class, this._valueHandler, this._typeHandler, this._asStatic);
    }

    @Override // X.C0eJ
    public final /* bridge */ /* synthetic */ C0eJ A0F(Object obj) {
        if (this instanceof C1I4) {
            return new C1I4(this._elementType.A0H(obj), this._class, this._valueHandler, this._typeHandler, this._asStatic);
        }
        return new C02881Hs(this._elementType.A0H(obj), this._class, this._valueHandler, this._typeHandler, this._asStatic);
    }

    @Override // X.C0eJ
    public final /* bridge */ /* synthetic */ C0eJ A0G(Object obj) {
        boolean z = this instanceof C1I4;
        Class cls = this._class;
        C0eJ c0eJ = this._elementType;
        Object obj2 = this._valueHandler;
        boolean z2 = this._asStatic;
        return z ? new C1I4(c0eJ, cls, obj2, obj, z2) : new C02881Hs(c0eJ, cls, obj2, obj, z2);
    }

    @Override // X.C0eJ
    public final /* bridge */ /* synthetic */ C0eJ A0H(Object obj) {
        boolean z = this instanceof C1I4;
        Class cls = this._class;
        C0eJ c0eJ = this._elementType;
        Object obj2 = this._typeHandler;
        boolean z2 = this._asStatic;
        return z ? new C1I4(c0eJ, cls, obj, obj2, z2) : new C02881Hs(c0eJ, cls, obj, obj2, z2);
    }

    @Override // X.C0eJ
    public String toString() {
        StringBuilder A0o = AnonymousClass000.A0o("[collection-like type; class ");
        C02000zV.A1L(this._class, A0o);
        A0o.append(", contains ");
        A0o.append(this._elementType);
        return AnonymousClass000.A0k("]", A0o);
    }

    public C02881Hs(C0eJ c0eJ, Class cls, Object obj, Object obj2, boolean z) {
        super(cls, obj, obj2, c0eJ.hashCode(), z);
        this._elementType = c0eJ;
    }
}
