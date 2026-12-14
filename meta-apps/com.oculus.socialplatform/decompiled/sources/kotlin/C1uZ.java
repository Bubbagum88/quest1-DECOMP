package kotlin;

/* renamed from: X.1uZ, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1uZ extends C1sK {
    public static final long serialVersionUID = -800374828948534376L;
    public final String[] _typeNames;
    public final C0qE[] _typeParameters;

    /* JADX WARN: Multi-variable type inference failed */
    public C1uZ(Class<?> cls, String[] strArr, C0qE[] c0qEArr, Object obj, Object obj2, boolean z) {
        super(cls, strArr, c0qEArr, 0, z);
        if (obj2 == 0 || obj2.length == 0) {
            this._typeNames = null;
            this._typeParameters = null;
        } else {
            this._typeNames = obj2;
            this._typeParameters = obj;
        }
    }

    public static C1uZ A00(Class<?> cls) {
        return new C1uZ(cls, null, null, null, null, false);
    }

    @Override // kotlin.C0qE
    public final boolean A0M() {
        return false;
    }

    @Override // kotlin.C0qE
    public final boolean equals(Object obj) {
        int length;
        if (obj == this) {
            return true;
        }
        if (obj != null && obj.getClass() == getClass()) {
            C1uZ c1uZ = (C1uZ) obj;
            if (c1uZ._class == this._class) {
                C0qE[] c0qEArr = this._typeParameters;
                C0qE[] c0qEArr2 = c1uZ._typeParameters;
                if (c0qEArr == null) {
                    return c0qEArr2 == null || c0qEArr2.length == 0;
                }
                if (c0qEArr2 != null && (length = c0qEArr.length) == c0qEArr2.length) {
                    for (int i = 0; i < length; i++) {
                        if (c0qEArr[i].equals(c0qEArr2[i])) {
                        }
                    }
                    return true;
                }
            }
        }
        return false;
    }

    @Override // kotlin.C0qE
    public final int A09() {
        C0qE[] c0qEArr = this._typeParameters;
        if (c0qEArr == null) {
            return 0;
        }
        return c0qEArr.length;
    }

    @Override // kotlin.C0qE
    public final C0qE A0C(int i) {
        C0qE[] c0qEArr;
        if (i < 0 || (c0qEArr = this._typeParameters) == null || i >= c0qEArr.length) {
            return null;
        }
        return c0qEArr[i];
    }

    @Override // kotlin.C0qE
    public final C0qE A0D(Class<?> cls) {
        String[] strArr = this._typeNames;
        return new C1uZ(cls, this._valueHandler, this._typeHandler, this._typeParameters, strArr, this._asStatic);
    }

    @Override // kotlin.C0qE
    public final C0qE A0E(Class<?> cls) {
        throw AnonymousClass001.A0M("Internal error: SimpleType.narrowContentsBy() should never be called");
    }

    @Override // kotlin.C0qE
    public final C0qE A0F(Class<?> cls) {
        throw AnonymousClass001.A0M("Internal error: SimpleType.widenContentsBy() should never be called");
    }

    @Override // kotlin.C0qE
    public final C0qE A0G(Object obj) {
        throw AnonymousClass001.A0M("Simple types have no content types; can not call withContenTypeHandler()");
    }

    @Override // kotlin.C0qE
    public final /* bridge */ /* synthetic */ C0qE A0H(Object obj) {
        throw AnonymousClass001.A0M("Simple types have no content types; can not call withContenValueHandler()");
    }

    @Override // kotlin.C0qE
    public final /* bridge */ /* synthetic */ C0qE A0I(Object obj) {
        Class<?> cls = this._class;
        String[] strArr = this._typeNames;
        return new C1uZ(cls, this._valueHandler, obj, this._typeParameters, strArr, this._asStatic);
    }

    @Override // kotlin.C0qE
    public final /* bridge */ /* synthetic */ C0qE A0J(Object obj) {
        if (obj == this._valueHandler) {
            return this;
        }
        Class<?> cls = this._class;
        String[] strArr = this._typeNames;
        return new C1uZ(cls, obj, this._typeHandler, this._typeParameters, strArr, this._asStatic);
    }

    @Override // kotlin.C0qE
    public final String A0K(int i) {
        String[] strArr;
        if (i < 0 || (strArr = this._typeNames) == null || i >= strArr.length) {
            return null;
        }
        return strArr[i];
    }

    @Override // kotlin.C0qE
    public final String toString() {
        StringBuilder A06 = AnonymousClass002.A06(40);
        A06.append("[simple type, class ");
        A06.append(A0N());
        return C1Gc.A0y(A06);
    }

    public C1uZ(Class<?> cls) {
        this(cls, null, null, null, null, false);
    }
}
