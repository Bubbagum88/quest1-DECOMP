package X;

import android.security.keystore.KeyGenParameterSpec;
import android.util.Log;
import java.io.IOException;
import java.security.GeneralSecurityException;
import java.security.InvalidAlgorithmParameterException;
import java.security.InvalidKeyException;
import java.security.KeyStore;
import java.security.KeyStoreException;
import java.security.NoSuchAlgorithmException;
import java.security.ProviderException;
import java.util.Arrays;
import javax.crypto.BadPaddingException;
import javax.crypto.Cipher;
import javax.crypto.KeyGenerator;
import javax.crypto.NoSuchPaddingException;
import javax.crypto.SecretKey;
import javax.crypto.spec.GCMParameterSpec;

/* renamed from: X.1c2, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C29761c2 {
    public static final Object A00 = new Object();

    public static boolean A00(String keyUri) {
        boolean z;
        synchronized (A00) {
            String strA00 = AbstractC29841cC.A00(keyUri);
            try {
                KeyStore keyStore = KeyStore.getInstance("AndroidKeyStore");
                keyStore.load(null);
                if (keyStore.containsAlias(strA00)) {
                    z = false;
                } else {
                    KeyGenParameterSpec keyGenParameterSpecBuild = new KeyGenParameterSpec.Builder(strA00, 3).setKeySize(256).setBlockModes("GCM").setEncryptionPaddings("NoPadding").build();
                    KeyGenerator keyGenerator = KeyGenerator.getInstance("AES", "AndroidKeyStore");
                    keyGenerator.init(keyGenParameterSpecBuild);
                    keyGenerator.generateKey();
                    z = true;
                }
            } catch (IOException e) {
                throw new GeneralSecurityException(e);
            }
        }
        return z;
    }

    /* JADX WARN: Type inference failed for: r3v0, types: [X.1c7, X.1d0] */
    public final C29801c7 A01(String uri) throws GeneralSecurityException {
        ?? r3;
        try {
            synchronized (A00) {
                final String strA00 = AbstractC29841cC.A00(uri);
                r3 = new InterfaceC30331d0(strA00) { // from class: X.1c7
                    public final InterfaceC30331d0 A00;

                    {
                        try {
                            final KeyStore keyStore = KeyStore.getInstance("AndroidKeyStore");
                            keyStore.load(null);
                            this.A00 = new InterfaceC30331d0(strA00, keyStore) { // from class: X.1c8
                                public final SecretKey A00;

                                {
                                    SecretKey secretKey = (SecretKey) keyStore.getKey(strA00, null);
                                    this.A00 = secretKey;
                                    if (secretKey == null) {
                                        throw new InvalidKeyException(AbstractC10410d4.A0G("Keystore cannot load the key with ID: ", strA00));
                                    }
                                }

                                @Override // X.InterfaceC30331d0
                                public final byte[] A3g(final byte[] ciphertext, final byte[] associatedData) throws BadPaddingException, NoSuchPaddingException, NoSuchAlgorithmException, InvalidKeyException, InvalidAlgorithmParameterException {
                                    int length = ciphertext.length;
                                    if (length < 28) {
                                        throw new BadPaddingException("ciphertext too short");
                                    }
                                    GCMParameterSpec gCMParameterSpec = new GCMParameterSpec(128, ciphertext, 0, 12);
                                    Cipher cipher = Cipher.getInstance("AES/GCM/NoPadding");
                                    cipher.init(2, this.A00, gCMParameterSpec);
                                    cipher.updateAAD(associatedData);
                                    return cipher.doFinal(ciphertext, 12, length - 12);
                                }

                                @Override // X.InterfaceC30331d0
                                public final byte[] A4P(final byte[] plaintext, final byte[] associatedData) throws GeneralSecurityException {
                                    int length = plaintext.length;
                                    if (length > 2147483619) {
                                        throw new GeneralSecurityException("plaintext too long");
                                    }
                                    byte[] bArr = new byte[length + 28];
                                    Cipher cipher = Cipher.getInstance("AES/GCM/NoPadding");
                                    cipher.init(1, this.A00);
                                    cipher.updateAAD(associatedData);
                                    if (cipher.doFinal(plaintext, 0, length, bArr, 12) != length + 16) {
                                        throw new GeneralSecurityException("encryption failed: bytesWritten is wrong");
                                    }
                                    byte[] iv = cipher.getIV();
                                    if (iv.length != 12) {
                                        throw new GeneralSecurityException("IV has unexpected length");
                                    }
                                    System.arraycopy(iv, 0, bArr, 0, 12);
                                    return bArr;
                                }
                            };
                        } catch (IOException e) {
                            throw new GeneralSecurityException(e);
                        }
                    }

                    @Override // X.InterfaceC30331d0
                    public final byte[] A3g(final byte[] ciphertext, final byte[] associatedData) throws BadPaddingException, InterruptedException {
                        try {
                            return this.A00.A3g(ciphertext, associatedData);
                        } catch (BadPaddingException e) {
                            throw e;
                        } catch (GeneralSecurityException | ProviderException e2) {
                            Log.w("AndroidKeystoreAesGcm", "encountered a potentially transient KeyStore error, will wait and retry", e2);
                            try {
                                Thread.sleep((int) (Math.random() * 100.0d));
                            } catch (InterruptedException unused) {
                            }
                            return this.A00.A3g(ciphertext, associatedData);
                        }
                    }

                    @Override // X.InterfaceC30331d0
                    public final byte[] A4P(final byte[] plaintext, final byte[] associatedData) throws InterruptedException {
                        try {
                            return this.A00.A4P(plaintext, associatedData);
                        } catch (GeneralSecurityException | ProviderException e) {
                            Log.w("AndroidKeystoreAesGcm", "encountered a potentially transient KeyStore error, will wait and retry", e);
                            try {
                                Thread.sleep((int) (Math.random() * 100.0d));
                            } catch (InterruptedException unused) {
                            }
                            return this.A00.A4P(plaintext, associatedData);
                        }
                    }
                };
                byte[] bArrA00 = AbstractC25971Lu.A00(10);
                byte[] bArr = new byte[0];
                if (!Arrays.equals(bArrA00, r3.A3g(r3.A4P(bArrA00, bArr), bArr))) {
                    throw new KeyStoreException("cannot use Android Keystore: encryption/decryption of non-empty message and empty aad returns an incorrect result");
                }
            }
            return r3;
        } catch (IOException e) {
            throw new GeneralSecurityException(e);
        }
    }
}
