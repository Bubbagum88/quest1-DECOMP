package X;

/* renamed from: X.02I, reason: invalid class name */
/* loaded from: classes.dex */
public final class C02I extends C04O {
    public static final long serialVersionUID = -811146779148281500L;

    public static C02I A00(C0LL c0ll, C0LL c0ll2, C0LL c0ll3, Class cls) {
        return new C02I(c0ll2, c0ll3, cls, c0ll._valueHandler, c0ll._typeHandler, c0ll._asStatic);
    }

    @Override // X.C04O, X.C0LL
    public final C0LL A09(Class cls) {
        return A00(this, this._keyType, this._valueType, cls);
    }

    @Override // X.C04O, X.C0LL
    public final C0LL A0A(Class cls) {
        C0LL c0ll = this._valueType;
        if (cls == c0ll._class) {
            return this;
        }
        return A00(this, this._keyType, c0ll.A07(cls), this._class);
    }

    @Override // X.C04O, X.C0LL
    public final C0LL A0B(Class cls) {
        C0LL c0ll = this._valueType;
        if (cls == c0ll._class) {
            return this;
        }
        return A00(this, this._keyType, c0ll.A08(cls), this._class);
    }

    @Override // X.C04O, X.C0LL
    public final /* bridge */ /* synthetic */ C0LL A0C(Object obj) {
        return A00(this, this._keyType, this._valueType.A0E(obj), this._class);
    }

    @Override // X.C04O, X.C0LL
    public final /* bridge */ /* synthetic */ C0LL A0D(Object obj) {
        return A00(this, this._keyType, this._valueType.A0F(obj), this._class);
    }

    @Override // X.C04O, X.C0LL
    public final /* bridge */ /* synthetic */ C0LL A0E(Object obj) {
        return new C02I(this._keyType, this._valueType, this._class, this._valueHandler, obj, this._asStatic);
    }

    @Override // X.C04O, X.C0LL
    public final /* bridge */ /* synthetic */ C0LL A0F(Object obj) {
        return new C02I(this._keyType, this._valueType, this._class, obj, this._typeHandler, this._asStatic);
    }

    @Override // X.C04O
    public final C0LL A0P(Class cls) {
        C0LL c0ll = this._keyType;
        if (cls == c0ll._class) {
            return this;
        }
        return A00(this, c0ll.A07(cls), this._valueType, this._class);
    }

    @Override // X.C04O
    /* renamed from: A0Q */
    public final /* bridge */ /* synthetic */ C04O A0C(Object obj) {
        return A00(this, this._keyType, this._valueType.A0E(obj), this._class);
    }

    @Override // X.C04O
    /* renamed from: A0R */
    public final /* bridge */ /* synthetic */ C04O A0D(Object obj) {
        return A00(this, this._keyType, this._valueType.A0F(obj), this._class);
    }

    @Override // X.C04O
    public final /* bridge */ /* synthetic */ C04O A0S(Object obj) {
        return A00(this, this._keyType.A0F(obj), this._valueType, this._class);
    }

    @Override // X.C04O
    /* renamed from: A0T */
    public final /* bridge */ /* synthetic */ C04O A0E(Object obj) {
        return new C02I(this._keyType, this._valueType, this._class, this._valueHandler, obj, this._asStatic);
    }

    @Override // X.C04O
    /* renamed from: A0U */
    public final /* bridge */ /* synthetic */ C04O A0F(Object obj) {
        return new C02I(this._keyType, this._valueType, this._class, obj, this._typeHandler, this._asStatic);
    }

    @Override // X.C04O, X.C0LL
    public final String toString() {
        StringBuilder A0h = AnonymousClass000.A0h("[map type; class ");
        AnonymousClass000.A13(this._class, A0h);
        A0h.append(", ");
        A0h.append(this._keyType);
        A0h.append(" -> ");
        A0h.append(this._valueType);
        return AnonymousClass000.A0P("]", A0h);
    }

    public C02I(C0LL c0ll, C0LL c0ll2, Class cls, Object obj, Object obj2, boolean z) {
        super(c0ll, c0ll2, cls, obj, obj2, z);
    }
}
