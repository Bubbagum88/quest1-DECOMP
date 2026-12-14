package kotlin;

import com.squareup.okhttp.internal.framed.FramedStream;
import java.io.IOException;

/* renamed from: X.aq, reason: case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C0165aq implements YA {
    public boolean A00;
    public boolean A01;
    public final aP A02 = aP.A01();
    public final /* synthetic */ C0166as A03;

    public C0165aq(C0166as c0166as) {
        this.A03 = c0166as;
    }

    /* JADX WARN: Code restructure failed: missing block: B:30:0x0048, code lost:
    
        if (r2 != r7.A00) goto L23;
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
    private void A00(boolean r16) throws java.io.IOException {
        /*
            r15 = this;
            X.as r4 = r15.A03
            monitor-enter(r4)
            X.a8 r6 = r4.A0A     // Catch: java.lang.Throwable -> Lb0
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
            X.bV r0 = r4.A03     // Catch: java.lang.Throwable -> Lab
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
            X.aP r7 = r15.A02     // Catch: java.lang.Throwable -> Lb0
            long r2 = r7.A00     // Catch: java.lang.Throwable -> Lb0
            long r2 = java.lang.Math.min(r0, r2)     // Catch: java.lang.Throwable -> Lb0
            long r0 = r0 - r2
            r4.A01 = r0     // Catch: java.lang.Throwable -> Lb0
            monitor-exit(r4)     // Catch: java.lang.Throwable -> Lb0
            r6.enter()
            X.av r8 = r4.A07     // Catch: java.lang.Throwable -> La6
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
            X.au r0 = r8.A0F     // Catch: java.lang.Throwable -> La6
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
            java.util.Map<java.lang.Integer, X.as> r1 = r8.A0A     // Catch: java.lang.InterruptedException -> L99 java.lang.Throwable -> L9f
            java.lang.Integer r0 = java.lang.Integer.valueOf(r9)     // Catch: java.lang.InterruptedException -> L99 java.lang.Throwable -> L9f
            boolean r0 = r1.containsKey(r0)     // Catch: java.lang.InterruptedException -> L99 java.lang.Throwable -> L9f
            if (r0 == 0) goto L92
            r8.wait()     // Catch: java.lang.InterruptedException -> L99 java.lang.Throwable -> L9f
            goto L5d
        L73:
            long r0 = java.lang.Math.min(r2, r4)     // Catch: java.lang.Throwable -> L9f
            int r11 = (int) r0     // Catch: java.lang.Throwable -> L9f
            X.au r12 = r8.A0F     // Catch: java.lang.Throwable -> L9f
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
            java.io.IOException r0 = kotlin.C0122Wf.A05(r0)     // Catch: java.lang.InterruptedException -> L99 java.lang.Throwable -> L9f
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
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C0165aq.A00(boolean):void");
    }

    @Override // kotlin.YA, java.io.Closeable, java.lang.AutoCloseable
    public final void close() throws IOException {
        C0166as c0166as = this.A03;
        synchronized (c0166as) {
            if (this.A00) {
                return;
            }
            if (!c0166as.A05.A01) {
                aP aPVar = this.A02;
                if (aPVar.A00 <= 0) {
                    av avVar = c0166as.A07;
                    avVar.A0F.A04(true, c0166as.A06, null, 0);
                } else {
                    while (aPVar.A00 > 0) {
                        A00(true);
                    }
                }
            }
            synchronized (c0166as) {
                this.A00 = true;
            }
            c0166as.A07.A0F.A01();
            c0166as.A02();
        }
    }

    @Override // kotlin.YA, java.io.Flushable
    public final void flush() throws IOException {
        C0166as c0166as = this.A03;
        synchronized (c0166as) {
            c0166as.A03();
        }
        while (this.A02.A00 > 0) {
            A00(false);
            c0166as.A07.A0F.A01();
        }
    }

    @Override // kotlin.YA
    public final ZG timeout() {
        return this.A03.A0A;
    }

    @Override // kotlin.YA
    public final void write(aP aPVar, long j) throws IOException {
        aP aPVar2 = this.A02;
        aPVar2.write(aPVar, j);
        while (aPVar2.A00 >= FramedStream.FramedDataSink.EMIT_BUFFER_SIZE) {
            A00(false);
        }
    }
}
