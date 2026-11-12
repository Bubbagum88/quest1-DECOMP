package kotlin;

import com.facebook.acra.util.JavaProcFileReader;

/* renamed from: X.07f, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C004007f extends C0C2 {
    public static final long serialVersionUID = 416067702302823522L;
    public final AbstractC02450Tk _keyType;
    public final AbstractC02450Tk _valueType;

    @Override // kotlin.AbstractC02450Tk
    public final int A08() {
        return 2;
    }

    @Override // kotlin.AbstractC02450Tk
    public final String A0I(int i) {
        if (i == 0) {
            return "K";
        }
        if (i == 1) {
            return "V";
        }
        return null;
    }

    @Override // kotlin.AbstractC02450Tk
    public final boolean A0J() {
        return true;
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
            C004007f c004007f = (C004007f) obj;
            if (this._class != c004007f._class || !this._keyType.equals(c004007f._keyType) || !this._valueType.equals(c004007f._valueType)) {
                return false;
            }
        }
        return true;
    }

    public static C004007f A01(AbstractC02450Tk abstractC02450Tk, AbstractC02450Tk abstractC02450Tk2, AbstractC02450Tk abstractC02450Tk3, Class cls) {
        return new C004007f(abstractC02450Tk2, abstractC02450Tk3, cls, abstractC02450Tk._valueHandler, abstractC02450Tk._typeHandler, abstractC02450Tk._asStatic);
    }

    @Override // kotlin.AbstractC02450Tk
    public final AbstractC02450Tk A0B(int i) {
        if (i == 0) {
            return this._keyType;
        }
        if (i == 1) {
            return this._valueType;
        }
        return null;
    }

    @Override // kotlin.AbstractC02450Tk
    public AbstractC02450Tk A0C(Class<?> cls) {
        return A01(this, this._keyType, this._valueType, cls);
    }

    @Override // kotlin.AbstractC02450Tk
    public AbstractC02450Tk A0D(Class<?> cls) {
        AbstractC02450Tk abstractC02450Tk = this._valueType;
        if (cls == abstractC02450Tk._class) {
            return this;
        }
        return A01(this, this._keyType, abstractC02450Tk.A02(cls), this._class);
    }

    public AbstractC02450Tk A0M(Class<?> cls) {
        AbstractC02450Tk abstractC02450Tk = this._keyType;
        if (cls == abstractC02450Tk._class) {
            return this;
        }
        return A01(this, abstractC02450Tk.A02(cls), this._valueType, this._class);
    }

    @Override // kotlin.AbstractC02450Tk
    /* renamed from: A0N, reason: merged with bridge method [inline-methods] */
    public C004007f A0E(Object obj) {
        return A01(this, this._keyType, this._valueType.A0G(obj), this._class);
    }

    @Override // kotlin.AbstractC02450Tk
    /* renamed from: A0O, reason: merged with bridge method [inline-methods] */
    public C004007f A0F(Object obj) {
        return A01(this, this._keyType, this._valueType.A0H(obj), this._class);
    }

    public C004007f A0P(Object obj) {
        return A01(this, this._keyType.A0H(obj), this._valueType, this._class);
    }

    @Override // kotlin.AbstractC02450Tk
    /* renamed from: A0Q, reason: merged with bridge method [inline-methods] */
    public C004007f A0G(Object obj) {
        return new C004007f(this._keyType, this._valueType, this._class, this._valueHandler, obj, this._asStatic);
    }

    @Override // kotlin.AbstractC02450Tk
    /* renamed from: A0R, reason: merged with bridge method [inline-methods] */
    public C004007f A0H(Object obj) {
        return new C004007f(this._keyType, this._valueType, this._class, obj, this._typeHandler, this._asStatic);
    }

    @Override // kotlin.AbstractC02450Tk
    public String toString() {
        StringBuilder sbA0Y = AnonymousClass000.A0Y("[map-like type; class ");
        AnonymousClass000.A0r(this._class, sbA0Y);
        sbA0Y.append(", ");
        sbA0Y.append(this._keyType);
        sbA0Y.append(JavaProcFileReader.LS_SYMLINK_ARROW);
        sbA0Y.append(this._valueType);
        return AnonymousClass000.A0Q("]", sbA0Y);
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/Class<*>;LX/0Tk;LX/0Tk;Ljava/lang/Object;Ljava/lang/Object;Z)V */
    public C004007f(AbstractC02450Tk abstractC02450Tk, AbstractC02450Tk abstractC02450Tk2, Class cls, Object obj, Object obj2, boolean z) {
        super(cls, obj, obj2, abstractC02450Tk.hashCode() ^ abstractC02450Tk2.hashCode(), z);
        this._keyType = abstractC02450Tk;
        this._valueType = abstractC02450Tk2;
    }

    @Override // kotlin.AbstractC02450Tk
    public final AbstractC02450Tk A09() {
        return this._valueType;
    }

    @Override // kotlin.AbstractC02450Tk
    public final AbstractC02450Tk A0A() {
        return this._keyType;
    }

    @Override // kotlin.C0C2
    public final String A0L() {
        StringBuilder sbA0U = AnonymousClass000.A0U();
        AnonymousClass000.A0r(this._class, sbA0U);
        AbstractC02450Tk abstractC02450Tk = this._keyType;
        if (abstractC02450Tk != null) {
            sbA0U.append('<');
            sbA0U.append(((C0C2) abstractC02450Tk).A0L());
            sbA0U.append(',');
            sbA0U.append(((C0C2) this._valueType).A0L());
            sbA0U.append('>');
        }
        return sbA0U.toString();
    }
}
