package okhttp3.internal.ws;

import kotlin.AnonymousClass001;
import okio.ByteString;

/* loaded from: classes.dex */
public final class WebSocketProtocol {
    public static final String ACCEPT_MAGIC = "258EAFA5-E914-47DA-95CA-C5AB0DC85B11";
    public static final int B0_FLAG_FIN = 128;
    public static final int B0_FLAG_RSV1 = 64;
    public static final int B0_FLAG_RSV2 = 32;
    public static final int B0_FLAG_RSV3 = 16;
    public static final int B0_MASK_OPCODE = 15;
    public static final int B1_FLAG_MASK = 128;
    public static final int B1_MASK_LENGTH = 127;
    public static final int CLOSE_ABNORMAL_TERMINATION = 1006;
    public static final int CLOSE_CLIENT_GOING_AWAY = 1001;
    public static final long CLOSE_MESSAGE_MAX = 123;
    public static final int CLOSE_NO_STATUS_CODE = 1005;
    public static final int CLOSE_PROTOCOL_EXCEPTION = 1002;
    public static final int OPCODE_BINARY = 2;
    public static final int OPCODE_CONTINUATION = 0;
    public static final int OPCODE_CONTROL_CLOSE = 8;
    public static final int OPCODE_CONTROL_PING = 9;
    public static final int OPCODE_CONTROL_PONG = 10;
    public static final int OPCODE_FLAG_CONTROL = 8;
    public static final int OPCODE_TEXT = 1;
    public static final long PAYLOAD_BYTE_MAX = 125;
    public static final int PAYLOAD_LONG = 127;
    public static final int PAYLOAD_SHORT = 126;
    public static final long PAYLOAD_SHORT_MAX = 65535;

    public static void toggleMask(byte[] bArr, long j, byte[] bArr2, long j2) {
        int length = bArr2.length;
        int i = 0;
        while (i < j) {
            bArr[i] = (byte) (bArr[i] ^ bArr2[(int) (j2 % length)]);
            i++;
            j2++;
        }
    }

    public static String acceptHeader(String str) {
        return ByteString.encodeUtf8(AnonymousClass001.A0Z(ACCEPT_MAGIC, AnonymousClass001.A0i(str))).sha1().base64();
    }

    public static String closeCodeExceptionMessage(int i) {
        StringBuilder A0j;
        if (i < 1000 || i >= 5000) {
            A0j = AnonymousClass001.A0j("Code must be in range [1000,5000): ");
            A0j.append(i);
        } else {
            if (i < 1004) {
                return null;
            }
            if (i > 1006 && (i < 1012 || i > 2999)) {
                return null;
            }
            A0j = AnonymousClass001.A0j("Code ");
            A0j.append(i);
            A0j.append(" is reserved and may not be used.");
        }
        return A0j.toString();
    }

    public WebSocketProtocol() {
        throw AnonymousClass001.A0L("No instances.");
    }

    public static void validateCloseCode(int i) {
        String closeCodeExceptionMessage = closeCodeExceptionMessage(i);
        if (closeCodeExceptionMessage != null) {
            throw AnonymousClass001.A0M(closeCodeExceptionMessage);
        }
    }
}
