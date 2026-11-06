package X;

import java.io.UnsupportedEncodingException;
import java.nio.charset.Charset;
import java.security.MessageDigest;
import java.security.NoSuchAlgorithmException;

/* renamed from: X.0hB, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC12630hB {
    public static final byte[] A00 = {48, 49, 50, 51, 52, 53, 54, 55, 56, 57, 97, 98, 99, 100, 101, 102};

    public static final String A00(String str) throws NoSuchAlgorithmException {
        C12060fs.A0P(str, 0);
        try {
            Charset charsetForName = Charset.forName("utf-8");
            C12060fs.A0L(charsetForName);
            byte[] bytes = str.getBytes(charsetForName);
            try {
                MessageDigest messageDigest = MessageDigest.getInstance("SHA-1");
                messageDigest.update(bytes, 0, bytes.length);
                byte[] bArrDigest = messageDigest.digest();
                C12060fs.A0O(bArrDigest);
                StringBuilder sbA0m = AnonymousClass000.A0m(bArrDigest.length);
                for (byte b : bArrDigest) {
                    byte[] bArr = A00;
                    sbA0m.append((char) (bArr[(b & 255) >>> 4] & 65535));
                    sbA0m.append((char) (bArr[b & 15] & 65535));
                }
                return sbA0m.toString();
            } catch (UnsupportedEncodingException e) {
                throw AnonymousClass000.A0f(e);
            } catch (NoSuchAlgorithmException e2) {
                throw AnonymousClass000.A0f(e2);
            }
        } catch (UnsupportedEncodingException e3) {
            throw AnonymousClass000.A0f(e3);
        }
    }
}
