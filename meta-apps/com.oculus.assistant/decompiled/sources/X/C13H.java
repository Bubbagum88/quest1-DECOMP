package X;

import com.facebook.assistant.oacr.OacrConstants;

/* renamed from: X.13H, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C13H {
    public static final String[] A01;
    public static final String[] A02;
    public static final C13I A00 = C13I.A03("PRI * HTTP/2.0\r\n\r\nSM\r\n\r\n");
    public static final String[] A03 = {"DATA", "HEADERS", "PRIORITY", "RST_STREAM", "SETTINGS", "PUSH_PROMISE", "PING", "GOAWAY", "WINDOW_UPDATE", "CONTINUATION"};

    static {
        int i = 0;
        String[] strArr = new String[64];
        A02 = strArr;
        String[] strArr2 = new String[C1L6.FLAG_TMP_DETACHED];
        A01 = strArr2;
        for (int i2 = 0; i2 < 256; i2++) {
            strArr2[i2] = C0S9.A0i("%8s", new Object[]{Integer.toBinaryString(i2)}).replace(' ', '0');
        }
        strArr[0] = OacrConstants.AUTO_SPEECH_DOMAIN;
        strArr[1] = "END_STREAM";
        int[] iArr = {1};
        strArr[8] = "PADDED";
        for (char c = 0; c < 1; c = 1) {
            int i3 = iArr[c];
            strArr[i3 | 8] = AnonymousClass002.A02(strArr[i3], "|PADDED");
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
            strArr[i7] = AnonymousClass002.A04(strArr[i6], strArr[i5], '|');
            StringBuilder A0L = AnonymousClass000.A0L();
            A0L.append(strArr[i6]);
            A0L.append('|');
            A0L.append(strArr[i5]);
            strArr[i7 | 8] = AnonymousClass000.A0G("|PADDED", A0L);
            i4++;
        } while (i4 < 3);
        do {
            if (strArr[i] == null) {
                strArr[i] = A01[i];
            }
            i++;
        } while (i < 64);
    }

    public static String A00(byte b, byte b2, int i, int i2, boolean z) {
        String str;
        String str2;
        String str3;
        String[] strArr = A03;
        String A0i = b < strArr.length ? strArr[b] : C0S9.A0i("0x%02x", new Object[]{Byte.valueOf(b)});
        if (b2 == 0) {
            str = OacrConstants.AUTO_SPEECH_DOMAIN;
        } else {
            if (b != 2 && b != 3) {
                if (b == 4 || b == 6) {
                    if (b2 == 1) {
                        str = "ACK";
                    }
                } else if (b != 7 && b != 8) {
                    String[] strArr2 = A02;
                    if (b2 >= strArr2.length) {
                        strArr2 = A01;
                    }
                    str = strArr2[b2];
                    if (b == 5) {
                        if ((b2 & 4) != 0) {
                            str2 = "HEADERS";
                            str3 = "PUSH_PROMISE";
                            str = str.replace(str2, str3);
                        }
                    } else if (b == 0 && (b2 & 32) != 0) {
                        str2 = "PRIORITY";
                        str3 = "COMPRESSED";
                        str = str.replace(str2, str3);
                    }
                }
            }
            str = A01[b2];
        }
        return C0S9.A0i("%s 0x%08x %5d %-13s %s", new Object[]{z ? "<<" : ">>", Integer.valueOf(i), Integer.valueOf(i2), A0i, str});
    }
}
