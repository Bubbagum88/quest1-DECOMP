package kotlin;

/* renamed from: X.2Wk, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C11632Wk extends C11582Wa {
    public static final long serialVersionUID = -7834910259750909424L;

    @Override // kotlin.C11582Wa, kotlin.C2WC
    public final String toString() {
        StringBuilder sbA0f = AnonymousClass000.A0f("[collection type; class ");
        C08520qb.A1E(this._class, sbA0f);
        sbA0f.append(", contains ");
        sbA0f.append(this._elementType);
        return AnonymousClass000.A0U("]", sbA0f);
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/Class<*>;LX/2WC;Ljava/lang/Object;Ljava/lang/Object;Z)V */
    public C11632Wk(C2WC c2wc, Class cls, Object obj, Object obj2, boolean z) {
        super(c2wc, cls, obj, obj2, z);
    }
}
