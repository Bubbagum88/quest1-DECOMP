package X;

/* renamed from: X.08C, reason: invalid class name */
/* loaded from: classes.dex */
public final /* synthetic */ class C08C implements Runnable {
    public static final String __redex_internal_original_name = "PlayerWarmupScheduler$$ExternalSyntheticLambda4";
    public final /* synthetic */ AnonymousClass083 A00;

    public /* synthetic */ C08C(AnonymousClass083 anonymousClass083) {
        this.A00 = anonymousClass083;
    }

    @Override // java.lang.Runnable
    public final void run() {
        AnonymousClass083 anonymousClass083 = this.A00;
        C08B c08b = anonymousClass083.A05;
        AbstractC03240Dw.A02("PlayerWarmupScheduler", "processQueue, queueSize=%d", AnonymousClass001.A1Y(c08b.size()));
        C07N c07n = (C07N) anonymousClass083.A06.get();
        if (c07n != null) {
            if (!anonymousClass083.A03.enableWarmupProcessPeriodically) {
                while (!c08b.isEmpty() && AnonymousClass083.A00(c07n, anonymousClass083)) {
                }
            } else {
                if (c08b.isEmpty()) {
                    return;
                }
                AnonymousClass083.A00(c07n, anonymousClass083);
            }
        }
    }
}
