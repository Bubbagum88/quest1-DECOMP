package kotlin;

import java.io.IOException;

/* renamed from: X.0Av, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C01120Av implements InterfaceC05190gs {
    public short A00;
    public byte A01;
    public int A02;
    public int A03;
    public int A04;
    public final C0AW A05;

    @Override // kotlin.InterfaceC05190gs, java.io.Closeable, java.lang.AutoCloseable, java.nio.channels.Channel
    public final void close() throws IOException {
    }

    /* JADX WARN: Code restructure failed: missing block: B:20:0x009c, code lost:
    
        return -1;
     */
    @Override // kotlin.InterfaceC05190gs
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final long read(kotlin.C06P r10, long r11) throws java.io.IOException {
        /*
            r9 = this;
        L0:
            int r0 = r9.A02
            r5 = -1
            if (r0 != 0) goto L85
            X.0AW r8 = r9.A05
            short r0 = r9.A00
            long r0 = (long) r0
            r8.A7z(r0)
            r4 = 0
            r9.A00 = r4
            byte r0 = r9.A01
            r0 = r0 & 4
            if (r0 != 0) goto L9c
            int r6 = r9.A04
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
            r9.A02 = r0
            r9.A03 = r0
            byte r0 = r8.readByte()
            r0 = r0 & 255(0xff, float:3.57E-43)
            byte r5 = (byte) r0
            byte r0 = r8.readByte()
            r0 = r0 & 255(0xff, float:3.57E-43)
            byte r0 = (byte) r0
            r9.A01 = r0
            java.util.logging.Logger r7 = kotlin.C04900fy.A03
            java.util.logging.Level r0 = java.util.logging.Level.FINE
            boolean r0 = r7.isLoggable(r0)
            r3 = 1
            if (r0 == 0) goto L5d
            int r2 = r9.A04
            int r1 = r9.A03
            byte r0 = r9.A01
            java.lang.String r0 = kotlin.C04860fu.A00(r3, r2, r1, r5, r0)
            r7.fine(r0)
        L5d:
            int r1 = r8.readInt()
            r0 = 2147483647(0x7fffffff, float:NaN)
            r1 = r1 & r0
            r9.A04 = r1
            r0 = 9
            if (r5 != r0) goto L7a
            if (r1 == r6) goto L0
            java.lang.Object[] r1 = new java.lang.Object[r4]
            java.lang.String r0 = "TYPE_CONTINUATION streamId changed"
        L71:
            java.lang.String r0 = kotlin.AnonymousClass000.A0W(r0, r1)
            java.io.IOException r0 = kotlin.AnonymousClass000.A0E(r0)
            throw r0
        L7a:
            java.lang.Object[] r1 = new java.lang.Object[r3]
            java.lang.Byte r0 = java.lang.Byte.valueOf(r5)
            r1[r4] = r0
            java.lang.String r0 = "%s != TYPE_CONTINUATION"
            goto L71
        L85:
            X.0AW r2 = r9.A05
            long r0 = (long) r0
            long r0 = java.lang.Math.min(r11, r0)
            long r3 = r2.read(r10, r0)
            int r0 = (r3 > r5 ? 1 : (r3 == r5 ? 0 : -1))
            if (r0 == 0) goto L9c
            int r0 = r9.A02
            long r1 = (long) r0
            long r1 = r1 - r3
            int r0 = (int) r1
            r9.A02 = r0
            return r3
        L9c:
            return r5
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C01120Av.read(X.06P, long):long");
    }

    @Override // kotlin.InterfaceC05190gs
    public final C05230gw timeout() {
        return this.A05.timeout();
    }

    public C01120Av(C0AW c0aw) {
        this.A05 = c0aw;
    }
}
