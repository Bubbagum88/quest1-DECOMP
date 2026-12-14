package kotlin;

import com.facebook.acra.util.JavaProcFileReader;

/* renamed from: X.1uV, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1uV extends C1uX {
    public static final long serialVersionUID = -811146779148281500L;

    public static C1uV A00(C0qE c0qE, C0qE c0qE2, C0qE c0qE3, Class cls) {
        return new C1uV(c0qE2, c0qE3, cls, c0qE._valueHandler, c0qE._typeHandler, c0qE._asStatic);
    }

    @Override // kotlin.C1uX, kotlin.C0qE
    public final String toString() {
        StringBuilder A0j = AnonymousClass001.A0j("[map type; class ");
        AnonymousClass001.A1C(this._class, A0j);
        C1Gf.A0e(A0j);
        A0j.append(this._keyType);
        A0j.append(JavaProcFileReader.LS_SYMLINK_ARROW);
        A0j.append(this._valueType);
        return AnonymousClass001.A0Z("]", A0j);
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/Class<*>;LX/0qE;LX/0qE;Ljava/lang/Object;Ljava/lang/Object;Z)V */
    public C1uV(C0qE c0qE, C0qE c0qE2, Class cls, Object obj, Object obj2, boolean z) {
        super(c0qE, c0qE2, cls, obj, obj2, z);
    }
}
