package X;

/* renamed from: X.1Hu, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C02901Hu extends C1JK {
    public static final long serialVersionUID = -800374828948534376L;
    public final String[] _typeNames;
    public final C0eJ[] _typeParameters;

    public C02901Hu(Class cls) {
        this(cls, null, null, null, null, false);
    }

    public static C02901Hu A00(Class cls) {
        return new C02901Hu(cls, null, null, null, null, false);
    }

    @Override // X.C0eJ
    public final boolean A0K() {
        return false;
    }

    @Override // X.C0eJ
    public final boolean equals(Object obj) {
        int length;
        if (obj == this) {
            return true;
        }
        if (obj != null && obj.getClass() == getClass()) {
            C02901Hu c02901Hu = (C02901Hu) obj;
            if (c02901Hu._class == this._class) {
                C0eJ[] c0eJArr = this._typeParameters;
                C0eJ[] c0eJArr2 = c02901Hu._typeParameters;
                if (c0eJArr == null) {
                    return c0eJArr2 == null || c0eJArr2.length == 0;
                }
                if (c0eJArr2 != null && (length = c0eJArr.length) == c0eJArr2.length) {
                    for (int i = 0; i < length; i++) {
                        if (c0eJArr[i].equals(c0eJArr2[i])) {
                        }
                    }
                    return true;
                }
            }
        }
        return false;
    }

    @Override // X.C0eJ
    public final int A08() {
        C0eJ[] c0eJArr = this._typeParameters;
        if (c0eJArr == null) {
            return 0;
        }
        return c0eJArr.length;
    }

    @Override // X.C0eJ
    public final C0eJ A0B(int i) {
        C0eJ[] c0eJArr;
        if (i < 0 || (c0eJArr = this._typeParameters) == null || i >= c0eJArr.length) {
            return null;
        }
        return c0eJArr[i];
    }

    @Override // X.C0eJ
    public final C0eJ A0C(Class cls) {
        String[] strArr = this._typeNames;
        return new C02901Hu(cls, this._valueHandler, this._typeHandler, this._typeParameters, strArr, this._asStatic);
    }

    @Override // X.C0eJ
    public final C0eJ A0D(Class cls) {
        throw AnonymousClass000.A0X("Internal error: SimpleType.narrowContentsBy() should never be called");
    }

    @Override // X.C0eJ
    public final C0eJ A0E(Object obj) {
        throw AnonymousClass000.A0X("Simple types have no content types; can not call withContenTypeHandler()");
    }

    @Override // X.C0eJ
    public final /* bridge */ /* synthetic */ C0eJ A0F(Object obj) {
        throw AnonymousClass000.A0X("Simple types have no content types; can not call withContenValueHandler()");
    }

    @Override // X.C0eJ
    public final /* bridge */ /* synthetic */ C0eJ A0G(Object obj) {
        Class cls = this._class;
        String[] strArr = this._typeNames;
        return new C02901Hu(cls, this._valueHandler, obj, this._typeParameters, strArr, this._asStatic);
    }

    @Override // X.C0eJ
    public final /* bridge */ /* synthetic */ C0eJ A0H(Object obj) {
        if (obj == this._valueHandler) {
            return this;
        }
        Class cls = this._class;
        String[] strArr = this._typeNames;
        return new C02901Hu(cls, obj, this._typeHandler, this._typeParameters, strArr, this._asStatic);
    }

    @Override // X.C0eJ
    public final String A0I(int i) {
        String[] strArr;
        if (i < 0 || (strArr = this._typeNames) == null || i >= strArr.length) {
            return null;
        }
        return strArr[i];
    }

    @Override // X.C0eJ
    public final String toString() {
        StringBuilder A0V = AnonymousClass003.A0V(40);
        A0V.append("[simple type, class ");
        A0V.append(A0L());
        return AnonymousClass000.A0l(A0V, ']');
    }

    public C02901Hu(Class cls, Object obj, Object obj2, C0eJ[] c0eJArr, String[] strArr, boolean z) {
        super(cls, obj, obj2, 0, z);
        if (strArr != null && strArr.length != 0) {
            this._typeNames = strArr;
            this._typeParameters = c0eJArr;
        } else {
            this._typeNames = null;
            this._typeParameters = null;
        }
    }
}
