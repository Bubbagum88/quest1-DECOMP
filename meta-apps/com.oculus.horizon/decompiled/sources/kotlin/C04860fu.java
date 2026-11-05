package kotlin;

/* renamed from: X.0fu, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C04860fu {
    public static final String[] A01;
    public static final String[] A02;
    public static final C05060gd A00 = C05060gd.A04("PRI * HTTP/2.0\r\n\r\nSM\r\n\r\n");
    public static final String[] A03 = {"DATA", "HEADERS", "PRIORITY", "RST_STREAM", "SETTINGS", "PUSH_PROMISE", "PING", "GOAWAY", "WINDOW_UPDATE", "CONTINUATION"};

    static {
        int i = 0;
        String[] strArr = new String[64];
        A02 = strArr;
        String[] strArr2 = new String[256];
        A01 = strArr2;
        for (int i2 = 0; i2 < 256; i2++) {
            strArr2[i2] = AnonymousClass000.A0W("%8s", new Object[]{Integer.toBinaryString(i2)}).replace(' ', '0');
        }
        strArr[0] = "";
        strArr[1] = "END_STREAM";
        int[] iArr = {1};
        strArr[8] = "PADDED";
        for (char c = 0; c < 1; c = 1) {
            int i3 = iArr[c];
            strArr[i3 | 8] = AnonymousClass000.A0U("|PADDED", AnonymousClass000.A0e(strArr[i3]));
        }
        strArr[4] = "END_HEADERS";
        strArr[32] = "PRIORITY";
        strArr[36] = "END_HEADERS|PRIORITY";
        int[] iArr2 = {4, 32, 36};
        int i4 = 0;
        do {
            int i5 = iArr2[i4];
            int i6 = iArr[0];
            int i7 = i6 | i5;
            strArr[i7] = C003303x.A04(strArr[i6], strArr[i5], '|');
            StringBuilder sbA0b = AnonymousClass000.A0b();
            sbA0b.append(strArr[i6]);
            sbA0b.append('|');
            sbA0b.append(strArr[i5]);
            strArr[i7 | 8] = AnonymousClass000.A0U("|PADDED", sbA0b);
            i4++;
        } while (i4 < 3);
        do {
            if (strArr[i] == null) {
                strArr[i] = A01[i];
            }
            i++;
        } while (i < 64);
    }

    /* JADX WARN: Removed duplicated region for block: B:40:0x0069  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static java.lang.String A00(boolean r6, int r7, int r8, byte r9, byte r10) {
        /*
            java.lang.String[] r1 = kotlin.C04860fu.A03
            int r0 = r1.length
            r5 = 0
            r3 = 1
            if (r9 >= r0) goto L6e
            r0 = r1[r9]
        L9:
            if (r10 != 0) goto L2d
            java.lang.String r4 = ""
        Ld:
            r1 = 5
            java.lang.Object[] r2 = new java.lang.Object[r1]
            if (r6 == 0) goto L2a
            java.lang.String r1 = "<<"
        L14:
            r2[r5] = r1
            kotlin.AnonymousClass000.A1G(r2, r7, r3)
            r1 = 2
            kotlin.AnonymousClass000.A1G(r2, r8, r1)
            r1 = 3
            r2[r1] = r0
            r0 = 4
            r2[r0] = r4
            java.lang.String r0 = "%s 0x%08x %5d %-13s %s"
            java.lang.String r0 = kotlin.AnonymousClass000.A0W(r0, r2)
            return r0
        L2a:
            java.lang.String r1 = ">>"
            goto L14
        L2d:
            r1 = 2
            if (r9 == r1) goto L69
            r1 = 3
            if (r9 == r1) goto L69
            r1 = 4
            if (r9 == r1) goto L64
            r1 = 6
            if (r9 == r1) goto L64
            r1 = 7
            if (r9 == r1) goto L69
            r1 = 8
            if (r9 == r1) goto L69
            java.lang.String[] r2 = kotlin.C04860fu.A02
            int r1 = r2.length
            if (r10 < r1) goto L47
            java.lang.String[] r2 = kotlin.C04860fu.A01
        L47:
            r4 = r2[r10]
            r1 = 5
            if (r9 != r1) goto L59
            r1 = r10 & 4
            if (r1 == 0) goto Ld
            java.lang.String r2 = "HEADERS"
            java.lang.String r1 = "PUSH_PROMISE"
        L54:
            java.lang.String r4 = r4.replace(r2, r1)
            goto Ld
        L59:
            if (r9 != 0) goto Ld
            r1 = r10 & 32
            if (r1 == 0) goto Ld
            java.lang.String r2 = "PRIORITY"
            java.lang.String r1 = "COMPRESSED"
            goto L54
        L64:
            if (r10 != r3) goto L69
            java.lang.String r4 = "ACK"
            goto Ld
        L69:
            java.lang.String[] r1 = kotlin.C04860fu.A01
            r4 = r1[r10]
            goto Ld
        L6e:
            java.lang.Object[] r1 = new java.lang.Object[r3]
            java.lang.Byte r0 = java.lang.Byte.valueOf(r9)
            r1[r5] = r0
            java.lang.String r0 = "0x%02x"
            java.lang.String r0 = kotlin.AnonymousClass000.A0W(r0, r1)
            goto L9
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C04860fu.A00(boolean, int, int, byte, byte):java.lang.String");
    }
}
