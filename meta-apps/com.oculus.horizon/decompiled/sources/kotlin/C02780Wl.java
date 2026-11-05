package kotlin;

import android.os.Build;
import android.security.keystore.KeyGenParameterSpec;
import android.security.keystore.StrongBoxUnavailableException;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.ocms.file_util.VerifyUtil;
import java.io.IOException;
import java.security.InvalidAlgorithmParameterException;
import java.security.KeyPair;
import java.security.KeyPairGenerator;
import java.security.KeyStore;
import java.security.KeyStoreException;
import java.security.NoSuchAlgorithmException;
import java.security.NoSuchProviderException;
import java.security.PrivateKey;
import java.security.UnrecoverableKeyException;
import java.security.cert.Certificate;
import java.security.cert.CertificateException;
import java.security.spec.ECGenParameterSpec;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0Wl, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C02780Wl implements InterfaceC08230q1 {
    public final String A00;
    public final KeyPair A01;

    public C02780Wl(String str) throws NoSuchAlgorithmException, UnrecoverableKeyException, IOException, KeyStoreException, CertificateException {
        this.A00 = str;
        KeyStore keyStore = KeyStore.getInstance("AndroidKeyStore");
        keyStore.load(null);
        PrivateKey privateKey = (PrivateKey) keyStore.getKey(str, null);
        String str2 = "privateKey was null for given keyAlias";
        if (privateKey != null) {
            Certificate certificate = keyStore.getCertificate(str);
            str2 = "Certificate was null for given keyAlias";
            if (certificate != null) {
                this.A01 = new KeyPair(certificate.getPublicKey(), privateKey);
                return;
            }
        }
        throw AnonymousClass000.A0K(String.valueOf(str2));
    }

    public C02780Wl() throws NoSuchAlgorithmException, NoSuchProviderException, InvalidAlgorithmParameterException {
        KeyPair keyPairGenerateKeyPair;
        String string = C0P1.A00().toString();
        this.A00 = string;
        if (Build.VERSION.SDK_INT >= 28) {
            try {
                KeyPairGenerator keyPairGenerator = KeyPairGenerator.getInstance(VerifyUtil.KEY_FACTORY_ALGORITHM, "AndroidKeyStore");
                keyPairGenerator.initialize(new KeyGenParameterSpec.Builder(string, 12).setAlgorithmParameterSpec(new ECGenParameterSpec("secp256r1")).setDigests(VerifyUtil.MESSAGE_DIGEST_HASHING_ALGORITHM).setIsStrongBoxBacked(true).build());
                keyPairGenerateKeyPair = keyPairGenerator.generateKeyPair();
            } catch (StrongBoxUnavailableException e) {
                C0Qr.A0H("ECDSAAndroidKeyStore", "StrongBox not available falling back to normal Android Key Store", e);
            }
        } else {
            KeyPairGenerator keyPairGenerator2 = KeyPairGenerator.getInstance(VerifyUtil.KEY_FACTORY_ALGORITHM, "AndroidKeyStore");
            keyPairGenerator2.initialize(new KeyGenParameterSpec.Builder(string, 12).setAlgorithmParameterSpec(new ECGenParameterSpec("secp256r1")).setDigests(VerifyUtil.MESSAGE_DIGEST_HASHING_ALGORITHM).build());
            keyPairGenerateKeyPair = keyPairGenerator2.generateKeyPair();
        }
        this.A01 = keyPairGenerateKeyPair;
    }
}
