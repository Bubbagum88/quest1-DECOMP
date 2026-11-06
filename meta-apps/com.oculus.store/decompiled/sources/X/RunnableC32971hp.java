package X;

/* renamed from: X.1hp, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class RunnableC32971hp implements Runnable {
    public static final String __redex_internal_original_name = "StopWorkRunnable";
    public final int A00;
    public final C32861hd A01;
    public final C34911lQ A02;
    public final boolean A03;

    public RunnableC32971hp(C32861hd c32861hd, C34911lQ c34911lQ, int i, boolean z) {
        C12060fs.A0P(c32861hd, 0);
        this.A01 = c32861hd;
        this.A02 = c34911lQ;
        this.A03 = z;
        this.A00 = i;
    }

    /* JADX WARN: Removed duplicated region for block: B:27:0x0063  */
    @Override // java.lang.Runnable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void run() {
        /*
            r7 = this;
            boolean r6 = r7.A03
            X.1hd r5 = r7.A01
            X.1lQ r4 = r7.A02
            int r3 = r7.A00
            X.1kD r0 = r4.A00
            java.lang.String r2 = r0.A01
            java.lang.Object r1 = r5.A09
            monitor-enter(r1)
            if (r6 == 0) goto L29
            androidx.work.impl.WorkerWrapper r0 = X.C32861hd.A00(r5, r2)     // Catch: java.lang.Throwable -> L26
            monitor-exit(r1)     // Catch: java.lang.Throwable -> L26
            if (r0 == 0) goto L63
            X.1fY r1 = r0.A09
            X.1lR r0 = new X.1lR
            r0.<init>(r3)
            r1.A2P(r0)
            X.C31661fW.A01()
            goto L5a
        L26:
            r0 = move-exception
            monitor-exit(r1)     // Catch: java.lang.Throwable -> L26
            throw r0
        L29:
            java.util.Map<java.lang.String, androidx.work.impl.WorkerWrapper> r0 = r5.A06     // Catch: java.lang.Throwable -> L67
            java.lang.Object r0 = r0.get(r2)     // Catch: java.lang.Throwable -> L67
            if (r0 == 0) goto L36
            X.C31661fW.A01()     // Catch: java.lang.Throwable -> L67
        L34:
            monitor-exit(r1)     // Catch: java.lang.Throwable -> L67
            goto L5a
        L36:
            java.util.Map<java.lang.String, java.util.Set<X.1lQ>> r0 = r5.A07     // Catch: java.lang.Throwable -> L67
            java.lang.Object r0 = r0.get(r2)     // Catch: java.lang.Throwable -> L67
            java.util.Set r0 = (java.util.Set) r0     // Catch: java.lang.Throwable -> L67
            if (r0 == 0) goto L34
            boolean r0 = r0.contains(r4)     // Catch: java.lang.Throwable -> L67
            if (r0 == 0) goto L34
            androidx.work.impl.WorkerWrapper r0 = X.C32861hd.A00(r5, r2)     // Catch: java.lang.Throwable -> L67
            monitor-exit(r1)     // Catch: java.lang.Throwable -> L67
            if (r0 == 0) goto L63
            X.1fY r1 = r0.A09
            X.1lR r0 = new X.1lR
            r0.<init>(r3)
            r1.A2P(r0)
            X.C31661fW.A01()
        L5a:
            X.C31661fW.A01()
            java.lang.String r0 = "StopWorkRunnable"
            X.C31661fW.A00(r0)
            return
        L63:
            X.C31661fW.A01()
            goto L5a
        L67:
            r0 = move-exception
            monitor-exit(r1)     // Catch: java.lang.Throwable -> L67
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.RunnableC32971hp.run():void");
    }
}
