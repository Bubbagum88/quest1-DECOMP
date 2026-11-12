package X;

import java.security.GeneralSecurityException;
import java.security.InvalidKeyException;
import java.security.NoSuchAlgorithmException;
import java.security.NoSuchProviderException;
import java.security.SignatureException;
import java.security.cert.CertificateException;
import java.security.cert.X509Certificate;
import java.util.ArrayDeque;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import javax.net.ssl.SSLPeerUnverifiedException;

/* renamed from: X.1Kb, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC25571Kb {
    /* JADX WARN: Incorrect types in method signature: (Ljava/util/List<Ljava/security/cert/Certificate;>;Ljava/lang/String;)Ljava/util/List<Ljava/security/cert/Certificate;>; */
    public List A00(String str, List list) throws NoSuchAlgorithmException, SignatureException, InvalidKeyException, CertificateException, NoSuchProviderException, SSLPeerUnverifiedException {
        C25641Kj c25641Kj = (C25641Kj) this;
        ArrayDeque arrayDeque = new ArrayDeque(list);
        ArrayList arrayListA0t = AnonymousClass000.A0t();
        arrayListA0t.add(arrayDeque.removeFirst());
        int i = 0;
        boolean z = false;
        do {
            X509Certificate x509Certificate = (X509Certificate) arrayListA0t.get(arrayListA0t.size() - 1);
            X509Certificate x509CertificateA4x = c25641Kj.A00.A4x(x509Certificate);
            if (x509CertificateA4x == null) {
                Iterator it = arrayDeque.iterator();
                while (it.hasNext()) {
                    X509Certificate x509Certificate2 = (X509Certificate) it.next();
                    boolean z2 = false;
                    if (x509Certificate.getIssuerDN().equals(x509Certificate2.getSubjectDN())) {
                        try {
                            x509Certificate.verify(x509Certificate2.getPublicKey());
                            z2 = true;
                        } catch (GeneralSecurityException unused) {
                        }
                    }
                    if (z2) {
                        it.remove();
                        arrayListA0t.add(x509Certificate2);
                        i++;
                    }
                }
                if (!z) {
                    throw new SSLPeerUnverifiedException(AnonymousClass003.A0c("Failed to find a trusted cert that signed ", x509Certificate));
                }
                return arrayListA0t;
            }
            if (arrayListA0t.size() > 1 || !x509Certificate.equals(x509CertificateA4x)) {
                arrayListA0t.add(x509CertificateA4x);
            }
            boolean z3 = false;
            if (x509CertificateA4x.getIssuerDN().equals(x509CertificateA4x.getSubjectDN())) {
                try {
                    x509CertificateA4x.verify(x509CertificateA4x.getPublicKey());
                    z3 = true;
                } catch (GeneralSecurityException unused2) {
                }
            }
            if (z3) {
                return arrayListA0t;
            }
            z = true;
            i++;
        } while (i < 9);
        throw new SSLPeerUnverifiedException(AnonymousClass003.A0c("Certificate chain too long: ", arrayListA0t));
    }
}
