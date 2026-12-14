package X;

import com.facebook.acra.util.JavaProcFileReader;

/* renamed from: X.1I0, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1I0 extends C02871Hr {
    public static final long serialVersionUID = -811146779148281500L;

    public static C1I0 A02(C0eJ c0eJ, C0eJ c0eJ2, Class cls) {
        return new C1I0(c0eJ, c0eJ2, cls, null, null, false);
    }

    @Override // X.C02871Hr, X.C0eJ
    public final String toString() {
        StringBuilder A0o = AnonymousClass000.A0o("[map type; class ");
        C02000zV.A1L(this._class, A0o);
        A0o.append(", ");
        A0o.append(this._keyType);
        A0o.append(JavaProcFileReader.LS_SYMLINK_ARROW);
        A0o.append(this._valueType);
        return AnonymousClass000.A0k("]", A0o);
    }

    public C1I0(C0eJ c0eJ, C0eJ c0eJ2, Class cls, Object obj, Object obj2, boolean z) {
        super(c0eJ, c0eJ2, cls, obj, obj2, z);
    }
}
