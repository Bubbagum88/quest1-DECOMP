package X;

/* renamed from: X.1Mr, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C26201Mr implements C1L4 {
    public byte A00;
    public int A01;
    public int A02;
    public int A03;
    public short A04;
    public final InterfaceC26221Mt A05;

    public C26201Mr(InterfaceC26221Mt interfaceC26221Mt) {
        this.A05 = interfaceC26221Mt;
    }

    /* JADX WARN: Code restructure failed: missing block: B:20:0x009b, code lost:
    
        return -1;
     */
    @Override // X.C1L4
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final long AJW(X.C26051Mc r10, long r11) throws java.io.IOException {
        /*
            r9 = this;
        L0:
            int r0 = r9.A01
            r6 = -1
            if (r0 != 0) goto L84
            X.1Mt r8 = r9.A05
            short r0 = r9.A04
            long r0 = (long) r0
            r8.AMq(r0)
            r5 = 0
            r9.A04 = r5
            byte r0 = r9.A00
            r0 = r0 & 4
            if (r0 != 0) goto L9b
            int r6 = r9.A03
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
            r9.A01 = r0
            r9.A02 = r0
            byte r0 = r8.readByte()
            r0 = r0 & 255(0xff, float:3.57E-43)
            byte r4 = (byte) r0
            byte r0 = r8.readByte()
            r0 = r0 & 255(0xff, float:3.57E-43)
            byte r0 = (byte) r0
            r9.A00 = r0
            java.util.logging.Logger r7 = X.C1MP.A03
            java.util.logging.Level r0 = java.util.logging.Level.FINE
            boolean r0 = r7.isLoggable(r0)
            r3 = 1
            if (r0 == 0) goto L5d
            int r2 = r9.A03
            int r1 = r9.A02
            byte r0 = r9.A00
            java.lang.String r0 = X.C16420oc.A00(r4, r0, r2, r1, r3)
            r7.fine(r0)
        L5d:
            int r1 = r8.readInt()
            r0 = 2147483647(0x7fffffff, float:NaN)
            r1 = r1 & r0
            r9.A03 = r1
            r0 = 9
            if (r4 != r0) goto L79
            if (r1 == r6) goto L0
            java.lang.String r1 = "TYPE_CONTINUATION streamId changed"
            java.lang.Object[] r0 = new java.lang.Object[r5]
        L71:
            X.C16420oc.A01(r1, r0)
            X.03u r0 = X.C008403u.createAndThrow()
            throw r0
        L79:
            java.lang.Byte r0 = java.lang.Byte.valueOf(r4)
            java.lang.Object[] r0 = new java.lang.Object[]{r0}
            java.lang.String r1 = "%s != TYPE_CONTINUATION"
            goto L71
        L84:
            X.1Mt r2 = r9.A05
            long r0 = (long) r0
            long r0 = java.lang.Math.min(r11, r0)
            long r3 = r2.AJW(r10, r0)
            int r0 = (r3 > r6 ? 1 : (r3 == r6 ? 0 : -1))
            if (r0 == 0) goto L9b
            int r0 = r9.A01
            long r1 = (long) r0
            long r1 = r1 - r3
            int r0 = (int) r1
            r9.A01 = r0
            return r3
        L9b:
            return r6
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C26201Mr.AJW(X.1Mc, long):long");
    }

    @Override // X.C1L4
    public final C1N0 ANR() {
        return this.A05.ANR();
    }

    @Override // X.C1L4, java.io.Closeable, java.lang.AutoCloseable
    public final void close() {
    }
}
