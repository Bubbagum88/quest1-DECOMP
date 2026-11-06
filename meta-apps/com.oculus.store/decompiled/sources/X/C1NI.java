package X;

import android.util.Base64;
import java.io.ByteArrayInputStream;
import java.security.cert.Certificate;
import java.security.cert.CertificateException;
import java.security.cert.CertificateFactory;
import java.security.cert.X509Certificate;

/* renamed from: X.1NI, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1NI {
    public static final C1NI A00 = new C1NI();

    public static final String A00(String str) {
        String strSubstring = str;
        C12060fs.A0P(str, 0);
        if (strSubstring.regionMatches(true, 0, "RSA::", 0, "RSA::".length())) {
            strSubstring = strSubstring.substring(5);
        }
        return AbstractC10410d4.A0G("fp:", strSubstring);
    }

    public static final X509Certificate A01(String str) throws CertificateException {
        C12060fs.A0P(str, 0);
        try {
            Certificate certificateGenerateCertificate = CertificateFactory.getInstance("X.509").generateCertificate(new ByteArrayInputStream(Base64.decode(str, 0)));
            C12060fs.A0Y(certificateGenerateCertificate, "null cannot be cast to non-null type java.security.cert.X509Certificate");
            return (X509Certificate) certificateGenerateCertificate;
        } catch (CertificateException e) {
            throw AnonymousClass000.A0f(e);
        }
    }
}
