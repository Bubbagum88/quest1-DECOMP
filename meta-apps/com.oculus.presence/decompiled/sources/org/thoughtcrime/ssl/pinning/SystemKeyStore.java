package org.thoughtcrime.ssl.pinning;

import X.AnonymousClass001;
import X.AnonymousClass003;
import java.io.FileNotFoundException;
import java.io.IOException;
import java.security.GeneralSecurityException;
import java.security.KeyStore;
import java.security.KeyStoreException;
import java.security.NoSuchAlgorithmException;
import java.security.cert.Certificate;
import java.security.cert.CertificateException;
import java.security.cert.X509Certificate;
import java.util.Enumeration;
import java.util.HashMap;

/* loaded from: classes.dex */
public class SystemKeyStore {
    public static final int CACERTS_FILE_SIZE = 143360;
    public static SystemKeyStore instance;
    public final HashMap trustRoots;
    public final KeyStore trustStore;

    public static synchronized SystemKeyStore getInstance() {
        SystemKeyStore systemKeyStore;
        synchronized (SystemKeyStore.class) {
            systemKeyStore = instance;
            if (systemKeyStore == null) {
                systemKeyStore = new SystemKeyStore();
                instance = systemKeyStore;
            }
        }
        return systemKeyStore;
    }

    private KeyStore getTrustStore() {
        try {
            KeyStore keyStore = KeyStore.getInstance("AndroidCAStore");
            keyStore.load(null, null);
            return keyStore;
        } catch (FileNotFoundException | IOException | KeyStoreException | NoSuchAlgorithmException | CertificateException e) {
            throw AnonymousClass003.A0M(e);
        }
    }

    public X509Certificate getTrustRootFor(X509Certificate x509Certificate) {
        X509Certificate x509Certificate2 = (X509Certificate) this.trustRoots.get(x509Certificate.getIssuerX500Principal());
        if (x509Certificate2 == null || x509Certificate2.getSubjectX500Principal().equals(x509Certificate.getSubjectX500Principal())) {
            return null;
        }
        try {
            x509Certificate.verify(x509Certificate2.getPublicKey());
            return x509Certificate2;
        } catch (GeneralSecurityException unused) {
            return null;
        }
    }

    public boolean isTrustRoot(X509Certificate x509Certificate) {
        Certificate certificate = (Certificate) this.trustRoots.get(x509Certificate.getSubjectX500Principal());
        return certificate != null && certificate.getPublicKey().equals(x509Certificate.getPublicKey());
    }

    public SystemKeyStore() {
        KeyStore trustStore = getTrustStore();
        this.trustRoots = initializeTrustedRoots(trustStore);
        this.trustStore = trustStore;
    }

    private HashMap initializeTrustedRoots(KeyStore keyStore) {
        try {
            HashMap A11 = AnonymousClass001.A11();
            Enumeration<String> aliases = keyStore.aliases();
            while (aliases.hasMoreElements()) {
                X509Certificate x509Certificate = (X509Certificate) keyStore.getCertificate(aliases.nextElement());
                if (x509Certificate != null) {
                    A11.put(x509Certificate.getSubjectX500Principal(), x509Certificate);
                }
            }
            return A11;
        } catch (KeyStoreException e) {
            throw AnonymousClass003.A0M(e);
        }
    }
}
