package X;

/* renamed from: X.02J, reason: invalid class name */
/* loaded from: classes.dex */
public final class C02J extends C04a {
    public static final long serialVersionUID = -7834910259750909424L;

    public static C02J A00(C0LL c0ll, C0LL c0ll2, Class cls) {
        return new C02J(c0ll2, cls, c0ll._valueHandler, c0ll._typeHandler, c0ll._asStatic);
    }

    @Override // X.C04a, X.C0LL
    public final C0LL A09(Class cls) {
        return new C02J(this._elementType, cls, null, null, this._asStatic);
    }

    @Override // X.C04a, X.C0LL
    public final C0LL A0A(Class cls) {
        C0LL c0ll = this._elementType;
        if (cls == c0ll._class) {
            return this;
        }
        return A00(this, c0ll.A07(cls), this._class);
    }

    @Override // X.C04a, X.C0LL
    public final C0LL A0B(Class cls) {
        C0LL c0ll = this._elementType;
        if (cls == c0ll._class) {
            return this;
        }
        return A00(this, c0ll.A08(cls), this._class);
    }

    @Override // X.C04a, X.C0LL
    public final /* bridge */ /* synthetic */ C0LL A0C(Object obj) {
        return A00(this, this._elementType.A0E(obj), this._class);
    }

    @Override // X.C04a, X.C0LL
    public final /* bridge */ /* synthetic */ C0LL A0D(Object obj) {
        return A00(this, this._elementType.A0F(obj), this._class);
    }

    @Override // X.C04a, X.C0LL
    public final /* bridge */ /* synthetic */ C0LL A0E(Object obj) {
        return new C02J(this._elementType, this._class, this._valueHandler, obj, this._asStatic);
    }

    @Override // X.C04a, X.C0LL
    public final /* bridge */ /* synthetic */ C0LL A0F(Object obj) {
        return new C02J(this._elementType, this._class, obj, this._typeHandler, this._asStatic);
    }

    @Override // X.C04a
    /* renamed from: A0P */
    public final /* bridge */ /* synthetic */ C04a A0C(Object obj) {
        return A00(this, this._elementType.A0E(obj), this._class);
    }

    @Override // X.C04a
    /* renamed from: A0Q */
    public final /* bridge */ /* synthetic */ C04a A0D(Object obj) {
        return A00(this, this._elementType.A0F(obj), this._class);
    }

    @Override // X.C04a
    /* renamed from: A0R */
    public final /* bridge */ /* synthetic */ C04a A0E(Object obj) {
        return new C02J(this._elementType, this._class, this._valueHandler, obj, this._asStatic);
    }

    @Override // X.C04a
    /* renamed from: A0S */
    public final /* bridge */ /* synthetic */ C04a A0F(Object obj) {
        return new C02J(this._elementType, this._class, obj, this._typeHandler, this._asStatic);
    }

    @Override // X.C04a, X.C0LL
    public final String toString() {
        StringBuilder A0h = AnonymousClass000.A0h("[collection type; class ");
        AnonymousClass000.A13(this._class, A0h);
        A0h.append(", contains ");
        A0h.append(this._elementType);
        return AnonymousClass000.A0P("]", A0h);
    }

    public C02J(C0LL c0ll, Class cls, Object obj, Object obj2, boolean z) {
        super(c0ll, cls, obj, obj2, z);
    }
}
