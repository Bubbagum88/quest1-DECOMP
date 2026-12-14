package kotlin;

import android.util.Log;
import java.security.GeneralSecurityException;
import java.security.InvalidKeyException;
import java.security.KeyStore;
import java.security.ProviderException;
import javax.crypto.Cipher;
import javax.crypto.SecretKey;
import javax.crypto.spec.GCMParameterSpec;

/* renamed from: X.9E, reason: invalid class name */
/* loaded from: classes.dex */
public final class C9E implements InterfaceC00475b {
    public final SecretKey A00;

    private byte[] A00(byte[] bArr, byte[] bArr2) throws GeneralSecurityException {
        int length = bArr.length;
        if (length < 28) {
            throw AnonymousClass00.A0F("ciphertext too short");
        }
        GCMParameterSpec gCMParameterSpec = new GCMParameterSpec(128, bArr, 0, 12);
        Cipher cipher = Cipher.getInstance("AES/GCM/NoPadding");
        cipher.init(2, this.A00, gCMParameterSpec);
        cipher.updateAAD(bArr2);
        return cipher.doFinal(bArr, 12, length - 12);
    }

    private byte[] A01(byte[] bArr, byte[] bArr2) throws GeneralSecurityException {
        int length = bArr.length;
        if (length > 2147483619) {
            throw AnonymousClass00.A0F("plaintext too long");
        }
        byte[] bArr3 = new byte[length + 12 + 16];
        Cipher cipher = Cipher.getInstance("AES/GCM/NoPadding");
        cipher.init(1, this.A00);
        cipher.updateAAD(bArr2);
        cipher.doFinal(bArr, 0, length, bArr3, 12);
        System.arraycopy(cipher.getIV(), 0, bArr3, 0, 12);
        return bArr3;
    }

    public C9E(String str, KeyStore keyStore) throws GeneralSecurityException {
        SecretKey secretKey = (SecretKey) keyStore.getKey(str, null);
        this.A00 = secretKey;
        if (secretKey == null) {
            throw new InvalidKeyException(AnonymousClass00.A08(str, AnonymousClass00.A0B("Keystore cannot load the key with ID: ")));
        }
    }

    @Override // kotlin.InterfaceC00475b
    public final byte[] A0f(byte[] bArr, byte[] bArr2) throws GeneralSecurityException {
        try {
            return A00(bArr, bArr2);
        } catch (GeneralSecurityException | ProviderException e) {
            Log.w("AndroidKeystoreAesGcm", "encountered a potentially transient KeyStore error, will wait and retry", e);
            try {
                Thread.sleep((int) (Math.random() * 100.0d));
            } catch (InterruptedException unused) {
            }
            return A00(bArr, bArr2);
        }
    }

    @Override // kotlin.InterfaceC00475b
    public final byte[] A0m(byte[] bArr, byte[] bArr2) throws GeneralSecurityException {
        try {
            return A01(bArr, bArr2);
        } catch (GeneralSecurityException | ProviderException e) {
            Log.w("AndroidKeystoreAesGcm", "encountered a potentially transient KeyStore error, will wait and retry", e);
            try {
                Thread.sleep((int) (Math.random() * 100.0d));
            } catch (InterruptedException unused) {
            }
            return A01(bArr, bArr2);
        }
    }
}
