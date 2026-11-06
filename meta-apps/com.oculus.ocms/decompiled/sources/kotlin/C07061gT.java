package kotlin;

import java.io.FileNotFoundException;
import java.io.IOException;
import java.security.KeyStore;
import java.security.KeyStoreException;
import java.security.NoSuchAlgorithmException;
import java.security.Principal;
import java.security.cert.CertificateException;
import java.security.cert.X509Certificate;
import java.util.Enumeration;
import java.util.HashMap;

/* renamed from: X.1gT, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C07061gT {
    public static C07061gT A02;
    public final KeyStore A00;
    public final HashMap<Principal, X509Certificate> A01;

    public C07061gT() throws NoSuchAlgorithmException, IOException, KeyStoreException, CertificateException {
        try {
            KeyStore keyStore = KeyStore.getInstance("AndroidCAStore");
            keyStore.load(null, null);
            HashMap<Principal, X509Certificate> mapA0e = AnonymousClass000.A0e();
            Enumeration<String> enumerationAliases = keyStore.aliases();
            while (enumerationAliases.hasMoreElements()) {
                X509Certificate x509Certificate = (X509Certificate) keyStore.getCertificate(enumerationAliases.nextElement());
                if (x509Certificate != null) {
                    mapA0e.put(x509Certificate.getSubjectX500Principal(), x509Certificate);
                }
            }
            this.A01 = mapA0e;
            this.A00 = keyStore;
        } catch (FileNotFoundException | IOException | KeyStoreException | NoSuchAlgorithmException | CertificateException e) {
            throw AnonymousClass000.A0F(e);
        }
    }
}
