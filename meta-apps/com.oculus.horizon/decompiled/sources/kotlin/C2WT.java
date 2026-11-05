package kotlin;

/* renamed from: X.2WT, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2WT extends C2Y3 {
    public static final long serialVersionUID = -800374828948534376L;
    public final String[] _typeNames;
    public final C2WC[] _typeParameters;

    public C2WT(Class<?> cls) {
        this(cls, null, null, null, null, false);
    }

    public static C2WT A00(Class<?> cls) {
        return new C2WT(cls, null, null, null, null, false);
    }

    @Override // kotlin.C2WC
    public final boolean equals(Object obj) {
        int length;
        if (obj == this) {
            return true;
        }
        if (obj != null && obj.getClass() == getClass()) {
            C2WT c2wt = (C2WT) obj;
            if (c2wt._class == this._class) {
                C2WC[] c2wcArr = this._typeParameters;
                C2WC[] c2wcArr2 = c2wt._typeParameters;
                if (c2wcArr == null) {
                    return c2wcArr2 == null || c2wcArr2.length == 0;
                }
                if (c2wcArr2 != null && (length = c2wcArr.length) == c2wcArr2.length) {
                    for (int i = 0; i < length; i++) {
                        if (c2wcArr[i].equals(c2wcArr2[i])) {
                        }
                    }
                    return true;
                }
            }
        }
        return false;
    }

    @Override // kotlin.C2WC
    public final String toString() {
        StringBuilder sbA0c = AnonymousClass000.A0c(40);
        sbA0c.append("[simple type, class ");
        sbA0c.append(A0E());
        return C08520qb.A0m(sbA0c);
    }

    /* JADX WARN: Multi-variable type inference failed */
    public C2WT(Class<?> cls, String[] strArr, C2WC[] c2wcArr, Object obj, Object obj2, boolean z) {
        super(cls, strArr, c2wcArr, 0, z);
        if (obj2 != 0 && obj2.length != 0) {
            this._typeNames = obj2;
            this._typeParameters = obj;
        } else {
            this._typeNames = null;
            this._typeParameters = null;
        }
    }
}
