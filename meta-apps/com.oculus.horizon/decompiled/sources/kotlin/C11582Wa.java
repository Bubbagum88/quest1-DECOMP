package kotlin;

/* renamed from: X.2Wa, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public class C11582Wa extends C2Y3 {
    public static final long serialVersionUID = 4611641304150899138L;
    public final C2WC _elementType;

    @Override // kotlin.C2WC
    public final boolean equals(Object obj) {
        if (obj != this) {
            if (obj == null || obj.getClass() != getClass()) {
                return false;
            }
            C11582Wa c11582Wa = (C11582Wa) obj;
            if (this._class != c11582Wa._class || !this._elementType.equals(c11582Wa._elementType)) {
                return false;
            }
        }
        return true;
    }

    @Override // kotlin.C2WC
    public String toString() {
        StringBuilder sbA0f = AnonymousClass000.A0f("[collection-like type; class ");
        C08520qb.A1E(this._class, sbA0f);
        sbA0f.append(", contains ");
        sbA0f.append(this._elementType);
        return AnonymousClass000.A0U("]", sbA0f);
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/Class<*>;LX/2WC;Ljava/lang/Object;Ljava/lang/Object;Z)V */
    public C11582Wa(C2WC c2wc, Class cls, Object obj, Object obj2, boolean z) {
        super(cls, obj, obj2, c2wc.hashCode(), z);
        this._elementType = c2wc;
    }
}
