package kotlin;

import java.io.UnsupportedEncodingException;
import java.nio.ByteBuffer;
import java.security.InvalidKeyException;
import java.security.NoSuchAlgorithmException;
import java.util.Formatter;
import javax.crypto.Mac;
import javax.crypto.spec.SecretKeySpec;

/* renamed from: X.2Rf, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2Rf {
    public static int A00(byte[] bArr) throws C2SS {
        if (bArr.length != 3) {
            throw C2SS.A00("Invalid argument. Byte array is null or length != 3", (byte) 80);
        }
        return (bArr[2] & 255) | 0 | ((bArr[0] & 255) << 16) | ((bArr[1] & 255) << 8);
    }

    public static boolean A05(byte[] bArr, byte[] bArr2) {
        int length;
        if (bArr == null || (length = bArr.length) != bArr2.length) {
            return false;
        }
        boolean zA1R = true;
        for (int i = 0; i < length; i++) {
            zA1R &= AnonymousClass000.A1R(bArr[i], bArr2[i]);
        }
        return zA1R;
    }

    public static byte[] A0B(ByteBuffer byteBuffer) {
        byte[] bArr = new byte[2];
        byteBuffer.get(bArr);
        byte[] bArr2 = new byte[A01(bArr)];
        byteBuffer.get(bArr2);
        return bArr2;
    }

    public static int A01(byte[] bArr) throws C2SS {
        if (bArr == null || bArr.length != 2) {
            throw C2SS.A00("Invalid argument. Byte array is null or length != 2", (byte) 80);
        }
        return (bArr[1] & 255) | 0 | ((bArr[0] & 255) << 8);
    }

    public static long A02(byte[] bArr) throws C2SS {
        if (bArr == null || bArr.length != 4) {
            throw C2SS.A00("Invalid argument. byte array is null or length != 4", (byte) 80);
        }
        return ((bArr[0] & 255) << 24) | ((bArr[1] & 255) << 16) | ((bArr[2] & 255) << 8) | (bArr[3] & 255);
    }

    public static String A03(byte[] bArr) {
        if (bArr == null) {
            return "";
        }
        Formatter formatter = new Formatter();
        for (byte b : bArr) {
            Object[] objArrA08 = AnonymousClass001.A08();
            C08540qd.A1R(objArrA08, b, 0);
            formatter.format("%02x ", objArrA08);
        }
        return formatter.toString();
    }

    public static byte[] A06(int i) throws C2SS {
        if (i < 0 || i >= 16777216) {
            throw C2SS.A00(C003303x.A06("Invalid argument. The supplied int value = ", " does not fit in 3 bytes.", i), (byte) 80);
        }
        return new byte[]{(byte) ((i >>> 16) & 255), (byte) ((i >>> 8) & 255), (byte) (i & 255)};
    }

    public static byte[] A07(int i) throws C2SS {
        if (i < 0 || i >= 65536) {
            throw C2SS.A00(C003303x.A06("Invalid argument. The supplied int value = ", " does not fit in 2 bytes.", i), (byte) 80);
        }
        return new byte[]{(byte) ((i >>> 8) & 255), (byte) (i & 255)};
    }

    public static byte[] A09(String str, byte[] bArr, int i) throws C2SS, UnsupportedEncodingException {
        String strA06;
        if (bArr != null) {
            int length = bArr.length;
            try {
                byte[] bytes = C003303x.A02("tls13 ", str).getBytes("UTF-8");
                int length2 = bytes.length;
                ByteBuffer byteBufferAllocate = ByteBuffer.allocate(length2 + 1 + 2 + length + 1);
                A04(byteBufferAllocate, i);
                short s = (short) length2;
                if (s >= 0 && s < 256) {
                    byteBufferAllocate.put((byte) (s & 255));
                    byteBufferAllocate.put(bytes);
                    byteBufferAllocate.put((byte) length);
                    byteBufferAllocate.put(bArr);
                    return byteBufferAllocate.array();
                }
                strA06 = C003303x.A06("Invalid argument. Short val = ", " cannot fit in single byte", s);
            } catch (UnsupportedEncodingException e) {
                throw C2SS.A02(e);
            }
        } else {
            strA06 = "Context cannot be null when generating info";
        }
        throw C2SS.A00(strA06, (byte) 80);
    }

    public static byte[] A0A(String str, byte[] bArr, byte[] bArr2) throws C2SS, NoSuchAlgorithmException, InvalidKeyException {
        try {
            str = str.replace("-", "");
            SecretKeySpec secretKeySpec = new SecretKeySpec(bArr, C003303x.A02("Hmac", str));
            Mac mac = Mac.getInstance(C003303x.A02("Hmac", str));
            mac.init(secretKeySpec);
            return mac.doFinal(bArr2);
        } catch (InvalidKeyException e) {
            throw C2SS.A01("Invalid key", e, (byte) 80);
        } catch (NoSuchAlgorithmException e2) {
            throw C2SS.A01(C003303x.A09("Hmac", str, " not found"), e2, (byte) 80);
        }
    }

    public static void A04(ByteBuffer byteBuffer, int i) {
        byteBuffer.put(A07(i));
    }

    public static byte[] A08(String str, String str2, int i) throws C2SS {
        StringBuilder sbA0e = AnonymousClass000.A0e(str);
        sbA0e.append("#");
        sbA0e.append(i);
        sbA0e.append("#");
        try {
            return AnonymousClass000.A0U(str2, sbA0e).getBytes("UTF-8");
        } catch (UnsupportedEncodingException e) {
            throw C2SS.A02(e);
        }
    }
}
