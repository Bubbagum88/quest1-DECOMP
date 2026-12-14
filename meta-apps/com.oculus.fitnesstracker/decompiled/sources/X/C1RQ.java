package X;

/* renamed from: X.1RQ, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1RQ implements Runnable {
    public static final String __redex_internal_original_name = "StartWorkRunnable";
    public C1T1 A00;
    public C1N6 A01;
    public String A02;

    @Override // java.lang.Runnable
    public final void run() {
        this.A01.A03.A04(this.A00, this.A02);
    }

    public C1RQ(C1T1 workManagerImpl, C1N6 workSpecId, String runtimeExtras) {
        this.A01 = workSpecId;
        this.A02 = runtimeExtras;
        this.A00 = workManagerImpl;
    }
}
