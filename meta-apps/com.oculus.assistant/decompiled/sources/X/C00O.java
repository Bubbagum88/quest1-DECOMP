package X;

/* renamed from: X.00O, reason: invalid class name */
/* loaded from: classes.dex */
public final class C00O {
    public static final C00O A02;
    public static final C00O A03;
    public final Throwable A00;
    public final boolean A01;

    static {
        if (AbstractC003502h.GENERATE_CANCELLATION_CAUSES) {
            return;
        }
        A02 = new C00O(null, false);
        A03 = new C00O(null, true);
    }

    public C00O(Throwable th, boolean z) {
        this.A01 = z;
        this.A00 = th;
    }
}
