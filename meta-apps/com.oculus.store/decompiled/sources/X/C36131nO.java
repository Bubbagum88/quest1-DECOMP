package X;

/* renamed from: X.1nO, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C36131nO {
    public static final C36131nO A02;
    public static final C36131nO A03;
    public final Throwable A00;
    public final boolean A01;

    static {
        if (AbstractC35701mh.GENERATE_CANCELLATION_CAUSES) {
            return;
        }
        A02 = new C36131nO(null, false);
        A03 = new C36131nO(null, true);
    }

    public C36131nO(Throwable wasInterrupted, boolean cause) {
        this.A01 = cause;
        this.A00 = wasInterrupted;
    }
}
