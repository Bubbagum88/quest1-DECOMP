package X;

import android.util.Log;
import java.security.GeneralSecurityException;
import java.security.InvalidKeyException;
import java.security.KeyStore;
import java.security.ProviderException;
import javax.crypto.Cipher;
import javax.crypto.SecretKey;
import javax.crypto.spec.GCMParameterSpec;

/* renamed from: X.1Fw, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C16191Fw implements InterfaceC15911Er {
    public final SecretKey A00;

    private byte[] A00(final byte[] ciphertext, final byte[] aad) {
        int length = ciphertext.length;
        if (length < 28) {
            throw C06910gm.A0w("ciphertext too short");
        }
        GCMParameterSpec gCMParameterSpec = new GCMParameterSpec(128, ciphertext, 0, 12);
        Cipher cipher = Cipher.getInstance("AES/GCM/NoPadding");
        cipher.init(2, this.A00, gCMParameterSpec);
        cipher.updateAAD(aad);
        return cipher.doFinal(ciphertext, 12, length - 12);
    }

    private byte[] A01(final byte[] plaintext, final byte[] aad) {
        int length = plaintext.length;
        if (length > 2147483619) {
            throw C06910gm.A0w("plaintext too long");
        }
        byte[] bArr = new byte[length + 12 + 16];
        Cipher cipher = Cipher.getInstance("AES/GCM/NoPadding");
        cipher.init(1, this.A00);
        cipher.updateAAD(aad);
        cipher.doFinal(plaintext, 0, length, bArr, 12);
        System.arraycopy(cipher.getIV(), 0, bArr, 0, 12);
        return bArr;
    }

    public C16191Fw(String keyId, KeyStore keyStore) {
        SecretKey secretKey = (SecretKey) keyStore.getKey(keyId, null);
        this.A00 = secretKey;
        if (secretKey == null) {
            throw new InvalidKeyException(C000200j.A0E("Keystore cannot load the key with ID: ", keyId));
        }
    }

    @Override // X.InterfaceC15911Er
    public final byte[] A22(final byte[] ciphertext, final byte[] aad) {
        try {
            return A00(ciphertext, aad);
        } catch (GeneralSecurityException | ProviderException e) {
            Log.w("AndroidKeystoreAesGcm", "encountered a potentially transient KeyStore error, will wait and retry", e);
            try {
                Thread.sleep((int) (Math.random() * 100.0d));
            } catch (InterruptedException unused) {
            }
            return A00(ciphertext, aad);
        }
    }

    @Override // X.InterfaceC15911Er
    public final byte[] A2H(final byte[] plaintext, final byte[] aad) {
        try {
            return A01(plaintext, aad);
        } catch (GeneralSecurityException | ProviderException e) {
            Log.w("AndroidKeystoreAesGcm", "encountered a potentially transient KeyStore error, will wait and retry", e);
            try {
                Thread.sleep((int) (Math.random() * 100.0d));
            } catch (InterruptedException unused) {
            }
            return A01(plaintext, aad);
        }
    }
}
