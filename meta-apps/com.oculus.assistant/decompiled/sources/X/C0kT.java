package X;

/* renamed from: X.0kT, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C0kT extends AbstractC07560kS implements Runnable, C0iL {
    public static final String __redex_internal_original_name = "LimitedDispatcher";
    public final int A00;
    public final Object A01;
    public final AbstractC07560kS A02;
    public final C08050lY A03;
    public final /* synthetic */ C0iL A04;
    public volatile int runningWorkers;

    @Override // X.C0iL
    public final InterfaceC09010oC A3g(Runnable runnable, C0Iu c0Iu, long j) {
        return this.A04.A3g(runnable, c0Iu, j);
    }

    @Override // X.C0iL
    public final void A5t(C07510kI c07510kI, long j) {
        this.A04.A5t(c07510kI, j);
    }

    /* JADX WARN: Code restructure failed: missing block: B:22:0x0027, code lost:
    
        r1 = r4.A01;
     */
    /* JADX WARN: Code restructure failed: missing block: B:23:0x0029, code lost:
    
        monitor-enter(r1);
     */
    /* JADX WARN: Code restructure failed: missing block: B:25:0x002a, code lost:
    
        r4.runningWorkers--;
     */
    /* JADX WARN: Code restructure failed: missing block: B:26:0x0034, code lost:
    
        if (r2.A00() != 0) goto L19;
     */
    /* JADX WARN: Code restructure failed: missing block: B:27:0x0037, code lost:
    
        r4.runningWorkers++;
     */
    /* JADX WARN: Code restructure failed: missing block: B:31:0x003f, code lost:
    
        monitor-exit(r1);
     */
    /* JADX WARN: Code restructure failed: missing block: B:32:0x0040, code lost:
    
        return;
     */
    @Override // java.lang.Runnable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void run() {
        /*
            r4 = this;
        L0:
            r3 = 0
        L1:
            X.0lY r2 = r4.A03
            java.lang.Object r0 = r2.A01()
            java.lang.Runnable r0 = (java.lang.Runnable) r0
            if (r0 == 0) goto L27
            r0.run()     // Catch: java.lang.Throwable -> Lf
            goto L15
        Lf:
            r1 = move-exception
            X.09N r0 = X.C09N.A00
            X.C0l8.A00(r1, r0)
        L15:
            int r3 = r3 + 1
            r0 = 16
            if (r3 < r0) goto L1
            X.0kS r1 = r4.A02
            boolean r0 = r1.A05()
            if (r0 == 0) goto L1
            r1.A03(r4, r4)
            return
        L27:
            java.lang.Object r1 = r4.A01
            monitor-enter(r1)
            int r0 = r4.runningWorkers     // Catch: java.lang.Throwable -> L41
            int r0 = r0 + (-1)
            r4.runningWorkers = r0     // Catch: java.lang.Throwable -> L41
            int r0 = r2.A00()     // Catch: java.lang.Throwable -> L41
            if (r0 != 0) goto L37
            goto L3f
        L37:
            int r0 = r4.runningWorkers     // Catch: java.lang.Throwable -> L41
            int r0 = r0 + 1
            r4.runningWorkers = r0     // Catch: java.lang.Throwable -> L41
            monitor-exit(r1)
            goto L0
        L3f:
            monitor-exit(r1)
            return
        L41:
            r0 = move-exception
            monitor-exit(r1)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0kT.run():void");
    }

    /* JADX WARN: Multi-variable type inference failed */
    public C0kT(AbstractC07560kS abstractC07560kS, int i) {
        C0iL c0iL;
        this.A02 = abstractC07560kS;
        this.A00 = i;
        this.A04 = (!(abstractC07560kS instanceof C0iL) || (c0iL = (C0iL) abstractC07560kS) == null) ? C07710kk.A00 : c0iL;
        this.A03 = new C08050lY();
        this.A01 = new Object();
    }
}
