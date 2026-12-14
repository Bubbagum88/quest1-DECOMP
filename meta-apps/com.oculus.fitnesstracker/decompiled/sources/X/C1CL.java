package X;

import com.oculus.common.securityutil.TrustedSignatureFingerprint;
import java.nio.ByteBuffer;
import java.security.MessageDigest;
import java.security.NoSuchAlgorithmException;

/* renamed from: X.1CL, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1CL {
    public static final char[] A00 = "0123456789abcdef".toCharArray();

    public static String A00(C1CN c1cn, C1CM c1cm, byte[] bArr, int i) {
        byte[] bArr2 = new byte[bArr.length + 12];
        ByteBuffer wrap = ByteBuffer.wrap(bArr2);
        wrap.putInt(c1cn.getValue());
        wrap.putInt(c1cm.getValue());
        wrap.putInt(i);
        wrap.put(bArr);
        try {
            byte[] digest = MessageDigest.getInstance(TrustedSignatureFingerprint.SHA256).digest(bArr2);
            StringBuilder sb = new StringBuilder(digest.length << 1);
            for (byte b : digest) {
                int i2 = (b >>> 4) & 15;
                int i3 = b & 15;
                char[] cArr = A00;
                sb.append(cArr[i2]);
                sb.append(cArr[i3]);
            }
            return sb.toString();
        } catch (NoSuchAlgorithmException unused) {
            return "";
        }
    }
}
