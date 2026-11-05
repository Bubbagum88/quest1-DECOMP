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

/* renamed from: X.0jL, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0jL {
    public static C0jL A02;
    public final KeyStore A00;
    public final HashMap<Principal, X509Certificate> A01;

    public C0jL() throws NoSuchAlgorithmException, IOException, KeyStoreException, CertificateException {
        try {
            KeyStore keyStore = KeyStore.getInstance("AndroidCAStore");
            keyStore.load(null, null);
            HashMap<Principal, X509Certificate> mapA0l = AnonymousClass000.A0l();
            Enumeration<String> enumerationAliases = keyStore.aliases();
            while (enumerationAliases.hasMoreElements()) {
                X509Certificate x509Certificate = (X509Certificate) keyStore.getCertificate(enumerationAliases.nextElement());
                if (x509Certificate != null) {
                    mapA0l.put(x509Certificate.getSubjectX500Principal(), x509Certificate);
                }
            }
            this.A01 = mapA0l;
            this.A00 = keyStore;
        } catch (FileNotFoundException | IOException | KeyStoreException | NoSuchAlgorithmException | CertificateException e) {
            throw AnonymousClass000.A0G(e);
        }
    }
}
