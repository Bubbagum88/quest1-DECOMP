package X;

/* renamed from: X.1BD, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1BD {
    public static final C1BD A02;
    public static final C1BD A03;
    public final Throwable A00;
    public final boolean A01;

    static {
        if (C1B6.A00) {
            return;
        }
        A02 = new C1BD(null, false);
        A03 = new C1BD(null, true);
    }

    public C1BD(Throwable wasInterrupted, boolean cause) {
        this.A01 = cause;
        this.A00 = wasInterrupted;
    }
}
