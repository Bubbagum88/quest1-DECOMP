package X;

/* renamed from: X.14f, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C134414f implements AnonymousClass144 {
    public short A00;
    public byte A01;
    public int A02;
    public int A03;
    public int A04;
    public final InterfaceC132413j A05;

    @Override // X.AnonymousClass144, java.io.Closeable, java.lang.AutoCloseable, java.nio.channels.Channel, X.AnonymousClass142
    public final void close() {
    }

    /* JADX WARN: Code restructure failed: missing block: B:20:0x009c, code lost:
    
        return -1;
     */
    @Override // X.AnonymousClass144
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final long A5P(X.C13a r12, long r13) {
        /*
            r11 = this;
        L0:
            int r0 = r11.A02
            r9 = -1
            if (r0 != 0) goto L85
            X.13j r8 = r11.A05
            short r0 = r11.A00
            long r0 = (long) r0
            r8.A6L(r0)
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
            java.util.logging.Logger r7 = X.C14Q.A03
            java.util.logging.Level r0 = java.util.logging.Level.FINE
            boolean r0 = r7.isLoggable(r0)
            r3 = 1
            if (r0 == 0) goto L5d
            int r2 = r11.A04
            int r1 = r11.A03
            byte r0 = r11.A01
            java.lang.String r0 = X.C13H.A00(r4, r0, r2, r1, r3)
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
            java.lang.String r0 = X.C0S9.A0i(r0, r1)
            java.io.IOException r0 = X.C0S9.A0P(r0)
            throw r0
        L7a:
            java.lang.Byte r0 = java.lang.Byte.valueOf(r4)
            java.lang.Object[] r1 = new java.lang.Object[]{r0}
            java.lang.String r0 = "%s != TYPE_CONTINUATION"
            goto L71
        L85:
            X.13j r2 = r11.A05
            long r0 = (long) r0
            long r0 = java.lang.Math.min(r13, r0)
            long r3 = r2.A5P(r12, r0)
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
        throw new UnsupportedOperationException("Method not decompiled: X.C134414f.A5P(X.13a, long):long");
    }

    @Override // X.AnonymousClass144, X.AnonymousClass142
    public final C133413t A6Z() {
        return this.A05.A6Z();
    }

    public C134414f(InterfaceC132413j interfaceC132413j) {
        this.A05 = interfaceC132413j;
    }
}
