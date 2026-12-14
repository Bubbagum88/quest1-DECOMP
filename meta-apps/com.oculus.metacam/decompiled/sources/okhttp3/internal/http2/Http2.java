package okhttp3.internal.http2;

import java.io.IOException;
import java.util.Locale;
import okio.ByteString;

/* loaded from: classes.dex */
public final class Http2 {
    public static final String[] BINARY;
    public static final String[] FLAGS;
    public static final ByteString CONNECTION_PREFACE = ByteString.encodeUtf8("PRI * HTTP/2.0\r\n\r\nSM\r\n\r\n");
    public static final String[] FRAME_NAMES = {"DATA", "HEADERS", "PRIORITY", "RST_STREAM", "SETTINGS", "PUSH_PROMISE", "PING", "GOAWAY", "WINDOW_UPDATE", "CONTINUATION"};

    static {
        int i = 0;
        String[] strArr = new String[64];
        FLAGS = strArr;
        String[] strArr2 = new String[256];
        BINARY = strArr2;
        for (int i2 = 0; i2 < 256; i2++) {
            strArr2[i2] = String.format(Locale.US, "%8s", Integer.toBinaryString(i2)).replace(' ', '0');
        }
        strArr[0] = "";
        strArr[1] = "END_STREAM";
        int[] iArr = {1};
        strArr[8] = "PADDED";
        for (int i3 = 0; i3 < 1; i3++) {
            int i4 = iArr[i3];
            strArr[i4 | 8] = strArr[i4] + "|PADDED";
        }
        strArr[4] = "END_HEADERS";
        strArr[32] = "PRIORITY";
        strArr[36] = "END_HEADERS|PRIORITY";
        int[] iArr2 = {4, 32, 36};
        for (int i5 = 0; i5 < 3; i5++) {
            int i6 = iArr2[i5];
            for (int i7 = 0; i7 < 1; i7++) {
                int i8 = iArr[i7];
                String[] strArr3 = FLAGS;
                int i9 = i8 | i6;
                strArr3[i9] = strArr3[i8] + '|' + strArr3[i6];
                strArr3[i9 | 8] = strArr3[i8] + '|' + strArr3[i6] + "|PADDED";
            }
        }
        while (true) {
            String[] strArr4 = FLAGS;
            if (i >= strArr4.length) {
                return;
            }
            if (strArr4[i] == null) {
                strArr4[i] = BINARY[i];
            }
            i++;
        }
    }

    public static String frameLog(boolean z, int i, int i2, byte b, byte b2) {
        String str;
        String[] strArr = FRAME_NAMES;
        String format = b < strArr.length ? strArr[b] : String.format(Locale.US, "0x%02x", Byte.valueOf(b));
        if (b2 == 0) {
            str = "";
        } else {
            if (b != 2 && b != 3) {
                if (b == 4 || b == 6) {
                    str = b2 == 1 ? "ACK" : BINARY[b2];
                } else if (b != 7 && b != 8) {
                    String[] strArr2 = FLAGS;
                    str = b2 < strArr2.length ? strArr2[b2] : BINARY[b2];
                    if (b == 5 && (b2 & 4) != 0) {
                        str = str.replace("HEADERS", "PUSH_PROMISE");
                    } else if (b == 0 && (b2 & 32) != 0) {
                        str = str.replace("PRIORITY", "COMPRESSED");
                    }
                }
            }
            str = BINARY[b2];
        }
        Object[] objArr = new Object[5];
        objArr[0] = z ? "<<" : ">>";
        objArr[1] = Integer.valueOf(i);
        objArr[2] = Integer.valueOf(i2);
        objArr[3] = format;
        objArr[4] = str;
        return String.format(Locale.US, "%s 0x%08x %5d %-13s %s", objArr);
    }

    public static IllegalArgumentException illegalArgument(String str, Object... objArr) {
        throw new IllegalArgumentException(String.format(Locale.US, str, objArr));
    }

    public static IOException ioException(String str, Object... objArr) throws IOException {
        throw new IOException(String.format(Locale.US, str, objArr));
    }
}
