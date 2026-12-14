package com.facebook.privacy.aptcrypto;

import com.facebook.privacy.aptcrypto.SymmKeyEncryption;
import com.facebook.soloader.SoLoader;

/* loaded from: classes.dex */
public class SymmKeyDeterministicEncryption {
    private static native int cryptoSecretBoxDeterministicDecrypt(byte[] bArr, byte[] bArr2, byte[] bArr3, byte[] bArr4);

    private static native int cryptoSecretBoxDeterministicEncrypt(byte[] bArr, byte[] bArr2, byte[] bArr3, byte[] bArr4);

    private static native int generateCryptoSecretBoxDeterministicKey(byte[] bArr);

    private static native int sodiumInit();

    static {
        SoLoader.loadLibrary("deterministicsymmkeycrypto");
        if (sodiumInit() == -1) {
            System.err.println("sodiumInit() failed.");
        }
    }

    /* renamed from: com.facebook.privacy.aptcrypto.SymmKeyDeterministicEncryption$1, reason: invalid class name */
    static /* synthetic */ class AnonymousClass1 {
        static final /* synthetic */ int[] $SwitchMap$com$facebook$privacy$aptcrypto$SKEVersion = new int[SKEVersion.values().length];

        static {
            try {
                $SwitchMap$com$facebook$privacy$aptcrypto$SKEVersion[SKEVersion.LIBSODIUM_SECRETBOX.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
        }
    }

    public static byte[] generateSymmKeyDeterministicEncryptionKey(SKEVersion sKEVersion) throws SymmKeyEncryptionException {
        if (AnonymousClass1.$SwitchMap$com$facebook$privacy$aptcrypto$SKEVersion[sKEVersion.ordinal()] == 1) {
            byte[] bArr = new byte[32];
            int generateCryptoSecretBoxDeterministicKey = generateCryptoSecretBoxDeterministicKey(bArr);
            if (generateCryptoSecretBoxDeterministicKey == 0) {
                return bArr;
            }
            throw new SymmKeyEncryptionException(CryptoFuncReturnValues.values()[generateCryptoSecretBoxDeterministicKey].name());
        }
        throw new SymmKeyEncryptionException(CryptoFuncReturnValues.VERSION_NOT_SUPPORTED.name());
    }

    public static byte[] symmKeyDeterministicEncrypt(SKEVersion sKEVersion, byte[] bArr, byte[] bArr2, boolean z) throws SymmKeyEncryptionException {
        if (AnonymousClass1.$SwitchMap$com$facebook$privacy$aptcrypto$SKEVersion[sKEVersion.ordinal()] == 1) {
            byte[] padData = SymmKeyEncryption.padData(bArr, z);
            byte[] bArr3 = new byte[padData.length];
            byte[] bArr4 = new byte[24];
            int cryptoSecretBoxDeterministicEncrypt = cryptoSecretBoxDeterministicEncrypt(bArr3, padData, bArr2, bArr4);
            if (cryptoSecretBoxDeterministicEncrypt != 0) {
                throw new SymmKeyEncryptionException(CryptoFuncReturnValues.values()[cryptoSecretBoxDeterministicEncrypt].name());
            }
            byte[] bArr5 = new byte[SymmKeyEncryption.getLibsodiumSecretBoxCiphertextLength(bArr.length, z)];
            SymmKeyEncryption.packNonceWithPaddedCiphertext(bArr3, bArr5, bArr4);
            return bArr5;
        }
        throw new SymmKeyEncryptionException(CryptoFuncReturnValues.VERSION_NOT_SUPPORTED.name());
    }

    public static byte[] symmKeyDeterministicDecrypt(SKEVersion sKEVersion, byte[] bArr, byte[] bArr2, boolean z) throws SymmKeyEncryptionException {
        if (AnonymousClass1.$SwitchMap$com$facebook$privacy$aptcrypto$SKEVersion[sKEVersion.ordinal()] == 1) {
            SymmKeyEncryption.UnpackedCipher unpackCiphertextWithKeyCommit = SymmKeyEncryption.unpackCiphertextWithKeyCommit(bArr);
            byte[] nonce = unpackCiphertextWithKeyCommit.getNonce();
            byte[] ciphertext = unpackCiphertextWithKeyCommit.getCiphertext();
            byte[] bArr3 = new byte[ciphertext.length];
            int cryptoSecretBoxDeterministicDecrypt = cryptoSecretBoxDeterministicDecrypt(ciphertext, bArr3, bArr2, nonce);
            if (cryptoSecretBoxDeterministicDecrypt != 0) {
                throw new SymmKeyEncryptionException(CryptoFuncReturnValues.values()[cryptoSecretBoxDeterministicDecrypt].name());
            }
            return SymmKeyEncryption.stripDataPadding(bArr3, z);
        }
        throw new SymmKeyEncryptionException(CryptoFuncReturnValues.VERSION_NOT_SUPPORTED.name());
    }
}
