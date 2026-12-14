package X;

/* renamed from: X.04a, reason: invalid class name */
/* loaded from: classes.dex */
public class C04a extends C08T {
    public static final long serialVersionUID = 4611641304150899138L;
    public final C0LL _elementType;

    @Override // X.C0LL
    public final int A03() {
        return 1;
    }

    @Override // X.C0LL
    public final String A0G(int i) {
        if (i == 0) {
            return "E";
        }
        return null;
    }

    @Override // X.C0LL
    public final boolean A0K() {
        return true;
    }

    @Override // X.C0LL
    public final boolean A0N() {
        return true;
    }

    @Override // X.C0LL
    public final boolean equals(Object obj) {
        if (obj != this) {
            if (obj == null || obj.getClass() != getClass()) {
                return false;
            }
            C04a c04a = (C04a) obj;
            if (this._class != c04a._class || !this._elementType.equals(c04a._elementType)) {
                return false;
            }
        }
        return true;
    }

    @Override // X.C0LL
    public final C0LL A04() {
        return this._elementType;
    }

    @Override // X.C0LL
    public final C0LL A06(int i) {
        if (i == 0) {
            return this._elementType;
        }
        return null;
    }

    @Override // X.C0LL
    public C0LL A09(Class cls) {
        return new C04a(this._elementType, cls, this._valueHandler, this._typeHandler, this._asStatic);
    }

    @Override // X.C0LL
    public C0LL A0A(Class cls) {
        C0LL c0ll = this._elementType;
        if (cls == c0ll._class) {
            return this;
        }
        return new C04a(c0ll.A07(cls), this._class, this._valueHandler, this._typeHandler, this._asStatic);
    }

    @Override // X.C0LL
    public C0LL A0B(Class cls) {
        C0LL c0ll = this._elementType;
        if (cls == c0ll._class) {
            return this;
        }
        return new C04a(c0ll.A08(cls), this._class, this._valueHandler, this._typeHandler, this._asStatic);
    }

    @Override // X.C0LL
    /* renamed from: A0P, reason: merged with bridge method [inline-methods] */
    public C04a A0C(Object obj) {
        return new C04a(this._elementType.A0E(obj), this._class, this._valueHandler, this._typeHandler, this._asStatic);
    }

    @Override // X.C0LL
    /* renamed from: A0Q, reason: merged with bridge method [inline-methods] */
    public C04a A0D(Object obj) {
        return new C04a(this._elementType.A0F(obj), this._class, this._valueHandler, this._typeHandler, this._asStatic);
    }

    @Override // X.C0LL
    /* renamed from: A0R, reason: merged with bridge method [inline-methods] */
    public C04a A0E(Object obj) {
        return new C04a(this._elementType, this._class, this._valueHandler, obj, this._asStatic);
    }

    @Override // X.C0LL
    /* renamed from: A0S, reason: merged with bridge method [inline-methods] */
    public C04a A0F(Object obj) {
        return new C04a(this._elementType, this._class, obj, this._typeHandler, this._asStatic);
    }

    @Override // X.C0LL
    public String toString() {
        StringBuilder A0h = AnonymousClass000.A0h("[collection-like type; class ");
        AnonymousClass000.A13(this._class, A0h);
        A0h.append(", contains ");
        A0h.append(this._elementType);
        return AnonymousClass000.A0P("]", A0h);
    }

    public C04a(C0LL c0ll, Class cls, Object obj, Object obj2, boolean z) {
        super(cls, obj, obj2, c0ll.hashCode(), z);
        this._elementType = c0ll;
    }

    @Override // X.C08T
    public final String A0O() {
        StringBuilder A0e = AnonymousClass000.A0e();
        AnonymousClass000.A13(this._class, A0e);
        C0LL c0ll = this._elementType;
        if (c0ll != null) {
            A0e.append('<');
            A0e.append(((C08T) c0ll).A0O());
            A0e.append('>');
        }
        return A0e.toString();
    }
}
