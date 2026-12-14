package X;

/* renamed from: X.18W, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C18W extends C18O implements Runnable, InterfaceC024119l {
    public static final String __redex_internal_original_name = "LimitedDispatcher";
    public final int A00;
    public final Object A01;
    public final C18O A02;
    public final C025519z A03;
    public final /* synthetic */ InterfaceC024119l A04;
    public volatile int runningWorkers;

    @Override // X.InterfaceC024119l
    public final void A5i(C17G c17g, long j) {
        this.A04.A5i(c17g, j);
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
            X.19z r2 = r4.A03
            java.lang.Object r0 = r2.A01()
            java.lang.Runnable r0 = (java.lang.Runnable) r0
            if (r0 == 0) goto L27
            r0.run()     // Catch: java.lang.Throwable -> Lf
            goto L15
        Lf:
            r1 = move-exception
            kotlin.coroutines.EmptyCoroutineContext r0 = kotlin.coroutines.EmptyCoroutineContext.INSTANCE
            X.C19h.A00(r1, r0)
        L15:
            int r3 = r3 + 1
            r0 = 16
            if (r3 < r0) goto L1
            X.18O r1 = r4.A02
            boolean r0 = r1.A04()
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
        throw new UnsupportedOperationException("Method not decompiled: X.C18W.run():void");
    }

    /* JADX WARN: Multi-variable type inference failed */
    public C18W(C18O c18o, int i) {
        InterfaceC024119l interfaceC024119l;
        this.A02 = c18o;
        this.A00 = i;
        this.A04 = (!(c18o instanceof InterfaceC024119l) || (interfaceC024119l = (InterfaceC024119l) c18o) == null) ? C023418w.A00 : interfaceC024119l;
        this.A03 = new C025519z();
        this.A01 = AnonymousClass002.A0j();
    }
}
