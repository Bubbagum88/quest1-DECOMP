package X;

/* renamed from: X.04V, reason: invalid class name */
/* loaded from: classes.dex */
public final class C04V {
    public static C0QF A00;
    public static final Object A01 = AnonymousClass001.A0F();

    public static C0QF A00() {
        C0QF c0qf;
        C0QF c0qf2 = A00;
        if (c0qf2 != null) {
            return c0qf2;
        }
        synchronized (A01) {
            c0qf = A00;
            if (c0qf == null) {
                c0qf = new C0QF();
                A00 = c0qf;
            }
        }
        return c0qf;
    }
}
