package X;

/* renamed from: X.14W, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C14W implements AnonymousClass142 {
    public boolean A00;
    public boolean A01;
    public final C13a A02 = new C13a();
    public final /* synthetic */ C14V A03;

    public C14W(C14V c14v) {
        this.A03 = c14v;
    }

    /* JADX WARN: Code restructure failed: missing block: B:30:0x0048, code lost:
    
        if (r2 != r9.A00) goto L23;
     */
    /* JADX WARN: Code restructure failed: missing block: B:50:0x0073, code lost:
    
        r4 = (int) java.lang.Math.min(r2, r6);
        r12 = r8.A0F;
        r4 = java.lang.Math.min(r4, r12.A00);
        r0 = r4;
        r8.A03 = r6 - r0;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void A00(boolean r14) {
        /*
            r13 = this;
            X.14V r4 = r13.A03
            monitor-enter(r4)
            X.154 r5 = r4.A0A     // Catch: java.lang.Throwable -> Lb0
            r5.A09()     // Catch: java.lang.Throwable -> Lb0
        L8:
            long r1 = r4.A01     // Catch: java.lang.Throwable -> Lab
            r6 = 0
            int r0 = (r1 > r6 ? 1 : (r1 == r6 ? 0 : -1))
            if (r0 > 0) goto L26
            boolean r0 = r13.A01     // Catch: java.lang.Throwable -> Lab
            if (r0 != 0) goto L26
            boolean r0 = r13.A00     // Catch: java.lang.Throwable -> Lab
            if (r0 != 0) goto L26
            X.155 r0 = r4.A03     // Catch: java.lang.Throwable -> Lab
            if (r0 != 0) goto L26
            r4.wait()     // Catch: java.lang.InterruptedException -> L20 java.lang.Throwable -> Lab
            goto L8
        L20:
            java.io.InterruptedIOException r0 = new java.io.InterruptedIOException     // Catch: java.lang.Throwable -> Lab
            r0.<init>()     // Catch: java.lang.Throwable -> Lab
            throw r0     // Catch: java.lang.Throwable -> Lab
        L26:
            r5.A0B()     // Catch: java.lang.Throwable -> Lb0
            r4.A03()     // Catch: java.lang.Throwable -> Lb0
            long r0 = r4.A01     // Catch: java.lang.Throwable -> Lb0
            X.13a r9 = r13.A02     // Catch: java.lang.Throwable -> Lb0
            long r2 = r9.A00     // Catch: java.lang.Throwable -> Lb0
            long r2 = java.lang.Math.min(r0, r2)     // Catch: java.lang.Throwable -> Lb0
            long r0 = r0 - r2
            r4.A01 = r0     // Catch: java.lang.Throwable -> Lb0
            monitor-exit(r4)     // Catch: java.lang.Throwable -> Lb0
            r5.A09()
            X.14P r8 = r4.A07     // Catch: java.lang.Throwable -> La6
            int r10 = r4.A06     // Catch: java.lang.Throwable -> La6
            if (r14 == 0) goto L4a
            long r0 = r9.A00     // Catch: java.lang.Throwable -> La6
            int r4 = (r2 > r0 ? 1 : (r2 == r0 ? 0 : -1))
            r11 = 1
            if (r4 == 0) goto L4b
        L4a:
            r11 = 0
        L4b:
            r1 = 0
            r13 = 0
            int r0 = (r2 > r6 ? 1 : (r2 == r6 ? 0 : -1))
            if (r0 != 0) goto L58
            X.14S r0 = r8.A0F     // Catch: java.lang.Throwable -> La6
            r0.A04(r9, r10, r1, r11)     // Catch: java.lang.Throwable -> La6
            goto La2
        L58:
            int r0 = (r2 > r13 ? 1 : (r2 == r13 ? 0 : -1))
            if (r0 <= 0) goto La2
            monitor-enter(r8)     // Catch: java.lang.Throwable -> La6
        L5d:
            long r6 = r8.A03     // Catch: java.lang.InterruptedException -> L99 java.lang.Throwable -> L9f
            int r0 = (r6 > r13 ? 1 : (r6 == r13 ? 0 : -1))
            if (r0 > 0) goto L73
            java.util.Map r1 = r8.A0A     // Catch: java.lang.InterruptedException -> L99 java.lang.Throwable -> L9f
            java.lang.Integer r0 = java.lang.Integer.valueOf(r10)     // Catch: java.lang.InterruptedException -> L99 java.lang.Throwable -> L9f
            boolean r0 = r1.containsKey(r0)     // Catch: java.lang.InterruptedException -> L99 java.lang.Throwable -> L9f
            if (r0 == 0) goto L92
            r8.wait()     // Catch: java.lang.InterruptedException -> L99 java.lang.Throwable -> L9f
            goto L5d
        L73:
            long r0 = java.lang.Math.min(r2, r6)     // Catch: java.lang.Throwable -> L9f
            int r4 = (int) r0     // Catch: java.lang.Throwable -> L9f
            X.14S r12 = r8.A0F     // Catch: java.lang.Throwable -> L9f
            int r0 = r12.A00     // Catch: java.lang.Throwable -> L9f
            int r4 = java.lang.Math.min(r4, r0)     // Catch: java.lang.Throwable -> L9f
            long r0 = (long) r4     // Catch: java.lang.Throwable -> L9f
            long r6 = r6 - r0
            r8.A03 = r6     // Catch: java.lang.Throwable -> L9f
            monitor-exit(r8)     // Catch: java.lang.Throwable -> L9f
            long r2 = r2 - r0
            if (r11 == 0) goto L8d
            int r1 = (r2 > r13 ? 1 : (r2 == r13 ? 0 : -1))
            r0 = 1
            if (r1 == 0) goto L8e
        L8d:
            r0 = 0
        L8e:
            r12.A04(r9, r10, r4, r0)     // Catch: java.lang.Throwable -> La6
            goto L58
        L92:
            java.lang.String r0 = "stream closed"
            java.io.IOException r0 = X.C0S9.A0P(r0)     // Catch: java.lang.InterruptedException -> L99 java.lang.Throwable -> L9f
            throw r0     // Catch: java.lang.InterruptedException -> L99 java.lang.Throwable -> L9f
        L99:
            java.io.InterruptedIOException r0 = new java.io.InterruptedIOException     // Catch: java.lang.Throwable -> L9f
            r0.<init>()     // Catch: java.lang.Throwable -> L9f
            throw r0     // Catch: java.lang.Throwable -> L9f
        L9f:
            r0 = move-exception
            monitor-exit(r8)     // Catch: java.lang.Throwable -> L9f
            throw r0     // Catch: java.lang.Throwable -> La6
        La2:
            r5.A0B()
            return
        La6:
            r0 = move-exception
            r5.A0B()
            throw r0
        Lab:
            r0 = move-exception
            r5.A0B()     // Catch: java.lang.Throwable -> Lb0
            throw r0     // Catch: java.lang.Throwable -> Lb0
        Lb0:
            r0 = move-exception
            monitor-exit(r4)     // Catch: java.lang.Throwable -> Lb0
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C14W.A00(boolean):void");
    }

    @Override // X.AnonymousClass142
    public final C133413t A6Z() {
        return this.A03.A0A;
    }

    @Override // X.AnonymousClass142
    public final void A6w(C13a c13a, long j) {
        C13a c13a2 = this.A02;
        c13a2.A6w(c13a, j);
        while (c13a2.A00 >= 16384) {
            A00(false);
        }
    }

    @Override // X.AnonymousClass142, java.io.Closeable, java.lang.AutoCloseable
    public final void close() {
        C14V c14v = this.A03;
        synchronized (c14v) {
            if (this.A00) {
                return;
            }
            if (!c14v.A05.A01) {
                C13a c13a = this.A02;
                if (c13a.A00 <= 0) {
                    C14P c14p = c14v.A07;
                    c14p.A0F.A04(null, c14v.A06, 0, true);
                } else {
                    while (c13a.A00 > 0) {
                        A00(true);
                    }
                }
            }
            synchronized (c14v) {
                this.A00 = true;
            }
            c14v.A07.A0F.A01();
            c14v.A02();
        }
    }

    @Override // X.AnonymousClass142, java.io.Flushable
    public final void flush() {
        C14V c14v = this.A03;
        synchronized (c14v) {
            c14v.A03();
        }
        while (this.A02.A00 > 0) {
            A00(false);
            c14v.A07.A0F.A01();
        }
    }
}
