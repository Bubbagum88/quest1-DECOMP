package kotlin;

import com.squareup.okhttp.internal.framed.FramedStream;
import java.io.IOException;

/* renamed from: X.1g0, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C06861g0 implements C0YD {
    public boolean A00;
    public boolean A01;
    public final C09n A02 = new C09n();
    public final /* synthetic */ C06851fz A03;

    public C06861g0(C06851fz c06851fz) {
        this.A03 = c06851fz;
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
            X.1fz r4 = r15.A03
            monitor-enter(r4)
            X.1h2 r6 = r4.A0A     // Catch: java.lang.Throwable -> Lb0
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
            X.1gv r0 = r4.A03     // Catch: java.lang.Throwable -> Lab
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
            X.09n r7 = r15.A02     // Catch: java.lang.Throwable -> Lb0
            long r2 = r7.A00     // Catch: java.lang.Throwable -> Lb0
            long r2 = java.lang.Math.min(r0, r2)     // Catch: java.lang.Throwable -> Lb0
            long r0 = r0 - r2
            r4.A01 = r0     // Catch: java.lang.Throwable -> Lb0
            monitor-exit(r4)     // Catch: java.lang.Throwable -> Lb0
            r6.enter()
            X.1fu r8 = r4.A07     // Catch: java.lang.Throwable -> La6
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
            X.1fw r0 = r8.A0F     // Catch: java.lang.Throwable -> La6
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
            java.util.Map<java.lang.Integer, X.1fz> r1 = r8.A0A     // Catch: java.lang.InterruptedException -> L99 java.lang.Throwable -> L9f
            java.lang.Integer r0 = java.lang.Integer.valueOf(r9)     // Catch: java.lang.InterruptedException -> L99 java.lang.Throwable -> L9f
            boolean r0 = r1.containsKey(r0)     // Catch: java.lang.InterruptedException -> L99 java.lang.Throwable -> L9f
            if (r0 == 0) goto L92
            r8.wait()     // Catch: java.lang.InterruptedException -> L99 java.lang.Throwable -> L9f
            goto L5d
        L73:
            long r0 = java.lang.Math.min(r2, r4)     // Catch: java.lang.Throwable -> L9f
            int r11 = (int) r0     // Catch: java.lang.Throwable -> L9f
            X.1fw r12 = r8.A0F     // Catch: java.lang.Throwable -> L9f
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
            java.io.IOException r0 = kotlin.AnonymousClass000.A0D(r0)     // Catch: java.lang.InterruptedException -> L99 java.lang.Throwable -> L9f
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
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C06861g0.A00(boolean):void");
    }

    @Override // kotlin.C0YD, java.io.Closeable, java.lang.AutoCloseable, java.nio.channels.Channel
    public final void close() throws IOException {
        C06851fz c06851fz = this.A03;
        synchronized (c06851fz) {
            if (this.A00) {
                return;
            }
            if (!c06851fz.A05.A01) {
                C09n c09n = this.A02;
                if (c09n.A00 <= 0) {
                    C06801fu c06801fu = c06851fz.A07;
                    c06801fu.A0F.A04(true, c06851fz.A06, null, 0);
                } else {
                    while (c09n.A00 > 0) {
                        A00(true);
                    }
                }
            }
            synchronized (c06851fz) {
                this.A00 = true;
            }
            c06851fz.A07.A0F.A01();
            c06851fz.A02();
        }
    }

    @Override // kotlin.C0YD, java.io.Flushable
    public final void flush() throws IOException {
        C06851fz c06851fz = this.A03;
        synchronized (c06851fz) {
            c06851fz.A03();
        }
        while (this.A02.A00 > 0) {
            A00(false);
            c06851fz.A07.A0F.A01();
        }
    }

    @Override // kotlin.C0YD
    public final C0YB timeout() {
        return this.A03.A0A;
    }

    @Override // kotlin.C0YD
    public final void write(C09n c09n, long j) throws IOException {
        C09n c09n2 = this.A02;
        c09n2.write(c09n, j);
        while (c09n2.A00 >= FramedStream.FramedDataSink.EMIT_BUFFER_SIZE) {
            A00(false);
        }
    }
}
