package kotlin;

/* renamed from: X.048, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass048 extends C07g {
    public static final long serialVersionUID = -7834910259750909424L;

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/Class<*>;LX/0Tk;)LX/048; */
    public static AnonymousClass048 A00(AbstractC02450Tk abstractC02450Tk, Class cls) {
        return new AnonymousClass048(abstractC02450Tk, cls, null, null, false);
    }

    @Override // kotlin.C07g, kotlin.AbstractC02450Tk
    public final AbstractC02450Tk A0C(Class<?> cls) {
        return new AnonymousClass048(this._elementType, cls, null, null, this._asStatic);
    }

    @Override // kotlin.C07g, kotlin.AbstractC02450Tk
    public final AbstractC02450Tk A0D(Class<?> cls) {
        AbstractC02450Tk abstractC02450Tk = this._elementType;
        if (cls == abstractC02450Tk._class) {
            return this;
        }
        return new AnonymousClass048(abstractC02450Tk.A02(cls), this._class, this._valueHandler, this._typeHandler, this._asStatic);
    }

    @Override // kotlin.C07g, kotlin.AbstractC02450Tk
    public final /* bridge */ /* synthetic */ AbstractC02450Tk A0E(Object obj) {
        return new AnonymousClass048(this._elementType.A0G(obj), this._class, this._valueHandler, this._typeHandler, this._asStatic);
    }

    @Override // kotlin.C07g, kotlin.AbstractC02450Tk
    public final /* bridge */ /* synthetic */ AbstractC02450Tk A0F(Object obj) {
        return new AnonymousClass048(this._elementType.A0H(obj), this._class, this._valueHandler, this._typeHandler, this._asStatic);
    }

    @Override // kotlin.C07g, kotlin.AbstractC02450Tk
    public final /* bridge */ /* synthetic */ AbstractC02450Tk A0G(Object obj) {
        return new AnonymousClass048(this._elementType, this._class, this._valueHandler, obj, this._asStatic);
    }

    @Override // kotlin.C07g, kotlin.AbstractC02450Tk
    public final /* bridge */ /* synthetic */ AbstractC02450Tk A0H(Object obj) {
        return new AnonymousClass048(this._elementType, this._class, obj, this._typeHandler, this._asStatic);
    }

    @Override // kotlin.C07g
    /* renamed from: A0M */
    public final /* bridge */ /* synthetic */ C07g A0E(Object obj) {
        return new AnonymousClass048(this._elementType.A0G(obj), this._class, this._valueHandler, this._typeHandler, this._asStatic);
    }

    @Override // kotlin.C07g
    /* renamed from: A0N */
    public final /* bridge */ /* synthetic */ C07g A0F(Object obj) {
        return new AnonymousClass048(this._elementType.A0H(obj), this._class, this._valueHandler, this._typeHandler, this._asStatic);
    }

    @Override // kotlin.C07g
    /* renamed from: A0O */
    public final /* bridge */ /* synthetic */ C07g A0G(Object obj) {
        return new AnonymousClass048(this._elementType, this._class, this._valueHandler, obj, this._asStatic);
    }

    @Override // kotlin.C07g
    /* renamed from: A0P */
    public final /* bridge */ /* synthetic */ C07g A0H(Object obj) {
        return new AnonymousClass048(this._elementType, this._class, obj, this._typeHandler, this._asStatic);
    }

    @Override // kotlin.C07g, kotlin.AbstractC02450Tk
    public final String toString() {
        StringBuilder sbA0Y = AnonymousClass000.A0Y("[collection type; class ");
        AnonymousClass000.A0r(this._class, sbA0Y);
        sbA0Y.append(", contains ");
        sbA0Y.append(this._elementType);
        return AnonymousClass000.A0Q("]", sbA0Y);
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/Class<*>;LX/0Tk;Ljava/lang/Object;Ljava/lang/Object;Z)V */
    public AnonymousClass048(AbstractC02450Tk abstractC02450Tk, Class cls, Object obj, Object obj2, boolean z) {
        super(abstractC02450Tk, cls, obj, obj2, z);
    }
}
