package kotlin;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.2IN, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2IN<T> implements C2CT<T>, InterfaceC02550aw<T> {
    public final C2UV A00;
    public final Class<T> A01;
    public final String A02;

    public static C2IN A00(C2UV c2uv, Class cls, String str) {
        return new C2IN(c2uv, cls, str);
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/String;LX/2UV;Ljava/lang/Class<TT;>;)V */
    public C2IN(C2UV c2uv, Class cls, String str) {
        this.A02 = str;
        this.A00 = c2uv;
        this.A01 = cls;
    }
}
