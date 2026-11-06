package X;

/* renamed from: X.1do, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C30781do {
    public int A00;
    public String A01;
    public byte[] A02;

    public static void A00(C30781do c30781do, int i) {
        byte[] bArr = c30781do.A02;
        int length = bArr.length;
        if (i > length) {
            byte[] bArr2 = new byte[length * 2];
            c30781do.A02 = bArr2;
            System.arraycopy(bArr, 0, bArr2, 0, bArr.length);
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:34:0x0055, code lost:
    
        if (r6[2] == 0) goto L36;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.String A01() {
        /*
            r10 = this;
            java.lang.String r8 = r10.A01
            if (r8 != 0) goto L2f
            int r9 = r10.A00
            java.lang.String r8 = "UTF-8"
            r7 = 2
            if (r9 < r7) goto L2d
            byte[] r6 = r10.A02
            r0 = 0
            r0 = r6[r0]
            java.lang.String r5 = "UTF-32"
            r4 = 254(0xfe, float:3.56E-43)
            r3 = 1
            r2 = 4
            r1 = 255(0xff, float:3.57E-43)
            if (r0 != 0) goto L33
            if (r9 < r2) goto L30
            r0 = r6[r3]
            if (r0 != 0) goto L30
            r0 = r6[r7]
            r0 = r0 & r1
            if (r0 != r4) goto L58
            r0 = 3
            r0 = r6[r0]
            r0 = r0 & r1
            if (r0 != r1) goto L58
            java.lang.String r8 = "UTF-32BE"
        L2d:
            r10.A01 = r8
        L2f:
            return r8
        L30:
            java.lang.String r8 = "UTF-16BE"
            goto L2d
        L33:
            r1 = r0 & 255(0xff, float:3.57E-43)
            r0 = 128(0x80, float:1.8E-43)
            if (r1 >= r0) goto L49
            r0 = r6[r3]
            if (r0 != 0) goto L2d
            if (r9 < r2) goto L46
            r0 = r6[r7]
            if (r0 != 0) goto L46
            java.lang.String r8 = "UTF-32LE"
            goto L2d
        L46:
            java.lang.String r8 = "UTF-16LE"
            goto L2d
        L49:
            r0 = 239(0xef, float:3.35E-43)
            if (r1 == r0) goto L2d
            java.lang.String r8 = "UTF-16"
            if (r1 == r4) goto L2d
            if (r9 < r2) goto L2d
            r0 = r6[r7]
            if (r0 == 0) goto L58
            goto L2d
        L58:
            r10.A01 = r5
            return r5
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C30781do.A01():java.lang.String");
    }

    public final void A02(byte[] bArr) {
        int length = bArr.length;
        A00(this, this.A00 + length);
        System.arraycopy(bArr, 0, this.A02, this.A00, length);
        this.A00 += length;
    }
}
