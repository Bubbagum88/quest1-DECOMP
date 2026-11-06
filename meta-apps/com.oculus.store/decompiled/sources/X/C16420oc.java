package X;

import java.io.IOException;
import java.util.Locale;

/* renamed from: X.0oc, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C16420oc {
    public static final String[] A01;
    public static final String[] A02;
    public static final C1L8 A00 = C1L6.A01("PRI * HTTP/2.0\r\n\r\nSM\r\n\r\n");
    public static final String[] A03 = {"DATA", "HEADERS", "PRIORITY", "RST_STREAM", "SETTINGS", "PUSH_PROMISE", "PING", "GOAWAY", "WINDOW_UPDATE", "CONTINUATION"};

    static {
        int i = 0;
        String[] strArr = new String[64];
        A02 = strArr;
        String[] strArr2 = new String[256];
        A01 = strArr2;
        for (int i2 = 0; i2 < 256; i2++) {
            Object[] objArr = {Integer.toBinaryString(i2)};
            byte[] bArr = AbstractC25731Ku.A07;
            strArr2[i2] = String.format(Locale.US, "%8s", objArr).replace(' ', '0');
        }
        strArr[0] = "";
        strArr[1] = "END_STREAM";
        strArr[8] = "PADDED";
        int i3 = new int[]{1}[0];
        strArr[i3 | 8] = AbstractC10410d4.A0G(strArr[i3], "|PADDED");
        strArr[4] = "END_HEADERS";
        strArr[32] = "PRIORITY";
        strArr[36] = "END_HEADERS|PRIORITY";
        int[] iArr = {4, 32, 36};
        int i4 = 0;
        do {
            int i5 = iArr[i4];
            int i6 = i3 | i5;
            strArr[i6] = AbstractC10410d4.A0I(strArr[i3], strArr[i5], '|');
            StringBuilder sb = new StringBuilder();
            sb.append(strArr[i3]);
            sb.append('|');
            sb.append(strArr[i5]);
            sb.append("|PADDED");
            strArr[i6 | 8] = sb.toString();
            i4++;
        } while (i4 < 3);
        do {
            if (strArr[i] == null) {
                strArr[i] = strArr2[i];
            }
            i++;
        } while (i < 64);
    }

    /* JADX WARN: Removed duplicated region for block: B:39:0x0068  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static java.lang.String A00(byte r5, byte r6, int r7, int r8, boolean r9) {
        /*
            java.lang.String[] r1 = X.C16420oc.A03
            r0 = 10
            r3 = 1
            if (r5 >= r0) goto L6d
            r0 = r1[r5]
        L9:
            if (r6 != 0) goto L2b
            java.lang.String r4 = ""
        Ld:
            if (r9 == 0) goto L28
            java.lang.String r3 = "<<"
        L11:
            java.lang.Integer r2 = java.lang.Integer.valueOf(r7)
            java.lang.Integer r1 = java.lang.Integer.valueOf(r8)
            java.lang.Object[] r2 = new java.lang.Object[]{r3, r2, r1, r0, r4}
            java.lang.String r1 = "%s 0x%08x %5d %-13s %s"
            byte[] r0 = X.AbstractC25731Ku.A07
            java.util.Locale r0 = java.util.Locale.US
            java.lang.String r0 = java.lang.String.format(r0, r1, r2)
            return r0
        L28:
            java.lang.String r3 = ">>"
            goto L11
        L2b:
            r1 = 2
            if (r5 == r1) goto L68
            r1 = 3
            if (r5 == r1) goto L68
            r1 = 4
            if (r5 == r1) goto L63
            r1 = 6
            if (r5 == r1) goto L63
            r1 = 7
            if (r5 == r1) goto L68
            r1 = 8
            if (r5 == r1) goto L68
            java.lang.String[] r2 = X.C16420oc.A02
            r1 = 64
            if (r6 < r1) goto L46
            java.lang.String[] r2 = X.C16420oc.A01
        L46:
            r4 = r2[r6]
            r1 = 5
            if (r5 != r1) goto L58
            r1 = r6 & 4
            if (r1 == 0) goto Ld
            java.lang.String r2 = "HEADERS"
            java.lang.String r1 = "PUSH_PROMISE"
        L53:
            java.lang.String r4 = r4.replace(r2, r1)
            goto Ld
        L58:
            if (r5 != 0) goto Ld
            r1 = r6 & 32
            if (r1 == 0) goto Ld
            java.lang.String r2 = "PRIORITY"
            java.lang.String r1 = "COMPRESSED"
            goto L53
        L63:
            if (r6 != r3) goto L68
            java.lang.String r4 = "ACK"
            goto Ld
        L68:
            java.lang.String[] r1 = X.C16420oc.A01
            r4 = r1[r6]
            goto Ld
        L6d:
            java.lang.Byte r0 = java.lang.Byte.valueOf(r5)
            java.lang.Object[] r2 = new java.lang.Object[]{r0}
            java.lang.String r1 = "0x%02x"
            byte[] r0 = X.AbstractC25731Ku.A07
            java.util.Locale r0 = java.util.Locale.US
            java.lang.String r0 = java.lang.String.format(r0, r1, r2)
            goto L9
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C16420oc.A00(byte, byte, int, int, boolean):java.lang.String");
    }

    public static void A01(String str, Object... objArr) throws IOException {
        byte[] bArr = AbstractC25731Ku.A07;
        throw AnonymousClass000.A0T(String.format(Locale.US, str, objArr));
    }
}
