package oculus.internal;

import android.util.Base64;
import android.util.Log;
import android.util.apk.SourceStampVerificationResult;
import java.io.File;
import java.security.InvalidKeyException;
import java.security.KeyFactory;
import java.security.NoSuchAlgorithmException;
import java.security.NoSuchProviderException;
import java.security.SignatureException;
import java.security.cert.Certificate;
import java.security.cert.CertificateException;
import java.security.spec.InvalidKeySpecException;
import java.security.spec.X509EncodedKeySpec;

/* loaded from: classes.dex */
public final class SourceStampVerifier {
    public static int OCULUS_SOURCE_STAMP_BLOCK_ID = 1397965647;
    private static final String SOURCE_STAMP_SIGNER_PUBLIC_KEY_PEM = "MIICIjANBgkqhkiG9w0BAQEFAAOCAg8AMIICCgKCAgEAgmDP5i6jDCsQQ9h5GZvRFN8jreyP05eSrAijzsbkqAild1swq9PTOT12fHfYLzpPhtC2o/sieoExTKkmyrpg+9s2XRcRGECP+K4R2khLviawpYmeykza730jq2qWIQp16vFAWmbZjRGD73ExLoS1EEvFUNEvyAQLePPABuiGCh3GUrnHg752ml5uOACoAVKUxDA50vQMUaGzfCGws4ATx7MeX46r+T3bNIHV4zYIUtwBqIE8yt9pV0QZPbAPCHYEbV7dcgjyNJXI0F+KGdmxj28sDA6zv7p6YXdJoloshX21bb9PRPnLTtm5k6txy/n72FMlzo3Pxji3gemf5KztUhF0y3g+AIdf5Ke0cNI6DBdNDBbCke6e6JqQgbmHx5NAXk4mmuEb1x+lyGsRaPoCnKaO1vv9KvJ98zpi8d2t1AlPni17QaWKpSvpDWM+JRtlPOtD5YlXwhxUTlR5yTr8+q8fdw1VT6oaqO+C8upXX/u4eDaGp61AIrOfV1wy52IdJX/+Wfm9oJ2IiMXQajZXY8njABtd0lQGO+7uZoOqTjd6gI8VExiqlp0KeHNOA7mPNOu5Otj0Jd2dL8LlPOf3neCIpm11sYMZNEC6tj/AII6cftiBQcX7EWJ5hDhoEhR5Qor4WXHNOlF0TFp/X2IlsVT+Oxg/7D9zTGLr/XSYrJcCAwEAAQ==";
    public static final String TAG = "SourceStampVerifier";

    public enum Disposition {
        NOT_SUPPORTED(-2),
        INVALID(-1),
        NOT_PRESENT(0),
        VERIFIED(1);

        public final int value;

        Disposition(int i) {
            this.value = i;
        }
    }

    public static Disposition verify(File file) {
        SourceStampVerificationResult verifyBlock = android.util.apk.SourceStampVerifier.verifyBlock(file.getPath(), OCULUS_SOURCE_STAMP_BLOCK_ID);
        if (!verifyBlock.isPresent()) {
            return Disposition.NOT_PRESENT;
        }
        if (verifyBlock.isVerified() && isOfficialSigner(verifyBlock.getCertificate())) {
            return Disposition.VERIFIED;
        }
        return Disposition.INVALID;
    }

    private static boolean isOfficialSigner(Certificate certificate) {
        try {
            certificate.verify(KeyFactory.getInstance("RSA").generatePublic(new X509EncodedKeySpec(Base64.decode(SOURCE_STAMP_SIGNER_PUBLIC_KEY_PEM, 0))));
            return true;
        } catch (InvalidKeyException | NoSuchAlgorithmException | NoSuchProviderException | CertificateException | InvalidKeySpecException e) {
            Log.e(TAG, "Unexpected error when testing certificate authenticity", e);
            return false;
        } catch (SignatureException e2) {
            return false;
        }
    }
}
