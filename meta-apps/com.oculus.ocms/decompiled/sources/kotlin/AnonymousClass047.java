package kotlin;

import com.facebook.acra.util.JavaProcFileReader;

/* renamed from: X.047, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass047 extends C004007f {
    public static final long serialVersionUID = -811146779148281500L;

    public static AnonymousClass047 A00(AbstractC02450Tk abstractC02450Tk, AbstractC02450Tk abstractC02450Tk2, AbstractC02450Tk abstractC02450Tk3, Class cls) {
        return new AnonymousClass047(abstractC02450Tk2, abstractC02450Tk3, cls, abstractC02450Tk._valueHandler, abstractC02450Tk._typeHandler, abstractC02450Tk._asStatic);
    }

    @Override // kotlin.C004007f, kotlin.AbstractC02450Tk
    public final AbstractC02450Tk A0C(Class<?> cls) {
        return A00(this, this._keyType, this._valueType, cls);
    }

    @Override // kotlin.C004007f, kotlin.AbstractC02450Tk
    public final AbstractC02450Tk A0D(Class<?> cls) {
        AbstractC02450Tk abstractC02450Tk = this._valueType;
        if (cls == abstractC02450Tk._class) {
            return this;
        }
        return A00(this, this._keyType, abstractC02450Tk.A02(cls), this._class);
    }

    @Override // kotlin.C004007f, kotlin.AbstractC02450Tk
    public final /* bridge */ /* synthetic */ AbstractC02450Tk A0E(Object obj) {
        return A00(this, this._keyType, this._valueType.A0G(obj), this._class);
    }

    @Override // kotlin.C004007f, kotlin.AbstractC02450Tk
    public final /* bridge */ /* synthetic */ AbstractC02450Tk A0F(Object obj) {
        return A00(this, this._keyType, this._valueType.A0H(obj), this._class);
    }

    @Override // kotlin.C004007f, kotlin.AbstractC02450Tk
    public final /* bridge */ /* synthetic */ AbstractC02450Tk A0G(Object obj) {
        return new AnonymousClass047(this._keyType, this._valueType, this._class, this._valueHandler, obj, this._asStatic);
    }

    @Override // kotlin.C004007f, kotlin.AbstractC02450Tk
    public final /* bridge */ /* synthetic */ AbstractC02450Tk A0H(Object obj) {
        return new AnonymousClass047(this._keyType, this._valueType, this._class, obj, this._typeHandler, this._asStatic);
    }

    @Override // kotlin.C004007f
    public final AbstractC02450Tk A0M(Class<?> cls) {
        AbstractC02450Tk abstractC02450Tk = this._keyType;
        if (cls == abstractC02450Tk._class) {
            return this;
        }
        return A00(this, abstractC02450Tk.A02(cls), this._valueType, this._class);
    }

    @Override // kotlin.C004007f
    /* renamed from: A0N */
    public final /* bridge */ /* synthetic */ C004007f A0E(Object obj) {
        return A00(this, this._keyType, this._valueType.A0G(obj), this._class);
    }

    @Override // kotlin.C004007f
    /* renamed from: A0O */
    public final /* bridge */ /* synthetic */ C004007f A0F(Object obj) {
        return A00(this, this._keyType, this._valueType.A0H(obj), this._class);
    }

    @Override // kotlin.C004007f
    public final /* bridge */ /* synthetic */ C004007f A0P(Object obj) {
        return A00(this, this._keyType.A0H(obj), this._valueType, this._class);
    }

    @Override // kotlin.C004007f
    /* renamed from: A0Q */
    public final /* bridge */ /* synthetic */ C004007f A0G(Object obj) {
        return new AnonymousClass047(this._keyType, this._valueType, this._class, this._valueHandler, obj, this._asStatic);
    }

    @Override // kotlin.C004007f
    /* renamed from: A0R */
    public final /* bridge */ /* synthetic */ C004007f A0H(Object obj) {
        return new AnonymousClass047(this._keyType, this._valueType, this._class, obj, this._typeHandler, this._asStatic);
    }

    @Override // kotlin.C004007f, kotlin.AbstractC02450Tk
    public final String toString() {
        StringBuilder sbA0Y = AnonymousClass000.A0Y("[map type; class ");
        AnonymousClass000.A0r(this._class, sbA0Y);
        sbA0Y.append(", ");
        sbA0Y.append(this._keyType);
        sbA0Y.append(JavaProcFileReader.LS_SYMLINK_ARROW);
        sbA0Y.append(this._valueType);
        return AnonymousClass000.A0Q("]", sbA0Y);
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/Class<*>;LX/0Tk;LX/0Tk;Ljava/lang/Object;Ljava/lang/Object;Z)V */
    public AnonymousClass047(AbstractC02450Tk abstractC02450Tk, AbstractC02450Tk abstractC02450Tk2, Class cls, Object obj, Object obj2, boolean z) {
        super(abstractC02450Tk, abstractC02450Tk2, cls, obj, obj2, z);
    }
}
