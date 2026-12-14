package X;

/* renamed from: X.00C, reason: invalid class name */
/* loaded from: classes.dex */
public final class C00C {
    public static final C00C A02;
    public static final C00C A03;
    public final Throwable A00;
    public final boolean A01;

    static {
        if (C0TJ.GENERATE_CANCELLATION_CAUSES) {
            return;
        }
        A02 = new C00C(false, null);
        A03 = new C00C(true, null);
    }

    public C00C(boolean z, Throwable th) {
        this.A01 = z;
        this.A00 = th;
    }
}
