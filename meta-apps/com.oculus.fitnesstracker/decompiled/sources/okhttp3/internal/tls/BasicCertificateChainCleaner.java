package okhttp3.internal.tls;

import X.AnonymousClass000;
import java.security.GeneralSecurityException;
import java.security.cert.X509Certificate;
import java.util.ArrayDeque;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import javax.net.ssl.SSLPeerUnverifiedException;

/* loaded from: classes2.dex */
public final class BasicCertificateChainCleaner extends CertificateChainCleaner {
    public static final int MAX_SIGNERS = 9;
    public final TrustRootIndex trustRootIndex;

    public boolean equals(Object obj) {
        return obj == this || ((obj instanceof BasicCertificateChainCleaner) && ((BasicCertificateChainCleaner) obj).trustRootIndex.equals(this.trustRootIndex));
    }

    @Override // okhttp3.internal.tls.CertificateChainCleaner
    public List clean(List list, String str) {
        ArrayDeque arrayDeque = new ArrayDeque(list);
        ArrayList A0i = AnonymousClass000.A0i();
        A0i.add(arrayDeque.removeFirst());
        int i = 0;
        boolean z = false;
        do {
            X509Certificate x509Certificate = (X509Certificate) A0i.get(A0i.size() - 1);
            X509Certificate findByIssuerAndSignature = this.trustRootIndex.findByIssuerAndSignature(x509Certificate);
            if (findByIssuerAndSignature == null) {
                Iterator it = arrayDeque.iterator();
                while (it.hasNext()) {
                    X509Certificate x509Certificate2 = (X509Certificate) it.next();
                    if (verifySignature(x509Certificate, x509Certificate2)) {
                        it.remove();
                        A0i.add(x509Certificate2);
                        i++;
                    }
                }
                if (!z) {
                    throw new SSLPeerUnverifiedException(AnonymousClass000.A0O("Failed to find a trusted cert that signed ", x509Certificate));
                }
                return A0i;
            }
            if (A0i.size() > 1 || !x509Certificate.equals(findByIssuerAndSignature)) {
                A0i.add(findByIssuerAndSignature);
            }
            if (verifySignature(findByIssuerAndSignature, findByIssuerAndSignature)) {
                return A0i;
            }
            z = true;
            i++;
        } while (i < 9);
        throw new SSLPeerUnverifiedException(AnonymousClass000.A0O("Certificate chain too long: ", A0i));
    }

    public int hashCode() {
        return this.trustRootIndex.hashCode();
    }

    public BasicCertificateChainCleaner(TrustRootIndex trustRootIndex) {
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
