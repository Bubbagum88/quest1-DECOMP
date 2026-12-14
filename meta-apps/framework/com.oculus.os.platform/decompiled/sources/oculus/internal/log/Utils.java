package oculus.internal.log;

import com.oculus.os.VrAccountManager;
import java.nio.ByteBuffer;

/* loaded from: classes.dex */
public final class Utils {
    public static final String DEFAULT_HEXSTR_SEPARATOR = " ";
    public static final boolean DEFAULT_HEXSTR_UPPERCASE = false;

    public static String hexStr(byte[] bArr) {
        return hexStr(ByteBuffer.wrap(bArr));
    }

    public static String hexStr(byte[] bArr, String str, boolean z) {
        return hexStr(ByteBuffer.wrap(bArr), str, z);
    }

    public static String hexStr(ByteBuffer byteBuffer) {
        return hexStr(byteBuffer, DEFAULT_HEXSTR_SEPARATOR, false);
    }

    public static String hexStr(ByteBuffer byteBuffer, String str, boolean z) {
        if (byteBuffer == null) {
            return VrAccountManager.TOKEN_TYPE_DEFAULT;
        }
        ByteBuffer asReadOnlyBuffer = byteBuffer.asReadOnlyBuffer();
        String hexByteFormat = getHexByteFormat(z);
        StringBuilder sb = new StringBuilder();
        while (asReadOnlyBuffer.hasRemaining()) {
            sb.append(String.format(hexByteFormat, Byte.valueOf(asReadOnlyBuffer.get())));
            if (asReadOnlyBuffer.remaining() > 0) {
                sb.append(str);
            }
        }
        return sb.toString();
    }

    private static String getHexByteFormat(boolean z) {
        StringBuilder sb = new StringBuilder();
        sb.append("%02");
        sb.append(z ? "X" : "x");
        return sb.toString();
    }

    private Utils() {
    }
}
