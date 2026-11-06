package X;

/* renamed from: X.2D7, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2D7 implements C2SY {
    public static C2D7 A00;

    public static synchronized C2D7 A00() {
        C2D7 c2d7;
        c2d7 = A00;
        if (c2d7 == null) {
            c2d7 = new C2D7();
            A00 = c2d7;
        }
        return c2d7;
    }
}
