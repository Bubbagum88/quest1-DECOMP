package com.squareup.okhttp.internal.tls;

import java.security.GeneralSecurityException;
import java.security.cert.Certificate;
import java.security.cert.X509Certificate;
import java.util.ArrayDeque;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import javax.net.ssl.SSLPeerUnverifiedException;
import kotlin.AnonymousClass00;
import kotlin.C0122Wf;

/* loaded from: classes2.dex */
public final class CertificateChainCleaner {
    public static final int MAX_SIGNERS = 9;
    public final TrustRootIndex trustRootIndex;

    public List<Certificate> clean(List<Certificate> list) throws SSLPeerUnverifiedException {
        ArrayDeque arrayDeque = new ArrayDeque(list);
        ArrayList A0P = AnonymousClass00.A0P();
        A0P.add(arrayDeque.removeFirst());
        int i = 0;
        boolean z = false;
        do {
            X509Certificate x509Certificate = (X509Certificate) A0P.get(A0P.size() - 1);
            X509Certificate findByIssuerAndSignature = this.trustRootIndex.findByIssuerAndSignature(x509Certificate);
            if (findByIssuerAndSignature == null) {
                Iterator it = arrayDeque.iterator();
                while (it.hasNext()) {
                    X509Certificate x509Certificate2 = (X509Certificate) it.next();
                    if (verifySignature(x509Certificate, x509Certificate2)) {
                        it.remove();
                        A0P.add(x509Certificate2);
                        i++;
                    }
                }
                if (!z) {
                    throw new SSLPeerUnverifiedException(C0122Wf.A0B("Failed to find a trusted cert that signed ", x509Certificate));
                }
                return A0P;
            }
            if (A0P.size() > 1 || !x509Certificate.equals(findByIssuerAndSignature)) {
                A0P.add(findByIssuerAndSignature);
            }
            if (verifySignature(findByIssuerAndSignature, findByIssuerAndSignature)) {
                return A0P;
            }
            z = true;
            i++;
        } while (i < 9);
        throw new SSLPeerUnverifiedException(C0122Wf.A0B("Certificate chain too long: ", A0P));
    }

    public CertificateChainCleaner(TrustRootIndex trustRootIndex) {
        this.trustRootIndex = trustRootIndex;
    }

    private boolean verifySignature(X509Certificate x509Certificate, X509Certificate x509Certificate2) {
        boolean z = false;
        if (!x509Certificate.getIssuerDN().equals(x509Certificate2.getSubjectDN())) {
            return false;
        }
        try {
            x509Certificate.verify(x509Certificate2.getPublicKey());
            z = true;
            return true;
        } catch (GeneralSecurityException unused) {
            return z;
        }
    }
}
