package X;

import com.facebook.breakpad.BreakpadManager;
import okio.Buffer;
import okio.Sink;
import okio.Timeout;

/* renamed from: X.0Yu, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Yu implements Sink {
    public boolean A00;
    public boolean A01;
    public final Buffer A02 = new Buffer();
    public final /* synthetic */ C0p0 A03;

    public C0Yu(C0p0 c0p0) {
        this.A03 = c0p0;
    }

    /* JADX WARN: Code restructure failed: missing block: B:30:0x0048, code lost:
    
        if (r2 != r7.size) goto L23;
     */
    /* JADX WARN: Code restructure failed: missing block: B:50:0x0073, code lost:
    
        r11 = (int) java.lang.Math.min(r2, r4);
        r12 = r8.A0F;
        r11 = java.lang.Math.min(r11, r12.A00);
        r0 = r11;
        r8.A03 = r4 - r0;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void A00(boolean r16) {
        /*
            r15 = this;
            X.0p0 r4 = r15.A03
            monitor-enter(r4)
            X.0UO r6 = r4.A0A     // Catch: java.lang.Throwable -> Lb0
            r6.enter()     // Catch: java.lang.Throwable -> Lb0
        L8:
            long r1 = r4.A01     // Catch: java.lang.Throwable -> Lab
            r7 = 0
            int r0 = (r1 > r7 ? 1 : (r1 == r7 ? 0 : -1))
            if (r0 > 0) goto L26
            boolean r0 = r15.A01     // Catch: java.lang.Throwable -> Lab
            if (r0 != 0) goto L26
            boolean r0 = r15.A00     // Catch: java.lang.Throwable -> Lab
            if (r0 != 0) goto L26
            X.0pA r0 = r4.A03     // Catch: java.lang.Throwable -> Lab
            if (r0 != 0) goto L26
            r4.wait()     // Catch: java.lang.InterruptedException -> L20 java.lang.Throwable -> Lab
            goto L8
        L20:
            java.io.InterruptedIOException r0 = new java.io.InterruptedIOException     // Catch: java.lang.Throwable -> Lab
            r0.<init>()     // Catch: java.lang.Throwable -> Lab
            throw r0     // Catch: java.lang.Throwable -> Lab
        L26:
            r6.A00()     // Catch: java.lang.Throwable -> Lb0
            r4.A03()     // Catch: java.lang.Throwable -> Lb0
            long r0 = r4.A01     // Catch: java.lang.Throwable -> Lb0
            okio.Buffer r7 = r15.A02     // Catch: java.lang.Throwable -> Lb0
            long r2 = r7.size     // Catch: java.lang.Throwable -> Lb0
            long r2 = java.lang.Math.min(r0, r2)     // Catch: java.lang.Throwable -> Lb0
            long r0 = r0 - r2
            r4.A01 = r0     // Catch: java.lang.Throwable -> Lb0
            monitor-exit(r4)     // Catch: java.lang.Throwable -> Lb0
            r6.enter()
            X.0p2 r8 = r4.A07     // Catch: java.lang.Throwable -> La6
            int r9 = r4.A06     // Catch: java.lang.Throwable -> La6
            if (r16 == 0) goto L4a
            long r0 = r7.size     // Catch: java.lang.Throwable -> La6
            int r4 = (r2 > r0 ? 1 : (r2 == r0 ? 0 : -1))
            r10 = 1
            if (r4 == 0) goto L4b
        L4a:
            r10 = 0
        L4b:
            r1 = 0
            r13 = 0
            int r0 = (r2 > r13 ? 1 : (r2 == r13 ? 0 : -1))
            if (r0 != 0) goto L58
            X.0oz r0 = r8.A0F     // Catch: java.lang.Throwable -> La6
            r0.A04(r7, r9, r1, r10)     // Catch: java.lang.Throwable -> La6
            goto La2
        L58:
            int r0 = (r2 > r13 ? 1 : (r2 == r13 ? 0 : -1))
            if (r0 <= 0) goto La2
            monitor-enter(r8)     // Catch: java.lang.Throwable -> La6
        L5d:
            long r4 = r8.A03     // Catch: java.lang.InterruptedException -> L99 java.lang.Throwable -> L9f
            int r0 = (r4 > r13 ? 1 : (r4 == r13 ? 0 : -1))
            if (r0 > 0) goto L73
            java.util.Map r1 = r8.A0B     // Catch: java.lang.InterruptedException -> L99 java.lang.Throwable -> L9f
            java.lang.Integer r0 = java.lang.Integer.valueOf(r9)     // Catch: java.lang.InterruptedException -> L99 java.lang.Throwable -> L9f
            boolean r0 = r1.containsKey(r0)     // Catch: java.lang.InterruptedException -> L99 java.lang.Throwable -> L9f
            if (r0 == 0) goto L92
            r8.wait()     // Catch: java.lang.InterruptedException -> L99 java.lang.Throwable -> L9f
            goto L5d
        L73:
            long r0 = java.lang.Math.min(r2, r4)     // Catch: java.lang.Throwable -> L9f
            int r11 = (int) r0     // Catch: java.lang.Throwable -> L9f
            X.0oz r12 = r8.A0F     // Catch: java.lang.Throwable -> L9f
            int r0 = r12.A00     // Catch: java.lang.Throwable -> L9f
            int r11 = java.lang.Math.min(r11, r0)     // Catch: java.lang.Throwable -> L9f
            long r0 = (long) r11     // Catch: java.lang.Throwable -> L9f
            long r4 = r4 - r0
            r8.A03 = r4     // Catch: java.lang.Throwable -> L9f
            monitor-exit(r8)     // Catch: java.lang.Throwable -> L9f
            long r2 = r2 - r0
            if (r10 == 0) goto L8d
            int r1 = (r2 > r13 ? 1 : (r2 == r13 ? 0 : -1))
            r0 = 1
            if (r1 == 0) goto L8e
        L8d:
            r0 = 0
        L8e:
            r12.A04(r7, r9, r11, r0)     // Catch: java.lang.Throwable -> La6
            goto L58
        L92:
            java.lang.String r0 = "stream closed"
            java.io.IOException r0 = X.AnonymousClass002.A0e(r0)     // Catch: java.lang.InterruptedException -> L99 java.lang.Throwable -> L9f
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
            r6.A00()
            return
        La6:
            r0 = move-exception
            r6.A00()
            throw r0
        Lab:
            r0 = move-exception
            r6.A00()     // Catch: java.lang.Throwable -> Lb0
            throw r0     // Catch: java.lang.Throwable -> Lb0
        Lb0:
            r0 = move-exception
            monitor-exit(r4)     // Catch: java.lang.Throwable -> Lb0
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0Yu.A00(boolean):void");
    }

    @Override // okio.Sink, java.io.Closeable, java.lang.AutoCloseable
    public final void close() {
        C0p0 c0p0 = this.A03;
        synchronized (c0p0) {
            if (this.A00) {
                return;
            }
            if (!c0p0.A05.A01) {
                Buffer buffer = this.A02;
                if (buffer.size <= 0) {
                    C0p2 c0p2 = c0p0.A07;
                    c0p2.A0F.A04(null, c0p0.A06, 0, true);
                } else {
                    while (buffer.size > 0) {
                        A00(true);
                    }
                }
            }
            synchronized (c0p0) {
                this.A00 = true;
            }
            c0p0.A07.A0F.A01();
            c0p0.A02();
        }
    }

    @Override // okio.Sink, java.io.Flushable
    public final void flush() {
        C0p0 c0p0 = this.A03;
        synchronized (c0p0) {
            c0p0.A03();
        }
        while (this.A02.size > 0) {
            A00(false);
            c0p0.A07.A0F.A01();
        }
    }

    @Override // okio.Sink
    public final Timeout timeout() {
        return this.A03.A0A;
    }

    @Override // okio.Sink
    public final void write(Buffer buffer, long j) {
        Buffer buffer2 = this.A02;
        buffer2.write(buffer, j);
        while (buffer2.size >= BreakpadManager.MD_FB_DOUBLE_CHECK_ON_CRASHED) {
            A00(false);
        }
    }
}
