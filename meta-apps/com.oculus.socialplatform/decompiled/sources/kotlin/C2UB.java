package kotlin;

import android.util.Base64;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.securityutil.TrustedSignatureFingerprint;
import java.io.UnsupportedEncodingException;
import java.security.MessageDigest;
import java.security.NoSuchAlgorithmException;

@Nullsafe(Nullsafe.Mode.STRICT)
/* renamed from: X.2UB, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2UB {
    public static String A00(C2UC c2uc) throws UnsupportedEncodingException {
        byte[] bytes = c2uc.A4e().getBytes("UTF-8");
        try {
            MessageDigest messageDigest = MessageDigest.getInstance(TrustedSignatureFingerprint.SHA1);
            messageDigest.update(bytes, 0, bytes.length);
            return Base64.encodeToString(messageDigest.digest(), 11);
        } catch (NoSuchAlgorithmException e) {
            throw C1Gf.A0H(e);
        }
    }
}
