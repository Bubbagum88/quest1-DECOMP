package kotlin;

/* renamed from: X.07e, reason: invalid class name */
/* loaded from: classes.dex */
public final class C07e extends C0C2 {
    public static final long serialVersionUID = -800374828948534376L;
    public final String[] _typeNames;
    public final AbstractC02450Tk[] _typeParameters;

    public C07e(Class<?> cls) {
        this(cls, null, null, null, null, false);
    }

    public static C07e A00(Class<?> cls) {
        return new C07e(cls, null, null, null, null, false);
    }

    @Override // kotlin.AbstractC02450Tk
    public final boolean A0K() {
        return false;
    }

    @Override // kotlin.AbstractC02450Tk
    public final boolean equals(Object obj) {
        int length;
        if (obj == this) {
            return true;
        }
        if (obj != null && obj.getClass() == getClass()) {
            C07e c07e = (C07e) obj;
            if (c07e._class == this._class) {
                AbstractC02450Tk[] abstractC02450TkArr = this._typeParameters;
                AbstractC02450Tk[] abstractC02450TkArr2 = c07e._typeParameters;
                if (abstractC02450TkArr == null) {
                    return abstractC02450TkArr2 == null || abstractC02450TkArr2.length == 0;
                }
                if (abstractC02450TkArr2 != null && (length = abstractC02450TkArr.length) == abstractC02450TkArr2.length) {
                    for (int i = 0; i < length; i++) {
                        if (abstractC02450TkArr[i].equals(abstractC02450TkArr2[i])) {
                        }
                    }
                    return true;
                }
            }
        }
        return false;
    }

    @Override // kotlin.AbstractC02450Tk
    public final int A08() {
        AbstractC02450Tk[] abstractC02450TkArr = this._typeParameters;
        if (abstractC02450TkArr == null) {
            return 0;
        }
        return abstractC02450TkArr.length;
    }

    @Override // kotlin.AbstractC02450Tk
    public final AbstractC02450Tk A0B(int i) {
        AbstractC02450Tk[] abstractC02450TkArr;
        if (i < 0 || (abstractC02450TkArr = this._typeParameters) == null || i >= abstractC02450TkArr.length) {
            return null;
        }
        return abstractC02450TkArr[i];
    }

    @Override // kotlin.AbstractC02450Tk
    public final AbstractC02450Tk A0C(Class<?> cls) {
        String[] strArr = this._typeNames;
        return new C07e(cls, this._valueHandler, this._typeHandler, this._typeParameters, strArr, this._asStatic);
    }

    @Override // kotlin.AbstractC02450Tk
    public final AbstractC02450Tk A0D(Class<?> cls) {
        throw AnonymousClass000.A0G("Internal error: SimpleType.narrowContentsBy() should never be called");
    }

    @Override // kotlin.AbstractC02450Tk
    public final AbstractC02450Tk A0E(Object obj) {
        throw AnonymousClass000.A0G("Simple types have no content types; can not call withContenTypeHandler()");
    }

    @Override // kotlin.AbstractC02450Tk
    public final /* bridge */ /* synthetic */ AbstractC02450Tk A0F(Object obj) {
        throw AnonymousClass000.A0G("Simple types have no content types; can not call withContenValueHandler()");
    }

    @Override // kotlin.AbstractC02450Tk
    public final /* bridge */ /* synthetic */ AbstractC02450Tk A0G(Object obj) {
        Class<?> cls = this._class;
        String[] strArr = this._typeNames;
        return new C07e(cls, this._valueHandler, obj, this._typeParameters, strArr, this._asStatic);
    }

    @Override // kotlin.AbstractC02450Tk
    public final /* bridge */ /* synthetic */ AbstractC02450Tk A0H(Object obj) {
        if (obj == this._valueHandler) {
            return this;
        }
        Class<?> cls = this._class;
        String[] strArr = this._typeNames;
        return new C07e(cls, obj, this._typeHandler, this._typeParameters, strArr, this._asStatic);
    }

    @Override // kotlin.AbstractC02450Tk
    public final String A0I(int i) {
        String[] strArr;
        if (i < 0 || (strArr = this._typeNames) == null || i >= strArr.length) {
            return null;
        }
        return strArr[i];
    }

    @Override // kotlin.AbstractC02450Tk
    public final String toString() {
        StringBuilder sbA0V = AnonymousClass000.A0V(40);
        sbA0V.append("[simple type, class ");
        sbA0V.append(A0L());
        return AnonymousClass000.A0S(sbA0V, ']');
    }

    @Override // kotlin.C0C2
    public final String A0L() {
        int length;
        StringBuilder sbA0U = AnonymousClass000.A0U();
        AnonymousClass000.A0r(this._class, sbA0U);
        AbstractC02450Tk[] abstractC02450TkArr = this._typeParameters;
        if (abstractC02450TkArr != null && (length = abstractC02450TkArr.length) > 0) {
            sbA0U.append('<');
            int i = 0;
            boolean z = true;
            do {
                AbstractC02450Tk abstractC02450Tk = abstractC02450TkArr[i];
                if (z) {
                    z = false;
                } else {
                    sbA0U.append(',');
                }
                sbA0U.append(((C0C2) abstractC02450Tk).A0L());
                i++;
            } while (i < length);
            sbA0U.append('>');
        }
        return sbA0U.toString();
    }

    /* JADX WARN: Multi-variable type inference failed */
    public C07e(Class<?> cls, String[] strArr, AbstractC02450Tk[] abstractC02450TkArr, Object obj, Object obj2, boolean z) {
        super(cls, strArr, abstractC02450TkArr, 0, z);
        if (obj2 != 0 && obj2.length != 0) {
            this._typeNames = obj2;
            this._typeParameters = obj;
        } else {
            this._typeNames = null;
            this._typeParameters = null;
        }
    }
}
