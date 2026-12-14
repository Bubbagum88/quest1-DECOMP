package X;

/* renamed from: X.1Ud, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1Ud implements Runnable {
    public static final String __redex_internal_original_name = "BLEManager$syncWithBondedDevicesAsync$1";
    public final /* synthetic */ C1QD A00;

    public C1Ud(C1QD c1qd) {
        this.A00 = c1qd;
    }

    @Override // java.lang.Runnable
    public final void run() {
        C1QD c1qd = this.A00;
        if (c1qd.A08()) {
            return;
        }
        C1QD.A04(c1qd, true);
    }
}
