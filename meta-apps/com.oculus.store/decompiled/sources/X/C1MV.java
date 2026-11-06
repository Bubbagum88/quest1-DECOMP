package X;

/* renamed from: X.1MV, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1MV implements C1L4 {
    public C1K1 A00;
    public boolean A01;
    public boolean A02;
    public final long A03;
    public final /* synthetic */ C1MW A06;
    public final C26051Mc A05 = new C26051Mc();
    public final C26051Mc A04 = new C26051Mc();

    public C1MV(C1MW c1mw, long j) {
        this.A06 = c1mw;
        this.A03 = j;
    }

    /* JADX WARN: Removed duplicated region for block: B:40:0x0096  */
    /* JADX WARN: Removed duplicated region for block: B:42:0x009c  */
    @Override // X.C1L4
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final long AJW(X.C26051Mc r23, long r24) throws java.lang.Throwable {
        /*
            r22 = this;
            r6 = 0
            r2 = r24
            int r0 = (r24 > r6 ? 1 : (r24 == r6 ? 0 : -1))
            if (r0 >= 0) goto L14
            java.lang.String r0 = "byteCount < 0: "
            java.lang.String r0 = X.AbstractC10410d4.A0E(r0, r2)
            java.lang.IllegalArgumentException r8 = new java.lang.IllegalArgumentException
            r8.<init>(r0)
        L13:
            throw r8
        L14:
            r11 = r22
            X.1MW r10 = r11.A06
            monitor-enter(r10)
            X.1Mw r9 = r10.A0A     // Catch: java.lang.Throwable -> Lb9
            r9.A08()     // Catch: java.lang.Throwable -> Lb9
            X.1NN r0 = r10.A03     // Catch: java.lang.Throwable -> Lb4
            if (r0 == 0) goto L34
            java.io.IOException r8 = r10.A02     // Catch: java.lang.Throwable -> Lb4
            if (r8 != 0) goto L2b
            X.1Nu r8 = new X.1Nu     // Catch: java.lang.Throwable -> Lb4
            r8.<init>(r0)     // Catch: java.lang.Throwable -> Lb4
        L2b:
            boolean r0 = r11.A01     // Catch: java.lang.Throwable -> Lb4
            if (r0 != 0) goto Lac
            X.1Mc r5 = r11.A04     // Catch: java.lang.Throwable -> Lb4
            long r0 = r5.A00     // Catch: java.lang.Throwable -> Lb4
            goto L36
        L34:
            r8 = 0
            goto L2b
        L36:
            r14 = -1
            int r4 = (r0 > r6 ? 1 : (r0 == r6 ? 0 : -1))
            if (r4 <= 0) goto L3d
            goto L4b
        L3d:
            boolean r0 = r11.A02     // Catch: java.lang.Throwable -> Lb4
            if (r0 != 0) goto L8c
            if (r8 != 0) goto L8c
            r10.wait()     // Catch: java.lang.InterruptedException -> L9f java.lang.Throwable -> Lb4
            r9.A0A()     // Catch: java.lang.Throwable -> Lb9
            monitor-exit(r10)     // Catch: java.lang.Throwable -> Lb9
            goto L14
        L4b:
            long r0 = java.lang.Math.min(r2, r0)     // Catch: java.lang.Throwable -> Lb4
            r2 = r23
            long r4 = r5.AJW(r2, r0)     // Catch: java.lang.Throwable -> Lb4
            long r2 = r10.A01     // Catch: java.lang.Throwable -> Lb4
            long r2 = r2 + r4
            r10.A01 = r2     // Catch: java.lang.Throwable -> Lb4
            if (r8 != 0) goto L8e
            X.1MO r11 = r10.A07     // Catch: java.lang.Throwable -> Lb4
            X.1OA r0 = r11.A0A     // Catch: java.lang.Throwable -> Lb4
            int r0 = r0.A00()     // Catch: java.lang.Throwable -> Lb4
            int r0 = r0 / 2
            long r0 = (long) r0     // Catch: java.lang.Throwable -> Lb4
            int r12 = (r2 > r0 ? 1 : (r2 == r0 ? 0 : -1))
            if (r12 < 0) goto L8e
            int r13 = r10.A05     // Catch: java.lang.Throwable -> Lb4
            java.util.concurrent.ScheduledExecutorService r12 = r11.A0G     // Catch: java.util.concurrent.RejectedExecutionException -> L89 java.lang.Throwable -> Lb4
            java.lang.String r1 = r11.A0C     // Catch: java.util.concurrent.RejectedExecutionException -> L89 java.lang.Throwable -> Lb4
            java.lang.Integer r0 = java.lang.Integer.valueOf(r13)     // Catch: java.util.concurrent.RejectedExecutionException -> L89 java.lang.Throwable -> Lb4
            java.lang.Object[] r18 = new java.lang.Object[]{r1, r0}     // Catch: java.util.concurrent.RejectedExecutionException -> L89 java.lang.Throwable -> Lb4
            X.1Nk r0 = new X.1Nk     // Catch: java.util.concurrent.RejectedExecutionException -> L89 java.lang.Throwable -> Lb4
            r20 = r2
            r19 = r13
            r17 = r11
            r16 = r0
            r16.<init>(r17, r18, r19, r20)     // Catch: java.util.concurrent.RejectedExecutionException -> L89 java.lang.Throwable -> Lb4
            r12.execute(r0)     // Catch: java.util.concurrent.RejectedExecutionException -> L89 java.lang.Throwable -> Lb4
        L89:
            r10.A01 = r6     // Catch: java.lang.Throwable -> Lb4
            goto L8e
        L8c:
            r4 = -1
        L8e:
            r9.A0A()     // Catch: java.lang.Throwable -> Lb9
            monitor-exit(r10)     // Catch: java.lang.Throwable -> Lb9
            int r0 = (r4 > r14 ? 1 : (r4 == r14 ? 0 : -1))
            if (r0 == 0) goto L9c
            X.1MO r0 = r10.A07
            r0.A05(r4)
            return r4
        L9c:
            if (r8 != 0) goto L13
            return r14
        L9f:
            java.lang.Thread r0 = java.lang.Thread.currentThread()     // Catch: java.lang.Throwable -> Lb4
            r0.interrupt()     // Catch: java.lang.Throwable -> Lb4
            java.io.InterruptedIOException r0 = new java.io.InterruptedIOException     // Catch: java.lang.Throwable -> Lb4
            r0.<init>()     // Catch: java.lang.Throwable -> Lb4
            goto Lb3
        Lac:
            java.lang.String r1 = "stream closed"
            java.io.IOException r0 = new java.io.IOException     // Catch: java.lang.Throwable -> Lb4
            r0.<init>(r1)     // Catch: java.lang.Throwable -> Lb4
        Lb3:
            throw r0     // Catch: java.lang.Throwable -> Lb4
        Lb4:
            r0 = move-exception
            r9.A0A()     // Catch: java.lang.Throwable -> Lb9
            throw r0     // Catch: java.lang.Throwable -> Lb9
        Lb9:
            r8 = move-exception
            monitor-exit(r10)     // Catch: java.lang.Throwable -> Lb9
            throw r8
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1MV.AJW(X.1Mc, long):long");
    }

    @Override // X.C1L4
    public final C1N0 ANR() {
        return this.A06.A0A;
    }

    @Override // X.C1L4, java.io.Closeable, java.lang.AutoCloseable
    public final void close() {
        long j;
        C1MW c1mw = this.A06;
        synchronized (c1mw) {
            this.A01 = true;
            C26051Mc c26051Mc = this.A04;
            j = c26051Mc.A00;
            c26051Mc.AMq(j);
            c1mw.notifyAll();
        }
        if (j > 0) {
            c1mw.A07.A05(j);
        }
        c1mw.A02();
    }
}
