package kotlin;

import android.annotation.SuppressLint;
import com.oculus.certificatepinning.CertificatePinningData;
import com.oculus.certificatepinning.FbCertificatePinnerFactory;
import java.util.ArrayList;
import java.util.LinkedHashSet;
import okhttp3.CertificatePinner;

/* renamed from: X.22W, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C22W {
    public static final String[] A00 = {"facebook-hardware.com", "facebook.com", "facebookvirtualassistant.com", "facebookstudy.com", "fbcdn.net", "fbsbx.com", "freebasics.com", "internet.org", "instagram.com", "novi.com", "oculus.com", "viewpointsfromfacebook.com", "whatsapp.com"};

    @SuppressLint({"BadMethodUse-java.lang.System.currentTimeMillis"})
    public static CertificatePinner A00(long j) {
        if (j < System.currentTimeMillis() - CertificatePinningData.PINNING_EXPIRATION_MS) {
            return CertificatePinner.DEFAULT;
        }
        ArrayList A0m = AnonymousClass001.A0m();
        for (String str : C24A.A00) {
            for (String str2 : A00) {
                String[] strArr = {C03K.A05(FbCertificatePinnerFactory.SHA_256_PIN_PREFIX, str)};
                if (str2 != null) {
                    AnonymousClass001.A1H(str2, A0m, strArr);
                    String A05 = C03K.A05(CertificatePinner.Pin.WILDCARD, str2);
                    String[] strArr2 = {C03K.A05(FbCertificatePinnerFactory.SHA_256_PIN_PREFIX, str)};
                    if (A05 != null) {
                        AnonymousClass001.A1H(A05, A0m, strArr2);
                    }
                }
                throw AnonymousClass001.A0O("pattern == null");
            }
        }
        return new CertificatePinner(new LinkedHashSet(A0m), null);
    }
}
