package kotlin;

/* renamed from: X.1uY, reason: invalid class name */
/* loaded from: classes2.dex */
public class C1uY extends C1sK {
    public static final long serialVersionUID = 4611641304150899138L;
    public final C0qE _elementType;

    @Override // kotlin.C0qE
    public final boolean A07() {
        return true;
    }

    @Override // kotlin.C0qE
    public final int A09() {
        return 1;
    }

    @Override // kotlin.C0qE
    public final String A0K(int i) {
        if (i == 0) {
            return "E";
        }
        return null;
    }

    @Override // kotlin.C0qE
    public final boolean A0M() {
        return true;
    }

    @Override // kotlin.C0qE
    public final boolean equals(Object obj) {
        if (obj != this) {
            if (obj == null || obj.getClass() != getClass()) {
                return false;
            }
            C1uY c1uY = (C1uY) obj;
            if (this._class != c1uY._class || !this._elementType.equals(c1uY._elementType)) {
                return false;
            }
        }
        return true;
    }

    public static C1ud A00(C0qE c0qE, C0qE c0qE2, Class cls) {
        return new C1ud(c0qE2, cls, c0qE._valueHandler, c0qE._typeHandler, c0qE._asStatic);
    }

    @Override // kotlin.C0qE
    public final C0qE A0A() {
        return this._elementType;
    }

    @Override // kotlin.C0qE
    public final C0qE A0C(int i) {
        if (i == 0) {
            return this._elementType;
        }
        return null;
    }

    @Override // kotlin.C0qE
    public final C0qE A0D(Class<?> cls) {
        boolean z = this instanceof C1ud;
        C0qE c0qE = this._elementType;
        return z ? new C1ud(c0qE, cls, null, null, this._asStatic) : new C1uY(c0qE, cls, this._valueHandler, this._typeHandler, this._asStatic);
    }

    @Override // kotlin.C0qE
    public final C0qE A0E(Class<?> cls) {
        boolean z = this instanceof C1ud;
        C0qE c0qE = this._elementType;
        Class<?> cls2 = c0qE._class;
        if (z) {
            if (cls == cls2) {
                return this;
            }
            return A00(this, c0qE.A02(cls), this._class);
        }
        if (cls == cls2) {
            return this;
        }
        return new C1uY(c0qE.A02(cls), this._class, this._valueHandler, this._typeHandler, this._asStatic);
    }

    @Override // kotlin.C0qE
    public final C0qE A0F(Class<?> cls) {
        boolean z = this instanceof C1ud;
        C0qE c0qE = this._elementType;
        Class<?> cls2 = c0qE._class;
        if (z) {
            if (cls == cls2) {
                return this;
            }
            return A00(this, c0qE.A03(cls), this._class);
        }
        if (cls == cls2) {
            return this;
        }
        return new C1uY(c0qE.A03(cls), this._class, this._valueHandler, this._typeHandler, this._asStatic);
    }

    @Override // kotlin.C0qE
    public final /* bridge */ /* synthetic */ C0qE A0G(Object obj) {
        if (this instanceof C1ud) {
            return A00(this, this._elementType.A0I(obj), this._class);
        }
        return new C1uY(this._elementType.A0I(obj), this._class, this._valueHandler, this._typeHandler, this._asStatic);
    }

    @Override // kotlin.C0qE
    public final /* bridge */ /* synthetic */ C0qE A0H(Object obj) {
        if (this instanceof C1ud) {
            return A00(this, this._elementType.A0J(obj), this._class);
        }
        return new C1uY(this._elementType.A0J(obj), this._class, this._valueHandler, this._typeHandler, this._asStatic);
    }

    @Override // kotlin.C0qE
    public final /* bridge */ /* synthetic */ C0qE A0I(Object obj) {
        boolean z = this instanceof C1ud;
        Class<?> cls = this._class;
        C0qE c0qE = this._elementType;
        Object obj2 = this._valueHandler;
        boolean z2 = this._asStatic;
        return z ? new C1ud(c0qE, cls, obj2, obj, z2) : new C1uY(c0qE, cls, obj2, obj, z2);
    }

    @Override // kotlin.C0qE
    public final /* bridge */ /* synthetic */ C0qE A0J(Object obj) {
        boolean z = this instanceof C1ud;
        Class<?> cls = this._class;
        C0qE c0qE = this._elementType;
        Object obj2 = this._typeHandler;
        boolean z2 = this._asStatic;
        return z ? new C1ud(c0qE, cls, obj, obj2, z2) : new C1uY(c0qE, cls, obj, obj2, z2);
    }

    @Override // kotlin.C0qE
    public String toString() {
        StringBuilder A0j = AnonymousClass001.A0j("[collection-like type; class ");
        AnonymousClass001.A1C(this._class, A0j);
        A0j.append(", contains ");
        A0j.append(this._elementType);
        return AnonymousClass001.A0Z("]", A0j);
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/Class<*>;LX/0qE;Ljava/lang/Object;Ljava/lang/Object;Z)V */
    public C1uY(C0qE c0qE, Class cls, Object obj, Object obj2, boolean z) {
        super(cls, obj, obj2, c0qE.hashCode(), z);
        this._elementType = c0qE;
    }
}
