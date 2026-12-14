package X;

/* renamed from: X.04O, reason: invalid class name */
/* loaded from: classes.dex */
public class C04O extends C08T {
    public static final long serialVersionUID = 416067702302823522L;
    public final C0LL _keyType;
    public final C0LL _valueType;

    @Override // X.C0LL
    public final int A03() {
        return 2;
    }

    @Override // X.C0LL
    public final String A0G(int i) {
        if (i == 0) {
            return "K";
        }
        if (i == 1) {
            return "V";
        }
        return null;
    }

    @Override // X.C0LL
    public final boolean A0M() {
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
            C04O c04o = (C04O) obj;
            if (this._class != c04o._class || !this._keyType.equals(c04o._keyType) || !this._valueType.equals(c04o._valueType)) {
                return false;
            }
        }
        return true;
    }

    public static C04O A01(C0LL c0ll, C0LL c0ll2, C0LL c0ll3, Class cls) {
        return new C04O(c0ll2, c0ll3, cls, c0ll._valueHandler, c0ll._typeHandler, c0ll._asStatic);
    }

    @Override // X.C0LL
    public final C0LL A04() {
        return this._valueType;
    }

    @Override // X.C0LL
    public final C0LL A05() {
        return this._keyType;
    }

    @Override // X.C0LL
    public final C0LL A06(int i) {
        if (i == 0) {
            return this._keyType;
        }
        if (i == 1) {
            return this._valueType;
        }
        return null;
    }

    @Override // X.C0LL
    public C0LL A09(Class cls) {
        return A01(this, this._keyType, this._valueType, cls);
    }

    @Override // X.C0LL
    public C0LL A0A(Class cls) {
        C0LL c0ll = this._valueType;
        if (cls == c0ll._class) {
            return this;
        }
        return A01(this, this._keyType, c0ll.A07(cls), this._class);
    }

    @Override // X.C0LL
    public C0LL A0B(Class cls) {
        C0LL c0ll = this._valueType;
        if (cls == c0ll._class) {
            return this;
        }
        return A01(this, this._keyType, c0ll.A08(cls), this._class);
    }

    public C0LL A0P(Class cls) {
        C0LL c0ll = this._keyType;
        if (cls == c0ll._class) {
            return this;
        }
        return A01(this, c0ll.A07(cls), this._valueType, this._class);
    }

    @Override // X.C0LL
    /* renamed from: A0Q, reason: merged with bridge method [inline-methods] */
    public C04O A0C(Object obj) {
        return A01(this, this._keyType, this._valueType.A0E(obj), this._class);
    }

    @Override // X.C0LL
    /* renamed from: A0R, reason: merged with bridge method [inline-methods] */
    public C04O A0D(Object obj) {
        return A01(this, this._keyType, this._valueType.A0F(obj), this._class);
    }

    public C04O A0S(Object obj) {
        return A01(this, this._keyType.A0F(obj), this._valueType, this._class);
    }

    @Override // X.C0LL
    /* renamed from: A0T, reason: merged with bridge method [inline-methods] */
    public C04O A0E(Object obj) {
        return new C04O(this._keyType, this._valueType, this._class, this._valueHandler, obj, this._asStatic);
    }

    @Override // X.C0LL
    /* renamed from: A0U, reason: merged with bridge method [inline-methods] */
    public C04O A0F(Object obj) {
        return new C04O(this._keyType, this._valueType, this._class, obj, this._typeHandler, this._asStatic);
    }

    @Override // X.C0LL
    public String toString() {
        StringBuilder A0h = AnonymousClass000.A0h("[map-like type; class ");
        AnonymousClass000.A13(this._class, A0h);
        A0h.append(", ");
        A0h.append(this._keyType);
        A0h.append(" -> ");
        A0h.append(this._valueType);
        return AnonymousClass000.A0P("]", A0h);
    }

    public C04O(C0LL c0ll, C0LL c0ll2, Class cls, Object obj, Object obj2, boolean z) {
        super(cls, obj, obj2, c0ll.hashCode() ^ c0ll2.hashCode(), z);
        this._keyType = c0ll;
        this._valueType = c0ll2;
    }

    @Override // X.C08T
    public final String A0O() {
        StringBuilder A0e = AnonymousClass000.A0e();
        AnonymousClass000.A13(this._class, A0e);
        C0LL c0ll = this._keyType;
        if (c0ll != null) {
            A0e.append('<');
            A0e.append(((C08T) c0ll).A0O());
            A0e.append(',');
            A0e.append(((C08T) this._valueType).A0O());
            A0e.append('>');
        }
        return A0e.toString();
    }
}
