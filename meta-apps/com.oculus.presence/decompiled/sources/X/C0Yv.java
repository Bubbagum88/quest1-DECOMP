package X;

import okio.BufferedSource;
import okio.Source;
import okio.Timeout;

/* renamed from: X.0Yv, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Yv implements Source {
    public short A00;
    public byte A01;
    public int A02;
    public int A03;
    public int A04;
    public final BufferedSource A05;

    @Override // okio.Source, java.io.Closeable, java.lang.AutoCloseable
    public final void close() {
    }

    /* JADX WARN: Code restructure failed: missing block: B:20:0x009c, code lost:
    
        return -1;
     */
    @Override // okio.Source
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final long read(okio.Buffer r12, long r13) {
        /*
            r11 = this;
        L0:
            int r0 = r11.A02
            r9 = -1
            if (r0 != 0) goto L85
            okio.BufferedSource r8 = r11.A05
            short r0 = r11.A00
            long r0 = (long) r0
            r8.skip(r0)
            r6 = 0
            r11.A00 = r6
            byte r0 = r11.A01
            r0 = r0 & 4
            if (r0 != 0) goto L9c
            int r5 = r11.A04
            byte r0 = r8.readByte()
            r0 = r0 & 255(0xff, float:3.57E-43)
            int r1 = r0 << 16
            byte r0 = r8.readByte()
            r0 = r0 & 255(0xff, float:3.57E-43)
            int r0 = r0 << 8
            r1 = r1 | r0
            byte r0 = r8.readByte()
            r0 = r0 & 255(0xff, float:3.57E-43)
            r0 = r0 | r1
            r11.A02 = r0
            r11.A03 = r0
            byte r0 = r8.readByte()
            r0 = r0 & 255(0xff, float:3.57E-43)
            byte r4 = (byte) r0
            byte r0 = r8.readByte()
            r0 = r0 & 255(0xff, float:3.57E-43)
            byte r0 = (byte) r0
            r11.A01 = r0
            java.util.logging.Logger r7 = X.C0p1.A03
            java.util.logging.Level r0 = java.util.logging.Level.FINE
            boolean r0 = r7.isLoggable(r0)
            r3 = 1
            if (r0 == 0) goto L5d
            int r2 = r11.A04
            int r1 = r11.A03
            byte r0 = r11.A01
            java.lang.String r0 = X.C0p5.A00(r4, r0, r2, r1, r3)
            r7.fine(r0)
        L5d:
            int r1 = r8.readInt()
            r0 = 2147483647(0x7fffffff, float:NaN)
            r1 = r1 & r0
            r11.A04 = r1
            r0 = 9
            if (r4 != r0) goto L7a
            if (r1 == r5) goto L0
            java.lang.Object[] r1 = new java.lang.Object[r6]
            java.lang.String r0 = "TYPE_CONTINUATION streamId changed"
        L71:
            java.lang.String r0 = X.AnonymousClass002.A0s(r0, r1)
            java.io.IOException r0 = X.AnonymousClass002.A0e(r0)
            throw r0
        L7a:
            java.lang.Byte r0 = java.lang.Byte.valueOf(r4)
            java.lang.Object[] r1 = new java.lang.Object[]{r0}
            java.lang.String r0 = "%s != TYPE_CONTINUATION"
            goto L71
        L85:
            okio.BufferedSource r2 = r11.A05
            long r0 = (long) r0
            long r0 = java.lang.Math.min(r13, r0)
            long r3 = r2.read(r12, r0)
            int r0 = (r3 > r9 ? 1 : (r3 == r9 ? 0 : -1))
            if (r0 == 0) goto L9c
            int r0 = r11.A02
            long r1 = (long) r0
            long r1 = r1 - r3
            int r0 = (int) r1
            r11.A02 = r0
            return r3
        L9c:
            return r9
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0Yv.read(okio.Buffer, long):long");
    }

    @Override // okio.Source
    public final Timeout timeout() {
        return this.A05.timeout();
    }

    public C0Yv(BufferedSource bufferedSource) {
        this.A05 = bufferedSource;
    }
}
