package X;

/* renamed from: X.1Mb, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C26041Mb implements InterfaceC26521Ny {
    public boolean A00;
    public boolean A01;
    public final C26051Mc A02 = new C26051Mc();
    public final /* synthetic */ C1MW A03;

    public C26041Mb(C1MW c1mw) {
        this.A03 = c1mw;
    }

    /* JADX WARN: Code restructure failed: missing block: B:34:0x007a, code lost:
    
        r11 = (int) java.lang.Math.min(r4, r2);
        r12 = r8.A0J;
        r11 = java.lang.Math.min(r11, r12.A00);
        r0 = r11;
        r8.A03 = r2 - r0;
     */
    /* JADX WARN: Removed duplicated region for block: B:22:0x004d  */
    /* JADX WARN: Removed duplicated region for block: B:40:0x0094  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void A00(boolean r16) {
        /*
            r15 = this;
            X.1MW r9 = r15.A03
            monitor-enter(r9)
            X.1Mw r6 = r9.A0B     // Catch: java.lang.Throwable -> Lbf
            r6.A08()     // Catch: java.lang.Throwable -> Lbf
        L8:
            long r1 = r9.A00     // Catch: java.lang.Throwable -> Lba
            r3 = 0
            int r0 = (r1 > r3 ? 1 : (r1 == r3 ? 0 : -1))
            if (r0 > 0) goto L2d
            boolean r0 = r15.A01     // Catch: java.lang.Throwable -> Lba
            if (r0 != 0) goto L2d
            boolean r0 = r15.A00     // Catch: java.lang.Throwable -> Lba
            if (r0 != 0) goto L2d
            X.1NN r0 = r9.A03     // Catch: java.lang.Throwable -> Lba
            if (r0 != 0) goto L2d
            r9.wait()     // Catch: java.lang.InterruptedException -> L20 java.lang.Throwable -> Lba
            goto L8
        L20:
            java.lang.Thread r0 = java.lang.Thread.currentThread()     // Catch: java.lang.Throwable -> Lba
            r0.interrupt()     // Catch: java.lang.Throwable -> Lba
            java.io.InterruptedIOException r0 = new java.io.InterruptedIOException     // Catch: java.lang.Throwable -> Lba
            r0.<init>()     // Catch: java.lang.Throwable -> Lba
            throw r0     // Catch: java.lang.Throwable -> Lba
        L2d:
            r6.A0A()     // Catch: java.lang.Throwable -> Lbf
            r9.A03()     // Catch: java.lang.Throwable -> Lbf
            long r0 = r9.A00     // Catch: java.lang.Throwable -> Lbf
            X.1Mc r7 = r15.A02     // Catch: java.lang.Throwable -> Lbf
            long r2 = r7.A00     // Catch: java.lang.Throwable -> Lbf
            long r4 = java.lang.Math.min(r0, r2)     // Catch: java.lang.Throwable -> Lbf
            long r0 = r0 - r4
            r9.A00 = r0     // Catch: java.lang.Throwable -> Lbf
            monitor-exit(r9)     // Catch: java.lang.Throwable -> Lbf
            r6.A08()
            if (r16 == 0) goto L4d
            long r0 = r7.A00     // Catch: java.lang.Throwable -> Lb5
            int r2 = (r4 > r0 ? 1 : (r4 == r0 ? 0 : -1))
            r10 = 1
            if (r2 == 0) goto L4e
        L4d:
            r10 = 0
        L4e:
            X.1MO r8 = r9.A07     // Catch: java.lang.Throwable -> Lb5
            int r9 = r9.A05     // Catch: java.lang.Throwable -> Lb5
            r1 = 0
            r13 = 0
            int r0 = (r4 > r13 ? 1 : (r4 == r13 ? 0 : -1))
            if (r0 != 0) goto L5f
            X.1MM r0 = r8.A0J     // Catch: java.lang.Throwable -> Lb5
            r0.A04(r7, r9, r1, r10)     // Catch: java.lang.Throwable -> Lb5
            goto Lb1
        L5f:
            int r0 = (r4 > r13 ? 1 : (r4 == r13 ? 0 : -1))
            if (r0 <= 0) goto Lb1
            monitor-enter(r8)     // Catch: java.lang.Throwable -> Lb5
        L64:
            long r2 = r8.A03     // Catch: java.lang.InterruptedException -> La1 java.lang.Throwable -> Lae
            int r0 = (r2 > r13 ? 1 : (r2 == r13 ? 0 : -1))
            if (r0 > 0) goto L7a
            java.util.Map<java.lang.Integer, X.1MW> r1 = r8.A0E     // Catch: java.lang.InterruptedException -> La1 java.lang.Throwable -> Lae
            java.lang.Integer r0 = java.lang.Integer.valueOf(r9)     // Catch: java.lang.InterruptedException -> La1 java.lang.Throwable -> Lae
            boolean r0 = r1.containsKey(r0)     // Catch: java.lang.InterruptedException -> La1 java.lang.Throwable -> Lae
            if (r0 == 0) goto L99
            r8.wait()     // Catch: java.lang.InterruptedException -> La1 java.lang.Throwable -> Lae
            goto L64
        L7a:
            long r0 = java.lang.Math.min(r4, r2)     // Catch: java.lang.Throwable -> Lae
            int r11 = (int) r0     // Catch: java.lang.Throwable -> Lae
            X.1MM r12 = r8.A0J     // Catch: java.lang.Throwable -> Lae
            int r0 = r12.A00     // Catch: java.lang.Throwable -> Lae
            int r11 = java.lang.Math.min(r11, r0)     // Catch: java.lang.Throwable -> Lae
            long r0 = (long) r11     // Catch: java.lang.Throwable -> Lae
            long r2 = r2 - r0
            r8.A03 = r2     // Catch: java.lang.Throwable -> Lae
            monitor-exit(r8)     // Catch: java.lang.Throwable -> Lae
            long r4 = r4 - r0
            if (r10 == 0) goto L94
            int r1 = (r4 > r13 ? 1 : (r4 == r13 ? 0 : -1))
            r0 = 1
            if (r1 == 0) goto L95
        L94:
            r0 = 0
        L95:
            r12.A04(r7, r9, r11, r0)     // Catch: java.lang.Throwable -> Lb5
            goto L5f
        L99:
            java.lang.String r1 = "stream closed"
            java.io.IOException r0 = new java.io.IOException     // Catch: java.lang.InterruptedException -> La1 java.lang.Throwable -> Lae
            r0.<init>(r1)     // Catch: java.lang.InterruptedException -> La1 java.lang.Throwable -> Lae
            throw r0     // Catch: java.lang.InterruptedException -> La1 java.lang.Throwable -> Lae
        La1:
            java.lang.Thread r0 = java.lang.Thread.currentThread()     // Catch: java.lang.Throwable -> Lae
            r0.interrupt()     // Catch: java.lang.Throwable -> Lae
            java.io.InterruptedIOException r0 = new java.io.InterruptedIOException     // Catch: java.lang.Throwable -> Lae
            r0.<init>()     // Catch: java.lang.Throwable -> Lae
            throw r0     // Catch: java.lang.Throwable -> Lae
        Lae:
            r0 = move-exception
            monitor-exit(r8)     // Catch: java.lang.Throwable -> Lae
            throw r0     // Catch: java.lang.Throwable -> Lb5
        Lb1:
            r6.A0A()
            return
        Lb5:
            r0 = move-exception
            r6.A0A()
            throw r0
        Lba:
            r0 = move-exception
            r6.A0A()     // Catch: java.lang.Throwable -> Lbf
            throw r0     // Catch: java.lang.Throwable -> Lbf
        Lbf:
            r0 = move-exception
            monitor-exit(r9)     // Catch: java.lang.Throwable -> Lbf
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C26041Mb.A00(boolean):void");
    }

    @Override // X.InterfaceC26521Ny
    public final C1N0 ANR() {
        return this.A03.A0B;
    }

    @Override // X.InterfaceC26521Ny
    public final void AOM(C26051Mc c26051Mc, long j) {
        C26051Mc c26051Mc2 = this.A02;
        c26051Mc2.AOM(c26051Mc, j);
        while (c26051Mc2.A00 >= 16384) {
            A00(false);
        }
    }

    @Override // X.InterfaceC26521Ny, java.io.Closeable, java.lang.AutoCloseable
    public final void close() {
        C1MW c1mw = this.A03;
        synchronized (c1mw) {
            if (this.A00) {
                return;
            }
            if (!c1mw.A08.A01) {
                C26051Mc c26051Mc = this.A02;
                if (c26051Mc.A00 <= 0) {
                    C1MO c1mo = c1mw.A07;
                    c1mo.A0J.A04(null, c1mw.A05, 0, true);
                } else {
                    while (c26051Mc.A00 > 0) {
                        A00(true);
                    }
                }
            }
            synchronized (c1mw) {
                this.A00 = true;
            }
            c1mw.A07.A0J.A01();
            c1mw.A02();
        }
    }

    @Override // X.InterfaceC26521Ny, java.io.Flushable
    public final void flush() {
        C1MW c1mw = this.A03;
        synchronized (c1mw) {
            c1mw.A03();
        }
        while (this.A02.A00 > 0) {
            A00(false);
            c1mw.A07.A0J.A01();
        }
    }
}
