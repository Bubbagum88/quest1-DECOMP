package kotlin;

/* renamed from: X.07g, reason: invalid class name */
/* loaded from: classes.dex */
public class C07g extends C0C2 {
    public static final long serialVersionUID = 4611641304150899138L;
    public final AbstractC02450Tk _elementType;

    @Override // kotlin.AbstractC02450Tk
    public final boolean A03() {
        return true;
    }

    @Override // kotlin.AbstractC02450Tk
    public final int A08() {
        return 1;
    }

    @Override // kotlin.AbstractC02450Tk
    public final String A0I(int i) {
        if (i == 0) {
            return "E";
        }
        return null;
    }

    @Override // kotlin.AbstractC02450Tk
    public final boolean A0K() {
        return true;
    }

    @Override // kotlin.AbstractC02450Tk
    public final boolean equals(Object obj) {
        if (obj != this) {
            if (obj == null || obj.getClass() != getClass()) {
                return false;
            }
            C07g c07g = (C07g) obj;
            if (this._class != c07g._class || !this._elementType.equals(c07g._elementType)) {
                return false;
            }
        }
        return true;
    }

    @Override // kotlin.AbstractC02450Tk
    public final AbstractC02450Tk A0B(int i) {
        if (i == 0) {
            return this._elementType;
        }
        return null;
    }

    @Override // kotlin.AbstractC02450Tk
    public AbstractC02450Tk A0C(Class<?> cls) {
        return new C07g(this._elementType, cls, this._valueHandler, this._typeHandler, this._asStatic);
    }

    @Override // kotlin.AbstractC02450Tk
    public AbstractC02450Tk A0D(Class<?> cls) {
        AbstractC02450Tk abstractC02450Tk = this._elementType;
        if (cls == abstractC02450Tk._class) {
            return this;
        }
        return new C07g(abstractC02450Tk.A02(cls), this._class, this._valueHandler, this._typeHandler, this._asStatic);
    }

    @Override // kotlin.AbstractC02450Tk
    /* renamed from: A0M, reason: merged with bridge method [inline-methods] */
    public C07g A0E(Object obj) {
        return new C07g(this._elementType.A0G(obj), this._class, this._valueHandler, this._typeHandler, this._asStatic);
    }

    @Override // kotlin.AbstractC02450Tk
    /* renamed from: A0N, reason: merged with bridge method [inline-methods] */
    public C07g A0F(Object obj) {
        return new C07g(this._elementType.A0H(obj), this._class, this._valueHandler, this._typeHandler, this._asStatic);
    }

    @Override // kotlin.AbstractC02450Tk
    /* renamed from: A0O, reason: merged with bridge method [inline-methods] */
    public C07g A0G(Object obj) {
        return new C07g(this._elementType, this._class, this._valueHandler, obj, this._asStatic);
    }

    @Override // kotlin.AbstractC02450Tk
    /* renamed from: A0P, reason: merged with bridge method [inline-methods] */
    public C07g A0H(Object obj) {
        return new C07g(this._elementType, this._class, obj, this._typeHandler, this._asStatic);
    }

    @Override // kotlin.AbstractC02450Tk
    public String toString() {
        StringBuilder sbA0Y = AnonymousClass000.A0Y("[collection-like type; class ");
        AnonymousClass000.A0r(this._class, sbA0Y);
        sbA0Y.append(", contains ");
        sbA0Y.append(this._elementType);
        return AnonymousClass000.A0Q("]", sbA0Y);
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/Class<*>;LX/0Tk;Ljava/lang/Object;Ljava/lang/Object;Z)V */
    public C07g(AbstractC02450Tk abstractC02450Tk, Class cls, Object obj, Object obj2, boolean z) {
        super(cls, obj, obj2, abstractC02450Tk.hashCode(), z);
        this._elementType = abstractC02450Tk;
    }

    @Override // kotlin.AbstractC02450Tk
    public final AbstractC02450Tk A09() {
        return this._elementType;
    }

    @Override // kotlin.C0C2
    public final String A0L() {
        StringBuilder sbA0U = AnonymousClass000.A0U();
        AnonymousClass000.A0r(this._class, sbA0U);
        AbstractC02450Tk abstractC02450Tk = this._elementType;
        if (abstractC02450Tk != null) {
            sbA0U.append('<');
            sbA0U.append(((C0C2) abstractC02450Tk).A0L());
            sbA0U.append('>');
        }
        return sbA0U.toString();
    }
}
