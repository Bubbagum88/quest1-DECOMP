package com.squareup.okhttp.internal.tls;

import java.security.cert.X509Certificate;
import java.util.List;
import java.util.Map;
import javax.security.auth.x500.X500Principal;
import kotlin.AnonymousClass000;
import kotlin.C08540qd;

/* loaded from: classes2.dex */
public final class RealTrustRootIndex implements TrustRootIndex {
    public final Map<X500Principal, List<X509Certificate>> subjectToCaCerts = C08540qd.A0r();

    public RealTrustRootIndex(X509Certificate... x509CertificateArr) {
        for (X509Certificate x509Certificate : x509CertificateArr) {
            X500Principal subjectX500Principal = x509Certificate.getSubjectX500Principal();
            List<X509Certificate> listA0u = C08540qd.A0u(subjectX500Principal, this.subjectToCaCerts);
            if (listA0u == null) {
                listA0u = AnonymousClass000.A0k(1);
                this.subjectToCaCerts.put(subjectX500Principal, listA0u);
            }
            listA0u.add(x509Certificate);
        }
    }

    @Override // com.squareup.okhttp.internal.tls.TrustRootIndex
    public X509Certificate findByIssuerAndSignature(X509Certificate x509Certificate) {
        List<X509Certificate> listA0u = C08540qd.A0u(x509Certificate.getIssuerX500Principal(), this.subjectToCaCerts);
        if (listA0u != null) {
            for (X509Certificate x509Certificate2 : listA0u) {
                try {
                    x509Certificate.verify(x509Certificate2.getPublicKey());
                    return x509Certificate2;
                } catch (Exception unused) {
                }
            }
        }
        return null;
    }
}
