package kotlin;

import com.facebook.acra.util.JavaProcFileReader;

/* renamed from: X.2Wi, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2Wi extends C2WM {
    public static final long serialVersionUID = -811146779148281500L;

    @Override // kotlin.C2WM, kotlin.C2WC
    public final String toString() {
        StringBuilder sbA0f = AnonymousClass000.A0f("[map type; class ");
        C08520qb.A1E(this._class, sbA0f);
        sbA0f.append(", ");
        sbA0f.append(this._keyType);
        sbA0f.append(JavaProcFileReader.LS_SYMLINK_ARROW);
        sbA0f.append(this._valueType);
        return AnonymousClass000.A0U("]", sbA0f);
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/Class<*>;LX/2WC;LX/2WC;Ljava/lang/Object;Ljava/lang/Object;Z)V */
    public C2Wi(C2WC c2wc, C2WC c2wc2, Class cls, Object obj, Object obj2, boolean z) {
        super(c2wc, c2wc2, cls, obj, obj2, z);
    }
}
