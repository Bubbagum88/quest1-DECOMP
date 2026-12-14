package oculus.internal.license.signing;

import android.os.Build;
import android.security.keystore.KeyGenParameterSpec;
import android.util.Pair;
import java.io.IOException;
import java.security.InvalidAlgorithmParameterException;
import java.security.KeyPairGenerator;
import java.security.KeyStore;
import java.security.KeyStoreException;
import java.security.NoSuchAlgorithmException;
import java.security.NoSuchProviderException;
import java.security.PrivateKey;
import java.security.Signature;
import java.security.SignatureException;
import java.security.UnrecoverableEntryException;
import java.security.UnrecoverableKeyException;
import java.security.cert.Certificate;
import java.security.cert.CertificateException;
import java.security.spec.RSAKeyGenParameterSpec;
import javax.security.auth.x500.X500Principal;
import oculus.internal.license.parsing.LicenseBlobParser;

/* loaded from: classes.dex */
public class KeyStoreLicenseSigner implements LicenseSigner {
    private static final String KEY_ALIAS = "license_signer";
    Certificate certificate;
    Signature signer;

    public static KeyStoreLicenseSigner create() {
        try {
            Pair<Certificate, PrivateKey> loadOrGenerateSigningKey = loadOrGenerateSigningKey();
            Signature signature = Signature.getInstance(LicenseBlobParser.SignatureScheme.SHA256_RSASSA_PSS.algorithmName);
            signature.initSign((PrivateKey) loadOrGenerateSigningKey.second);
            return new KeyStoreLicenseSigner((Certificate) loadOrGenerateSigningKey.first, signature);
        } catch (Exception e) {
            throw new RuntimeException("Failed to initialize license signer", e);
        }
    }

    private static Pair<Certificate, PrivateKey> loadOrGenerateSigningKey() throws KeyStoreException, IOException, NoSuchAlgorithmException, UnrecoverableEntryException, NoSuchProviderException, CertificateException, InvalidAlgorithmParameterException {
        KeyStore keyStore = KeyStore.getInstance("AndroidKeyStore");
        keyStore.load(null);
        try {
            return loadEntry(keyStore.getEntry(KEY_ALIAS, null));
        } catch (NoSuchAlgorithmException | UnrecoverableEntryException e) {
            keyStore.deleteEntry(KEY_ALIAS);
            return generateSigningKey(keyStore);
        }
    }

    private static Pair<Certificate, PrivateKey> generateSigningKey(KeyStore keyStore) throws KeyStoreException, NoSuchAlgorithmException, UnrecoverableKeyException, UnrecoverableEntryException, NoSuchProviderException, CertificateException, InvalidAlgorithmParameterException, IOException {
        KeyGenParameterSpec build = new KeyGenParameterSpec.Builder(KEY_ALIAS, 12).setAlgorithmParameterSpec(new RSAKeyGenParameterSpec(2048, RSAKeyGenParameterSpec.F0)).setCertificateSubject(new X500Principal("CN=\"Provisional License Signer for " + Build.getSerial() + "\"")).setDigests("SHA-256").setSignaturePaddings("PSS").build();
        KeyPairGenerator keyPairGenerator = KeyPairGenerator.getInstance("RSA", "AndroidKeyStore");
        keyPairGenerator.initialize(build);
        keyPairGenerator.generateKeyPair();
        return loadEntry(keyStore.getEntry(KEY_ALIAS, null));
    }

    private static Pair<Certificate, PrivateKey> loadEntry(KeyStore.Entry entry) throws UnrecoverableKeyException {
        if (!(entry instanceof KeyStore.PrivateKeyEntry)) {
            throw new UnrecoverableKeyException("incorrect entry type");
        }
        KeyStore.PrivateKeyEntry privateKeyEntry = (KeyStore.PrivateKeyEntry) entry;
        return new Pair<>(privateKeyEntry.getCertificate(), privateKeyEntry.getPrivateKey());
    }

    KeyStoreLicenseSigner(Certificate certificate, Signature signature) {
        this.certificate = certificate;
        this.signer = signature;
    }

    @Override // oculus.internal.license.signing.LicenseSigner
    public Certificate getCertificate() {
        return this.certificate;
    }

    @Override // oculus.internal.license.signing.LicenseSigner
    public LicenseSignature sign(byte[] bArr) throws SignatureException {
        this.signer.update(bArr);
        return new LicenseSignature(LicenseBlobParser.SignatureScheme.SHA256_RSASSA_PSS, this.signer.sign());
    }
}
