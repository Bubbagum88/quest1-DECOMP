package org.thoughtcrime.ssl.pinning;

import java.security.GeneralSecurityException;
import java.security.cert.Certificate;
import java.security.cert.CertificateException;
import java.security.cert.X509Certificate;
import java.util.LinkedList;

/* loaded from: classes.dex */
public class CertificateChainCleaner {
    public static X509Certificate[] getCleanChain(Certificate[] certificateArr, SystemKeyStore systemKeyStore) throws CertificateException {
        LinkedList linkedList = new LinkedList();
        X509Certificate x509Certificate = (X509Certificate) certificateArr[0];
        boolean isTrustRoot = systemKeyStore.isTrustRoot(x509Certificate);
        linkedList.add(x509Certificate);
        boolean z = true;
        int i = 1;
        while (i < certificateArr.length) {
            X509Certificate x509Certificate2 = (X509Certificate) certificateArr[i];
            X509Certificate x509Certificate3 = (X509Certificate) certificateArr[i - 1];
            if (systemKeyStore.isTrustRoot(x509Certificate2)) {
                isTrustRoot = true;
            }
            boolean z2 = false;
            if (x509Certificate2.getSubjectX500Principal().equals(x509Certificate3.getIssuerX500Principal())) {
                try {
                    x509Certificate3.verify(x509Certificate2.getPublicKey());
                    z2 = true;
                } catch (GeneralSecurityException unused) {
                }
            }
            if (!z2) {
                break;
            }
            linkedList.add(x509Certificate2);
            i++;
        }
        X509Certificate x509Certificate4 = (X509Certificate) certificateArr[i - 1];
        X509Certificate x509Certificate5 = systemKeyStore.trustRoots.get(x509Certificate4.getIssuerX500Principal());
        X509Certificate x509Certificate6 = null;
        if (x509Certificate5 != null && !x509Certificate5.getSubjectX500Principal().equals(x509Certificate4.getSubjectX500Principal())) {
            try {
                x509Certificate4.verify(x509Certificate5.getPublicKey());
                x509Certificate6 = x509Certificate5;
            } catch (GeneralSecurityException unused2) {
            }
        }
        if (x509Certificate6 != null) {
            linkedList.add(x509Certificate6);
        } else {
            z = isTrustRoot;
        }
        if (z) {
            return (X509Certificate[]) linkedList.toArray(new X509Certificate[linkedList.size()]);
        }
        throw new CertificateException("Didn't find a trust anchor in chain cleanup!");
    }
}
