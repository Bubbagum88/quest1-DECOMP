package X;

/* renamed from: X.1B7, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1B7 extends C1CO {
    public static final long serialVersionUID = -800374828948534376L;
    public final String[] _typeNames;
    public final C1AR[] _typeParameters;

    public C1B7(Class cls, Object obj, Object obj2, C1AR[] c1arArr, String[] strArr, boolean z) {
        super(cls, obj, obj2, 0, z);
        if (strArr == null || strArr.length == 0) {
            this._typeNames = null;
            this._typeParameters = null;
        } else {
            this._typeNames = strArr;
            this._typeParameters = c1arArr;
        }
    }

    public static C1B7 A00(Class cls) {
        return new C1B7(cls, null, null, null, null, false);
    }

    @Override // X.C1AR
    public final boolean equals(Object obj) {
        int length;
        if (obj == this) {
            return true;
        }
        if (obj != null && obj.getClass() == getClass()) {
            C1B7 c1b7 = (C1B7) obj;
            if (c1b7._class == this._class) {
                C1AR[] c1arArr = this._typeParameters;
                C1AR[] c1arArr2 = c1b7._typeParameters;
                if (c1arArr == null) {
                    return c1arArr2 == null || c1arArr2.length == 0;
                }
                if (c1arArr2 != null && (length = c1arArr.length) == c1arArr2.length) {
                    for (int i = 0; i < length; i++) {
                        if (c1arArr[i].equals(c1arArr2[i])) {
                        }
                    }
                    return true;
                }
            }
        }
        return false;
    }

    @Override // X.C1AR
    public final String toString() {
        StringBuilder sb = new StringBuilder(40);
        sb.append("[simple type, class ");
        sb.append(A0H());
        return AnonymousClass000.A0J(sb, ']');
    }

    public C1B7(Class cls) {
        this(cls, null, null, null, null, false);
    }
}
