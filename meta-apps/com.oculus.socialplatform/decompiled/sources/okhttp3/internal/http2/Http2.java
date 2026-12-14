package okhttp3.internal.http2;

import java.io.IOException;
import kotlin.AnonymousClass001;
import kotlin.C03K;
import okio.ByteString;

/* loaded from: classes.dex */
public final class Http2 {
    public static final String[] BINARY;
    public static final String[] FLAGS;
    public static final byte FLAG_ACK = 1;
    public static final byte FLAG_COMPRESSED = 32;
    public static final byte FLAG_END_HEADERS = 4;
    public static final byte FLAG_END_PUSH_PROMISE = 4;
    public static final byte FLAG_END_STREAM = 1;
    public static final byte FLAG_NONE = 0;
    public static final byte FLAG_PADDED = 8;
    public static final byte FLAG_PRIORITY = 32;
    public static final int INITIAL_MAX_FRAME_SIZE = 16384;
    public static final byte TYPE_CONTINUATION = 9;
    public static final byte TYPE_DATA = 0;
    public static final byte TYPE_GOAWAY = 7;
    public static final byte TYPE_HEADERS = 1;
    public static final byte TYPE_PING = 6;
    public static final byte TYPE_PRIORITY = 2;
    public static final byte TYPE_PUSH_PROMISE = 5;
    public static final byte TYPE_RST_STREAM = 3;
    public static final byte TYPE_SETTINGS = 4;
    public static final byte TYPE_WINDOW_UPDATE = 8;
    public static final ByteString CONNECTION_PREFACE = ByteString.encodeUtf8("PRI * HTTP/2.0\r\n\r\nSM\r\n\r\n");
    public static final String[] FRAME_NAMES = {"DATA", "HEADERS", "PRIORITY", "RST_STREAM", "SETTINGS", "PUSH_PROMISE", "PING", "GOAWAY", "WINDOW_UPDATE", "CONTINUATION"};

    static {
        int i = 0;
        String[] strArr = new String[64];
        FLAGS = strArr;
        String[] strArr2 = new String[256];
        BINARY = strArr2;
        for (int i2 = 0; i2 < 256; i2++) {
            strArr2[i2] = AnonymousClass001.A0b("%8s", new Object[]{Integer.toBinaryString(i2)}).replace(' ', '0');
        }
        strArr[0] = "";
        strArr[1] = "END_STREAM";
        int[] iArr = {1};
        strArr[8] = "PADDED";
        for (char c = 0; c < 1; c = 1) {
            int i3 = iArr[c];
            strArr[i3 | 8] = AnonymousClass001.A0Z("|PADDED", AnonymousClass001.A0i(strArr[i3]));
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
            strArr[i7] = C03K.A07(strArr[i6], strArr[i5], '|');
            StringBuilder A0g = AnonymousClass001.A0g();
            A0g.append(strArr[i6]);
            A0g.append('|');
            A0g.append(strArr[i5]);
            strArr[i7 | 8] = AnonymousClass001.A0Z("|PADDED", A0g);
            i4++;
        } while (i4 < 3);
        do {
            if (strArr[i] == null) {
                strArr[i] = BINARY[i];
            }
            i++;
        } while (i < 64);
    }

    public static String formatFlags(byte b, byte b2) {
        String str;
        String str2;
        if (b2 == 0) {
            return "";
        }
        if (b != 2 && b != 3) {
            if (b == 4 || b == 6) {
                if (b2 == 1) {
                    return "ACK";
                }
            } else if (b != 7 && b != 8) {
                String[] strArr = FLAGS;
                if (b2 >= strArr.length) {
                    strArr = BINARY;
                }
                String str3 = strArr[b2];
                if (b == 5) {
                    if ((b2 & 4) != 0) {
                        str = "HEADERS";
                        str2 = "PUSH_PROMISE";
                        return str3.replace(str, str2);
                    }
                    return str3;
                }
                if (b == 0 && (b2 & 32) != 0) {
                    str = "PRIORITY";
                    str2 = "COMPRESSED";
                    return str3.replace(str, str2);
                }
                return str3;
            }
        }
        return BINARY[b2];
    }

    public static String frameLog(boolean z, int i, int i2, byte b, byte b2) {
        String[] strArr = FRAME_NAMES;
        return AnonymousClass001.A0b("%s 0x%08x %5d %-13s %s", new Object[]{z ? "<<" : ">>", Integer.valueOf(i), Integer.valueOf(i2), b < strArr.length ? strArr[b] : AnonymousClass001.A0b("0x%02x", new Object[]{Byte.valueOf(b)}), formatFlags(b, b2)});
    }

    public static IllegalArgumentException illegalArgument(String str, Object... objArr) {
        throw AnonymousClass001.A0M(AnonymousClass001.A0b(str, objArr));
    }

    public static IOException ioException(String str, Object... objArr) throws IOException {
        throw AnonymousClass001.A0J(AnonymousClass001.A0b(str, objArr));
    }
}
