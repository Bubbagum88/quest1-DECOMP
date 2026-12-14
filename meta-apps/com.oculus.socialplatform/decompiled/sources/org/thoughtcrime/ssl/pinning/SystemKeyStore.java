package org.thoughtcrime.ssl.pinning;

import android.annotation.TargetApi;
import java.io.FileNotFoundException;
import java.io.IOException;
import java.security.GeneralSecurityException;
import java.security.KeyStore;
import java.security.KeyStoreException;
import java.security.NoSuchAlgorithmException;
import java.security.Principal;
import java.security.cert.CertificateException;
import java.security.cert.X509Certificate;
import java.util.Enumeration;
import java.util.HashMap;
import kotlin.AnonymousClass001;

/* loaded from: classes2.dex */
public class SystemKeyStore {
    public static final int CACERTS_FILE_SIZE = 143360;
    public static SystemKeyStore instance;
    public final HashMap<Principal, X509Certificate> trustRoots;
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

    @TargetApi(14)
    private KeyStore getTrustStore() {
        try {
            KeyStore keyStore = KeyStore.getInstance("AndroidCAStore");
            keyStore.load(null, null);
            return keyStore;
        } catch (FileNotFoundException | IOException | KeyStoreException | NoSuchAlgorithmException | CertificateException e) {
            throw AnonymousClass001.A0L(e);
        }
    }

    public X509Certificate getTrustRootFor(X509Certificate x509Certificate) {
        X509Certificate x509Certificate2 = this.trustRoots.get(x509Certificate.getIssuerX500Principal());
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
        X509Certificate x509Certificate2 = this.trustRoots.get(x509Certificate.getSubjectX500Principal());
        return x509Certificate2 != null && x509Certificate2.getPublicKey().equals(x509Certificate.getPublicKey());
    }

    public SystemKeyStore() {
        KeyStore trustStore = getTrustStore();
        this.trustRoots = initializeTrustedRoots(trustStore);
        this.trustStore = trustStore;
    }

    private HashMap<Principal, X509Certificate> initializeTrustedRoots(KeyStore keyStore) {
        try {
            HashMap<Principal, X509Certificate> A0p = AnonymousClass001.A0p();
            Enumeration<String> aliases = keyStore.aliases();
            while (aliases.hasMoreElements()) {
                X509Certificate x509Certificate = (X509Certificate) keyStore.getCertificate(aliases.nextElement());
                if (x509Certificate != null) {
                    A0p.put(x509Certificate.getSubjectX500Principal(), x509Certificate);
                }
            }
            return A0p;
        } catch (KeyStoreException e) {
            throw AnonymousClass001.A0L(e);
        }
    }
}
