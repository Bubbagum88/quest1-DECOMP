package X;

import java.security.GeneralSecurityException;
import java.security.KeyPair;
import java.security.KeyPairGenerator;
import java.security.NoSuchAlgorithmException;
import java.security.PrivateKey;
import java.security.Provider;
import java.security.PublicKey;
import java.security.Security;
import java.security.spec.ECGenParameterSpec;
import javax.crypto.Cipher;

/* renamed from: X.1c6, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C29791c6 {
    public PrivateKey A00;
    public final PublicKey A01;
    public final Cipher A02;
    public final ECGenParameterSpec A03;

    public C29791c6() throws Throwable {
        Cipher cipher = Cipher.getInstance("AES/GCM/NoPadding");
        C12060fs.A0L(cipher);
        this.A02 = cipher;
        ECGenParameterSpec eCGenParameterSpec = new ECGenParameterSpec("secp256r1");
        this.A03 = eCGenParameterSpec;
        Provider[] providers = Security.getProviders("KeyPairGenerator.EC");
        Throwable th = null;
        for (Provider provider : providers == null ? new Provider[0] : providers) {
            try {
                KeyPairGenerator keyPairGenerator = KeyPairGenerator.getInstance("EC", provider);
                keyPairGenerator.initialize(eCGenParameterSpec);
                KeyPair keyPairGenerateKeyPair = keyPairGenerator.generateKeyPair();
                C12060fs.A0L(keyPairGenerateKeyPair);
                PrivateKey privateKey = keyPairGenerateKeyPair.getPrivate();
                C12060fs.A0L(privateKey);
                this.A00 = privateKey;
                PublicKey publicKey = keyPairGenerateKeyPair.getPublic();
                C12060fs.A0L(publicKey);
                this.A01 = publicKey;
                return;
            } catch (RuntimeException | GeneralSecurityException e) {
                if (th == null) {
                    th = e;
                }
            }
        }
        if (th != null) {
            throw th;
        }
        throw new NoSuchAlgorithmException("No provider can generate an ephemeral EC keypair");
    }
}
