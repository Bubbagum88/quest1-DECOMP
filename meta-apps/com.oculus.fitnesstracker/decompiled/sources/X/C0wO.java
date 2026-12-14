package X;

/* renamed from: X.0wO, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C0wO {
    public static final boolean A00;

    static {
        Object c0wV;
        try {
            c0wV = Class.forName("android.os.Build");
        } catch (Throwable th) {
            c0wV = new C0wV(th);
        }
        A00 = !(c0wV instanceof C0wV);
    }
}
