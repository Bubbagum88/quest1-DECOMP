package X;

import java.io.ByteArrayInputStream;
import java.security.cert.Certificate;
import java.security.cert.CertificateFactory;
import java.security.cert.X509Certificate;
import java.util.Collections;
import java.util.List;

/* renamed from: X.1NH, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1NH {
    public final X509Certificate A00;
    public final List<String> A01;

    public C1NH(List<String> list) {
        this.A01 = Collections.unmodifiableList(list);
        X509Certificate x509Certificate = null;
        try {
            Certificate certificateGenerateCertificate = CertificateFactory.getInstance("X.509").generateCertificate(new ByteArrayInputStream(AbstractC10410d4.A0O("-----BEGIN CERTIFICATE-----\n", (String) AnonymousClass001.A0b(list), "\n-----END CERTIFICATE-----").getBytes()));
            if (certificateGenerateCertificate instanceof X509Certificate) {
                x509Certificate = (X509Certificate) certificateGenerateCertificate;
            }
        } catch (Throwable unused) {
        }
        this.A00 = x509Certificate;
    }
}
