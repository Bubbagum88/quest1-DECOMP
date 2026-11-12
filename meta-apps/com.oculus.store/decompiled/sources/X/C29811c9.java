package X;

import android.security.keystore.KeyGenParameterSpec;
import java.io.IOException;
import java.security.KeyStore;
import java.security.KeyStoreException;
import java.security.NoSuchAlgorithmException;
import java.security.cert.CertificateException;

@Deprecated
/* renamed from: X.1c9, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C29811c9 {
    public final String A00;
    public final KeyGenParameterSpec A01;

    public C29811c9(String str, Object obj) {
        this.A00 = str;
        this.A01 = (KeyGenParameterSpec) obj;
    }

    public final String toString() throws NoSuchAlgorithmException, IOException, KeyStoreException, CertificateException {
        boolean zContainsAlias;
        StringBuilder sbA0o = AnonymousClass000.A0o("MasterKey{keyAlias=");
        String str = this.A00;
        sbA0o.append(str);
        sbA0o.append(", isKeyStoreBacked=");
        try {
            KeyStore keyStore = KeyStore.getInstance("AndroidKeyStore");
            keyStore.load(null);
            zContainsAlias = keyStore.containsAlias(str);
        } catch (IOException | KeyStoreException | NoSuchAlgorithmException | CertificateException unused) {
            zContainsAlias = false;
        }
        sbA0o.append(zContainsAlias);
        return AnonymousClass002.A0t(sbA0o);
    }
}
