package X;

/* renamed from: X.2AU, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2AU implements C2BJ {
    public static C2BJ A00;
    public static final C2AU A01 = new C2AU();

    public static final synchronized C2BJ A00() {
        C2BJ c2bj;
        c2bj = A00;
        if (c2bj == null) {
            throw new RuntimeException("Fresco context provider must be set");
        }
        return c2bj;
    }

    @Override // X.C2BJ
    public final synchronized C2DY A6C() {
        return A00().A6C();
    }

    @Override // X.C2BJ
    public final synchronized C442029q A6I() {
        return A00().A6I();
    }

    @Override // X.C2BJ
    public final synchronized C29K A7V() {
        return A00().A7V();
    }

    @Override // X.C2BJ
    public final synchronized C2BG A8v() {
        return A00().A8v();
    }
}
