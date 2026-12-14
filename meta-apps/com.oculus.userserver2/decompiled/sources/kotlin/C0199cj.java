package kotlin;

import com.facebook.acra.util.HttpRequest;

/* renamed from: X.cj, reason: case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C0199cj {
    public static final String[] A01;
    public static final String[] A02;
    public static final aK A00 = aK.A04("PRI * HTTP/2.0\r\n\r\nSM\r\n\r\n");
    public static final String[] A03 = {"DATA", "HEADERS", "PRIORITY", "RST_STREAM", "SETTINGS", "PUSH_PROMISE", "PING", "GOAWAY", "WINDOW_UPDATE", "CONTINUATION"};

    static {
        int i = 0;
        String[] strArr = new String[64];
        A02 = strArr;
        String[] strArr2 = new String[HttpRequest.CHAR_ARRAY_BUFFER_SIZE];
        A01 = strArr2;
        for (int i2 = 0; i2 < 256; i2++) {
            strArr2[i2] = C0122Wf.A0D("%8s", new Object[]{Integer.toBinaryString(i2)}).replace(' ', '0');
        }
        strArr[0] = "";
        strArr[1] = "END_STREAM";
        int[] iArr = {1};
        strArr[8] = "PADDED";
        for (char c = 0; c < 1; c = 1) {
            int i3 = iArr[c];
            strArr[i3 | 8] = C0Z.A02(strArr[i3], "|PADDED");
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
            strArr[i7] = C0Z.A03(strArr[i6], strArr[i5], '|');
            StringBuilder A0K = AnonymousClass00.A0K();
            A0K.append(strArr[i6]);
            A0K.append('|');
            A0K.append(strArr[i5]);
            strArr[i7 | 8] = AnonymousClass00.A0G("|PADDED", A0K);
            i4++;
        } while (i4 < 3);
        do {
            if (strArr[i] == null) {
                strArr[i] = A01[i];
            }
            i++;
        } while (i < 64);
    }

    public static String A00(boolean z, int i, int i2, byte b, byte b2) {
        String str;
        String str2;
        String str3;
        String[] strArr = A03;
        String A0D = b < strArr.length ? strArr[b] : C0122Wf.A0D("0x%02x", new Object[]{Byte.valueOf(b)});
        if (b2 == 0) {
            str = "";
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
        return C0122Wf.A0D("%s 0x%08x %5d %-13s %s", new Object[]{z ? "<<" : ">>", Integer.valueOf(i), Integer.valueOf(i2), A0D, str});
    }
}
