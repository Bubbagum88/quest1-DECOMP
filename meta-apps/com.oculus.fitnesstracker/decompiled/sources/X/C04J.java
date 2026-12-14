package X;

/* renamed from: X.04J, reason: invalid class name */
/* loaded from: classes.dex */
public final class C04J extends C08T {
    public static final long serialVersionUID = -800374828948534376L;
    public final String[] _typeNames;
    public final C0LL[] _typeParameters;

    public C04J(Class cls) {
        this(cls, null, null, null, null, false);
    }

    public static C04J A00(Class cls) {
        return new C04J(cls, null, null, null, null, false);
    }

    @Override // X.C0LL
    public final boolean A0N() {
        return false;
    }

    @Override // X.C0LL
    public final boolean equals(Object obj) {
        int length;
        if (obj == this) {
            return true;
        }
        if (obj != null && obj.getClass() == getClass()) {
            C04J c04j = (C04J) obj;
            if (c04j._class == this._class) {
                C0LL[] c0llArr = this._typeParameters;
                C0LL[] c0llArr2 = c04j._typeParameters;
                if (c0llArr == null) {
                    return c0llArr2 == null || c0llArr2.length == 0;
                }
                if (c0llArr2 != null && (length = c0llArr.length) == c0llArr2.length) {
                    for (int i = 0; i < length; i++) {
                        if (c0llArr[i].equals(c0llArr2[i])) {
                        }
                    }
                    return true;
                }
            }
        }
        return false;
    }

    @Override // X.C0LL
    public final int A03() {
        C0LL[] c0llArr = this._typeParameters;
        if (c0llArr == null) {
            return 0;
        }
        return c0llArr.length;
    }

    @Override // X.C0LL
    public final C0LL A06(int i) {
        C0LL[] c0llArr;
        if (i < 0 || (c0llArr = this._typeParameters) == null || i >= c0llArr.length) {
            return null;
        }
        return c0llArr[i];
    }

    @Override // X.C0LL
    public final C0LL A09(Class cls) {
        String[] strArr = this._typeNames;
        return new C04J(cls, this._valueHandler, this._typeHandler, this._typeParameters, strArr, this._asStatic);
    }

    @Override // X.C0LL
    public final C0LL A0A(Class cls) {
        throw AnonymousClass000.A0E("Internal error: SimpleType.narrowContentsBy() should never be called");
    }

    @Override // X.C0LL
    public final C0LL A0B(Class cls) {
        throw AnonymousClass000.A0E("Internal error: SimpleType.widenContentsBy() should never be called");
    }

    @Override // X.C0LL
    public final C0LL A0C(Object obj) {
        throw AnonymousClass000.A0E("Simple types have no content types; can not call withContenTypeHandler()");
    }

    @Override // X.C0LL
    public final /* bridge */ /* synthetic */ C0LL A0D(Object obj) {
        throw AnonymousClass000.A0E("Simple types have no content types; can not call withContenValueHandler()");
    }

    @Override // X.C0LL
    public final /* bridge */ /* synthetic */ C0LL A0E(Object obj) {
        Class cls = this._class;
        String[] strArr = this._typeNames;
        return new C04J(cls, this._valueHandler, obj, this._typeParameters, strArr, this._asStatic);
    }

    @Override // X.C0LL
    public final /* bridge */ /* synthetic */ C0LL A0F(Object obj) {
        if (obj == this._valueHandler) {
            return this;
        }
        Class cls = this._class;
        String[] strArr = this._typeNames;
        return new C04J(cls, obj, this._typeHandler, this._typeParameters, strArr, this._asStatic);
    }

    @Override // X.C0LL
    public final String A0G(int i) {
        String[] strArr;
        if (i < 0 || (strArr = this._typeNames) == null || i >= strArr.length) {
            return null;
        }
        return strArr[i];
    }

    @Override // X.C0LL
    public final String toString() {
        StringBuilder A0N = AnonymousClass001.A0N(40);
        A0N.append("[simple type, class ");
        A0N.append(A0O());
        return AnonymousClass000.A0R(A0N);
    }

    @Override // X.C08T
    public final String A0O() {
        int length;
        StringBuilder A0e = AnonymousClass000.A0e();
        AnonymousClass000.A13(this._class, A0e);
        C0LL[] c0llArr = this._typeParameters;
        if (c0llArr != null && (length = c0llArr.length) > 0) {
            A0e.append('<');
            boolean z = true;
            int i = 0;
            do {
                C0LL c0ll = c0llArr[i];
                if (z) {
                    z = false;
                } else {
                    A0e.append(',');
                }
                A0e.append(((C08T) c0ll).A0O());
                i++;
            } while (i < length);
            A0e.append('>');
        }
        return A0e.toString();
    }

    public C04J(Class cls, Object obj, Object obj2, C0LL[] c0llArr, String[] strArr, boolean z) {
        super(cls, obj, obj2, 0, z);
        if (strArr != null && strArr.length != 0) {
            this._typeNames = strArr;
            this._typeParameters = c0llArr;
        } else {
            this._typeNames = null;
            this._typeParameters = null;
        }
    }
}
