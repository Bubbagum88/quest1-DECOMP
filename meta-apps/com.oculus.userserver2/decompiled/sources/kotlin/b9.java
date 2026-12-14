package kotlin;

import java.io.IOException;

/* loaded from: classes2.dex */
public final class b9 implements InterfaceC0124Wq {
    public short A00;
    public byte A01;
    public int A02;
    public int A03;
    public int A04;
    public final ab A05;

    @Override // kotlin.InterfaceC0124Wq, java.io.Closeable, java.lang.AutoCloseable
    public final void close() throws IOException {
    }

    /* JADX WARN: Code restructure failed: missing block: B:20:0x0080, code lost:
    
        return -1;
     */
    @Override // kotlin.InterfaceC0124Wq
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final long read(kotlin.aP r12, long r13) throws java.io.IOException {
        /*
            r11 = this;
        L0:
            int r0 = r11.A02
            r9 = -1
            if (r0 != 0) goto L69
            X.ab r8 = r11.A05
            short r0 = r11.A00
            long r0 = (long) r0
            r8.A2w(r0)
            r6 = 0
            r11.A00 = r6
            byte r0 = r11.A01
            r0 = r0 & 4
            if (r0 != 0) goto L80
            int r5 = r11.A04
            int r0 = kotlin.ab.A01(r8)
            r11.A02 = r0
            r11.A03 = r0
            int r0 = kotlin.ab.A00(r8)
            byte r4 = (byte) r0
            int r0 = kotlin.ab.A00(r8)
            byte r0 = (byte) r0
            r11.A01 = r0
            java.util.logging.Logger r7 = kotlin.C0169aw.A03
            java.util.logging.Level r0 = java.util.logging.Level.FINE
            boolean r0 = r7.isLoggable(r0)
            r3 = 1
            if (r0 == 0) goto L45
            int r2 = r11.A04
            int r1 = r11.A03
            byte r0 = r11.A01
            java.lang.String r0 = kotlin.C0199cj.A00(r3, r2, r1, r4, r0)
            r7.fine(r0)
        L45:
            int r1 = kotlin.ab.A02(r8)
            r11.A04 = r1
            r0 = 9
            if (r4 != r0) goto L5e
            if (r1 == r5) goto L0
            java.lang.Object[] r1 = new java.lang.Object[r6]
            java.lang.String r0 = "TYPE_CONTINUATION streamId changed"
        L55:
            java.lang.String r0 = kotlin.C0122Wf.A0D(r0, r1)
            java.io.IOException r0 = kotlin.C0122Wf.A05(r0)
            throw r0
        L5e:
            java.lang.Byte r0 = java.lang.Byte.valueOf(r4)
            java.lang.Object[] r1 = new java.lang.Object[]{r0}
            java.lang.String r0 = "%s != TYPE_CONTINUATION"
            goto L55
        L69:
            X.ab r2 = r11.A05
            long r0 = (long) r0
            long r0 = java.lang.Math.min(r13, r0)
            long r3 = r2.read(r12, r0)
            int r0 = (r3 > r9 ? 1 : (r3 == r9 ? 0 : -1))
            if (r0 == 0) goto L80
            int r0 = r11.A02
            long r1 = (long) r0
            long r1 = r1 - r3
            int r0 = (int) r1
            r11.A02 = r0
            return r3
        L80:
            return r9
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.b9.read(X.aP, long):long");
    }

    @Override // kotlin.InterfaceC0124Wq
    public final ZG timeout() {
        return this.A05.timeout();
    }

    public b9(ab abVar) {
        this.A05 = abVar;
    }
}
