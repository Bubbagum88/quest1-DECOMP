package X;

/* renamed from: X.0y7, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class RunnableC12820y7 extends AbstractC12810y6 implements Runnable, C0wU {
    public static final String __redex_internal_original_name = "LimitedDispatcher";
    public final int A00;
    public final Object A01;
    public final AbstractC12810y6 A02;
    public final AnonymousClass105 A03;
    public volatile int A04;
    public final /* synthetic */ C0wU A05;

    /* JADX WARN: Code restructure failed: missing block: B:22:0x0027, code lost:
    
        r1 = r4.A01;
     */
    /* JADX WARN: Code restructure failed: missing block: B:23:0x0029, code lost:
    
        monitor-enter(r1);
     */
    /* JADX WARN: Code restructure failed: missing block: B:25:0x002a, code lost:
    
        r4.A04--;
     */
    /* JADX WARN: Code restructure failed: missing block: B:26:0x0034, code lost:
    
        if (r2.A00() != 0) goto L19;
     */
    /* JADX WARN: Code restructure failed: missing block: B:27:0x0037, code lost:
    
        r4.A04++;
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
            X.105 r2 = r4.A03
            java.lang.Object r0 = r2.A01()
            java.lang.Runnable r0 = (java.lang.Runnable) r0
            if (r0 == 0) goto L27
            r0.run()     // Catch: java.lang.Throwable -> Lf
            goto L15
        Lf:
            r1 = move-exception
            X.0ws r0 = X.C12340ws.A00
            X.C0wI.A00(r1, r0)
        L15:
            int r3 = r3 + 1
            r0 = 16
            if (r3 < r0) goto L1
            X.0y6 r1 = r4.A02
            boolean r0 = r1.A03()
            if (r0 == 0) goto L1
            r1.A02(r4, r4)
            return
        L27:
            java.lang.Object r1 = r4.A01
            monitor-enter(r1)
            int r0 = r4.A04     // Catch: java.lang.Throwable -> L41
            int r0 = r0 + (-1)
            r4.A04 = r0     // Catch: java.lang.Throwable -> L41
            int r0 = r2.A00()     // Catch: java.lang.Throwable -> L41
            if (r0 != 0) goto L37
            goto L3f
        L37:
            int r0 = r4.A04     // Catch: java.lang.Throwable -> L41
            int r0 = r0 + 1
            r4.A04 = r0     // Catch: java.lang.Throwable -> L41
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
        throw new UnsupportedOperationException("Method not decompiled: X.RunnableC12820y7.run():void");
    }

    /* JADX WARN: Multi-variable type inference failed */
    public RunnableC12820y7(AbstractC12810y6 abstractC12810y6, int i) {
        C0wU c0wU;
        this.A02 = abstractC12810y6;
        this.A00 = i;
        this.A05 = (!(abstractC12810y6 instanceof C0wU) || (c0wU = (C0wU) abstractC12810y6) == null) ? C0wJ.A00 : c0wU;
        this.A03 = new AnonymousClass105();
        this.A01 = AnonymousClass001.A0F();
    }
}
