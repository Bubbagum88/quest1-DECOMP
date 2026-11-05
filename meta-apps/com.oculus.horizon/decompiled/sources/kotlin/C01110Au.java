package kotlin;

import com.squareup.okhttp.internal.framed.FramedStream;
import java.io.IOException;

/* renamed from: X.0Au, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C01110Au implements InterfaceC05180gr {
    public boolean A00;
    public boolean A01;
    public final C06P A02 = new C06P();
    public final /* synthetic */ C04910fz A03;

    public C01110Au(C04910fz c04910fz) {
        this.A03 = c04910fz;
    }

    /* JADX WARN: Code restructure failed: missing block: B:35:0x0073, code lost:
    
        r11 = (int) java.lang.Math.min(r2, r4);
        r12 = r8.A0F;
        r11 = java.lang.Math.min(r11, r12.A00);
        r0 = r11;
        r8.A03 = r4 - r0;
     */
    /* JADX WARN: Removed duplicated region for block: B:23:0x004a  */
    /* JADX WARN: Removed duplicated region for block: B:41:0x008d  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void A00(boolean r16) throws java.io.IOException {
        /*
            r15 = this;
            X.0fz r4 = r15.A03
            monitor-enter(r4)
            X.06Q r6 = r4.A0A     // Catch: java.lang.Throwable -> Lb0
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
            X.0fn r0 = r4.A03     // Catch: java.lang.Throwable -> Lab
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
            X.06P r7 = r15.A02     // Catch: java.lang.Throwable -> Lb0
            long r2 = r7.A00     // Catch: java.lang.Throwable -> Lb0
            long r2 = java.lang.Math.min(r0, r2)     // Catch: java.lang.Throwable -> Lb0
            long r0 = r0 - r2
            r4.A01 = r0     // Catch: java.lang.Throwable -> Lb0
            monitor-exit(r4)     // Catch: java.lang.Throwable -> Lb0
            r6.enter()
            X.0fx r8 = r4.A07     // Catch: java.lang.Throwable -> La6
            int r9 = r4.A06     // Catch: java.lang.Throwable -> La6
            if (r16 == 0) goto L4a
            long r0 = r7.A00     // Catch: java.lang.Throwable -> La6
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
            X.0g0 r0 = r8.A0F     // Catch: java.lang.Throwable -> La6
            r0.A04(r10, r9, r7, r1)     // Catch: java.lang.Throwable -> La6
            goto La2
        L58:
            int r0 = (r2 > r13 ? 1 : (r2 == r13 ? 0 : -1))
            if (r0 <= 0) goto La2
            monitor-enter(r8)     // Catch: java.lang.Throwable -> La6
        L5d:
            long r4 = r8.A03     // Catch: java.lang.InterruptedException -> L99 java.lang.Throwable -> L9f
            int r0 = (r4 > r13 ? 1 : (r4 == r13 ? 0 : -1))
            if (r0 > 0) goto L73
            java.util.Map<java.lang.Integer, X.0fz> r1 = r8.A0B     // Catch: java.lang.InterruptedException -> L99 java.lang.Throwable -> L9f
            java.lang.Integer r0 = java.lang.Integer.valueOf(r9)     // Catch: java.lang.InterruptedException -> L99 java.lang.Throwable -> L9f
            boolean r0 = r1.containsKey(r0)     // Catch: java.lang.InterruptedException -> L99 java.lang.Throwable -> L9f
            if (r0 == 0) goto L92
            r8.wait()     // Catch: java.lang.InterruptedException -> L99 java.lang.Throwable -> L9f
            goto L5d
        L73:
            long r0 = java.lang.Math.min(r2, r4)     // Catch: java.lang.Throwable -> L9f
            int r11 = (int) r0     // Catch: java.lang.Throwable -> L9f
            X.0g0 r12 = r8.A0F     // Catch: java.lang.Throwable -> L9f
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
            r12.A04(r0, r9, r7, r11)     // Catch: java.lang.Throwable -> La6
            goto L58
        L92:
            java.lang.String r0 = "stream closed"
            java.io.IOException r0 = kotlin.AnonymousClass000.A0E(r0)     // Catch: java.lang.InterruptedException -> L99 java.lang.Throwable -> L9f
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
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C01110Au.A00(boolean):void");
    }

    @Override // kotlin.InterfaceC05180gr, java.io.Closeable, java.lang.AutoCloseable, java.nio.channels.Channel
    public final void close() throws IOException {
        C04910fz c04910fz = this.A03;
        synchronized (c04910fz) {
            if (this.A00) {
                return;
            }
            if (!c04910fz.A05.A01) {
                C06P c06p = this.A02;
                if (c06p.A00 <= 0) {
                    C04890fx c04890fx = c04910fz.A07;
                    c04890fx.A0F.A04(true, c04910fz.A06, null, 0);
                } else {
                    while (c06p.A00 > 0) {
                        A00(true);
                    }
                }
            }
            synchronized (c04910fz) {
                this.A00 = true;
            }
            c04910fz.A07.A0F.A01();
            c04910fz.A02();
        }
    }

    @Override // kotlin.InterfaceC05180gr, java.io.Flushable
    public final void flush() throws IOException {
        C04910fz c04910fz = this.A03;
        synchronized (c04910fz) {
            c04910fz.A03();
        }
        while (this.A02.A00 > 0) {
            A00(false);
            c04910fz.A07.A0F.A01();
        }
    }

    @Override // kotlin.InterfaceC05180gr
    public final C05230gw timeout() {
        return this.A03.A0A;
    }

    @Override // kotlin.InterfaceC05180gr
    public final void write(C06P c06p, long j) throws IOException {
        C06P c06p2 = this.A02;
        c06p2.write(c06p, j);
        while (c06p2.A00 >= FramedStream.FramedDataSink.EMIT_BUFFER_SIZE) {
            A00(false);
        }
    }
}
