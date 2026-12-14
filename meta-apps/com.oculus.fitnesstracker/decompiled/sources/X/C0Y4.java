package X;

/* renamed from: X.0Y4, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Y4 {
    public static final C0Y4 A02;
    public static final C0Y4 A03;
    public final Throwable A00;
    public final boolean A01;

    static {
        if (AnonymousClass045.GENERATE_CANCELLATION_CAUSES) {
            return;
        }
        A02 = new C0Y4(null, false);
        A03 = new C0Y4(null, true);
    }

    public C0Y4(Throwable th, boolean z) {
        this.A01 = z;
        this.A00 = th;
    }
}
