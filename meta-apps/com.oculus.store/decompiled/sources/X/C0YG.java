package X;

/* renamed from: X.0YG, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0YG {
    public static final int[] A00 = {2002, 2000, 1920, 1601, 1600, 1001, 1000, 960, 800, 800, 480, 400, 400, 2048};

    /* JADX WARN: Removed duplicated region for block: B:104:0x0176  */
    /* JADX WARN: Removed duplicated region for block: B:112:0x01ae  */
    /* JADX WARN: Removed duplicated region for block: B:123:0x01e5  */
    /* JADX WARN: Removed duplicated region for block: B:125:0x01eb  */
    /* JADX WARN: Removed duplicated region for block: B:128:0x01f8  */
    /* JADX WARN: Removed duplicated region for block: B:134:0x020d  */
    /* JADX WARN: Removed duplicated region for block: B:136:0x0211  */
    /* JADX WARN: Removed duplicated region for block: B:154:0x0238  */
    /* JADX WARN: Removed duplicated region for block: B:167:0x025b  */
    /* JADX WARN: Removed duplicated region for block: B:16:0x004c  */
    /* JADX WARN: Removed duplicated region for block: B:22:0x0061  */
    /* JADX WARN: Removed duplicated region for block: B:25:0x006d  */
    /* JADX WARN: Removed duplicated region for block: B:32:0x008a  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static X.C0SU A00(androidx.media3.common.DrmInitData r21, X.C08430Yp r22, java.lang.String r23, java.lang.String r24) {
        /*
            Method dump skipped, instructions count: 768
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0YG.A00(androidx.media3.common.DrmInitData, X.0Yp, java.lang.String, java.lang.String):X.0SU");
    }

    /* JADX WARN: Removed duplicated region for block: B:39:0x008a  */
    /* JADX WARN: Removed duplicated region for block: B:43:0x0092  */
    /* JADX WARN: Removed duplicated region for block: B:46:0x0097  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static X.C0Y2 A01(X.C0YE r10) {
        /*
            r0 = 16
            int r1 = r10.A07(r0)
            int r6 = r10.A07(r0)
            r0 = 65535(0xffff, float:9.1834E-41)
            r9 = 4
            if (r6 != r0) goto L99
            r0 = 24
            int r6 = r10.A07(r0)
            r0 = 7
        L17:
            int r6 = r6 + r0
            r0 = 44097(0xac41, float:6.1793E-41)
            if (r1 != r0) goto L1f
            int r6 = r6 + 2
        L1f:
            r8 = 2
            int r0 = r10.A07(r8)
            r7 = 3
            if (r0 != r7) goto L30
        L27:
            r10.A07(r8)
            boolean r0 = r10.A0H()
            if (r0 != 0) goto L27
        L30:
            r0 = 10
            int r2 = r10.A07(r0)
            boolean r0 = r10.A0H()
            if (r0 == 0) goto L45
            int r0 = r10.A07(r7)
            if (r0 <= 0) goto L45
            r10.A0B(r8)
        L45:
            boolean r0 = r10.A0H()
            r1 = 48000(0xbb80, float:6.7262E-41)
            r5 = 44100(0xac44, float:6.1797E-41)
            if (r0 == 0) goto L54
            r5 = 48000(0xbb80, float:6.7262E-41)
        L54:
            r0 = 44100(0xac44, float:6.1797E-41)
            int r4 = r10.A07(r9)
            if (r5 != r0) goto L6b
            r0 = 13
            if (r4 != r0) goto L97
            int[] r0 = X.C0YG.A00
            r3 = r0[r4]
        L65:
            X.0Y2 r0 = new X.0Y2
            r0.<init>(r5, r6, r3)
            return r0
        L6b:
            if (r5 != r1) goto L97
            int[] r1 = X.C0YG.A00
            r0 = 14
            if (r4 >= r0) goto L97
            r3 = r1[r4]
            int r2 = r2 % 5
            r1 = 8
            r0 = 1
            if (r2 == r0) goto L92
            r0 = 11
            if (r2 == r8) goto L8d
            if (r2 == r7) goto L92
            if (r2 != r9) goto L65
            if (r4 == r7) goto L8a
            if (r4 == r1) goto L8a
            if (r4 != r0) goto L65
        L8a:
            int r3 = r3 + 1
            goto L65
        L8d:
            if (r4 == r1) goto L8a
            if (r4 != r0) goto L65
            goto L8a
        L92:
            if (r4 == r7) goto L8a
            if (r4 != r1) goto L65
            goto L8a
        L97:
            r3 = 0
            goto L65
        L99:
            r0 = 4
            goto L17
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0YG.A01(X.0YE):X.0Y2");
    }

    public static void A02(C0YE c0ye) throws C06690Rt {
        int iA07 = c0ye.A07(6);
        if (iA07 < 2 || iA07 > 42) {
            throw C06690Rt.A01(String.format("Invalid language tag bytes number: %d. Must be between 2 and 42.", AnonymousClass001.A1Y(iA07)));
        }
        c0ye.A0B(iA07 * 8);
    }

    public static void A03(C0YE c0ye, C0YH c0yh) throws C06690Rt {
        int iA07 = c0ye.A07(5);
        c0ye.A0B(2);
        C0YE.A03(c0ye, 5);
        if (iA07 >= 7 && iA07 <= 10) {
            c0ye.A09();
        }
        if (c0ye.A0H()) {
            int iA072 = c0ye.A07(3);
            if (c0yh.A00 == -1 && iA07 >= 0 && iA07 <= 15 && (iA072 == 0 || iA072 == 1)) {
                c0yh.A00 = iA07;
            }
            if (c0ye.A0H()) {
                A02(c0ye);
            }
        }
    }

    public static void A04(C0YE c0ye, C0YH c0yh) throws C06690Rt {
        int i;
        boolean zA04 = C0YE.A04(c0ye, 2);
        int iA07 = c0ye.A07(8);
        for (int i2 = 0; i2 < iA07; i2++) {
            if (C0YE.A04(c0ye, 2)) {
                c0ye.A0B(5);
            }
            if (zA04) {
                i = 24;
            } else {
                i = 4;
                if (c0ye.A0H()) {
                    if (!c0ye.A0H()) {
                        c0ye.A0B(4);
                    }
                    c0yh.A02 = C0YE.A00(c0ye, 6);
                }
            }
            c0ye.A0B(i);
        }
        if (c0ye.A0H() && C0YE.A04(c0ye, 3)) {
            A02(c0ye);
        }
    }

    public static void A05(C08430Yp c08430Yp, int i) {
        c08430Yp.A0O(7);
        byte[] bArr = c08430Yp.A02;
        bArr[0] = -84;
        bArr[1] = 64;
        bArr[2] = -1;
        bArr[3] = -1;
        bArr[4] = (byte) ((i >> 16) & 255);
        bArr[5] = (byte) ((i >> 8) & 255);
        bArr[6] = (byte) (i & 255);
    }
}
