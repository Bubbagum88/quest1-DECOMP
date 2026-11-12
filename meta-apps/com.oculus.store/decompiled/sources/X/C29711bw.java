package X;

import android.os.Build;
import android.security.keystore.KeyGenParameterSpec;
import android.security.keystore.KeyInfo;
import com.google.common.base.Preconditions;
import java.io.IOException;
import java.security.GeneralSecurityException;
import java.security.InvalidAlgorithmParameterException;
import java.security.KeyFactory;
import java.security.KeyPairGenerator;
import java.security.KeyStore;
import java.security.KeyStoreException;
import java.security.NoSuchAlgorithmException;
import java.security.NoSuchProviderException;
import java.security.cert.CertificateException;
import java.security.spec.InvalidKeySpecException;
import java.security.spec.KeySpec;
import java.util.Calendar;
import java.util.Date;
import java.util.NoSuchElementException;

/* renamed from: X.1bw, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C29711bw {
    public final KeyStore A00;

    public C29711bw() throws NoSuchAlgorithmException, IOException, KeyStoreException, CertificateException, C236718p {
        try {
            KeyStore keyStore = KeyStore.getInstance("AndroidKeyStore");
            this.A00 = keyStore;
            keyStore.load(null);
        } catch (IOException | IllegalStateException | GeneralSecurityException e) {
            throw new C236718p("Unable to create or load AndroidKeyStore", e);
        }
    }

    public static final void A00(EnumC234317m enumC234317m, byte[] bArr, boolean z) throws InvalidKeySpecException, NoSuchAlgorithmException, NoSuchProviderException, C236718p, InvalidAlgorithmParameterException {
        try {
            Date date = new Date();
            Calendar calendar = Calendar.getInstance();
            calendar.setTime(date);
            calendar.add(1, 10);
            KeyGenParameterSpec.Builder certificateNotAfter = new KeyGenParameterSpec.Builder("w6CmevIyM/PL6Q5uUDw=", 12).setDigests(enumC234317m.mSupportedDigestAlgorithmNames).setCertificateNotBefore(date).setCertificateNotAfter(calendar.getTime());
            if (bArr != null) {
                certificateNotAfter = certificateNotAfter.setAttestationChallenge(bArr);
            }
            KeyPairGenerator keyPairGenerator = KeyPairGenerator.getInstance(enumC234317m.mKeyPairGeneratorAlgorithmName, "AndroidKeyStore");
            certificateNotAfter.setIsStrongBoxBacked(z);
            keyPairGenerator.initialize(certificateNotAfter.build());
            try {
                KeySpec keySpec = KeyFactory.getInstance(enumC234317m.mKeyPairGeneratorAlgorithmName).getKeySpec(keyPairGenerator.generateKeyPair().getPrivate(), KeyInfo.class);
                Preconditions.checkNotNull(keySpec, "key spec should not be null!");
                KeyInfo keyInfo = (KeyInfo) keySpec;
                if (Build.VERSION.SDK_INT >= 31) {
                    int securityLevel = keyInfo.getSecurityLevel();
                    if (securityLevel == -1 || securityLevel == 1 || securityLevel == 2) {
                        return;
                    }
                } else if (keyInfo.isInsideSecureHardware()) {
                    return;
                }
                throw new C236718p() { // from class: X.1dF
                };
            } catch (GeneralSecurityException e) {
                throw new C236718p("Unable to determine if attested key is hardware backed", e) { // from class: X.1dF
                };
            }
        } catch (NullPointerException | GeneralSecurityException | NoSuchElementException e2) {
            throw new C236718p("Unable to generate attested key", e2);
        }
    }
}
