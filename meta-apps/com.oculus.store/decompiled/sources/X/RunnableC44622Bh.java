package X;

/* renamed from: X.2Bh, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class RunnableC44622Bh implements Runnable {
    public static final String __redex_internal_original_name = "AbstractDataSource$1";
    public final /* synthetic */ C28W A00;
    public final /* synthetic */ C2C0 A01;
    public final /* synthetic */ boolean A02;
    public final /* synthetic */ boolean A03;

    public RunnableC44622Bh(C28W c28w, C2C0 c2c0, boolean z, boolean z2) {
        this.A03 = z;
        this.A01 = c2c0;
        this.A02 = z2;
        this.A00 = c28w;
    }

    @Override // java.lang.Runnable
    public final void run() {
        if (this.A03) {
            this.A01.AEO(this.A00);
            return;
        }
        boolean z = this.A02;
        C2C0 c2c0 = this.A01;
        C28W c28w = this.A00;
        if (z) {
            return;
        }
        c2c0.AFV(c28w);
    }
}
