package com.facebook.privacy.aptcrypto;

/* loaded from: classes.dex */
public class PublicKeyEncryption {
    public static final int CIPHER_DATA_DIFFERENCE = 72;
    public static final int CRYPTO_BOX_AUTHENTICATEBYTES = 16;
    public static final int CRYPTO_BOX_BOXZEROBYTES = 16;
    public static final int CRYPTO_BOX_NONCEBYTES = 24;
    public static final int CRYPTO_BOX_PUBLICKEYBYTES = 32;
    public static final int CRYPTO_BOX_SECRETKEYBYTES = 32;
    public static final int CRYPTO_BOX_ZEROBYTES = 32;

    private static native int cryptoBoxDecrypt(byte[] bArr, byte[] bArr2, byte[] bArr3);

    private static native int cryptoBoxEncrypt(byte[] bArr, byte[] bArr2, byte[] bArr3, byte[] bArr4, byte[] bArr5);

    private static native int generateCryptoBoxKeypair(byte[] bArr, byte[] bArr2);

    private static native int sodiumInit();

    static {
        System.loadLibrary("publickeycrypto");
        if (sodiumInit() == -1) {
            System.err.println("sodiumInit() failed.");
        }
    }

    /* renamed from: com.facebook.privacy.aptcrypto.PublicKeyEncryption$1, reason: invalid class name */
    static /* synthetic */ class AnonymousClass1 {
        static final /* synthetic */ int[] $SwitchMap$com$facebook$privacy$aptcrypto$PKEVersion = new int[PKEVersion.values().length];

        static {
            try {
                $SwitchMap$com$facebook$privacy$aptcrypto$PKEVersion[PKEVersion.LIBSODIUM_CRYPTO_BOX.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
        }
    }

    public static PKEKeypair generatePKEKeypair(PKEVersion pKEVersion) throws PublicKeyEncryptionException {
        if (AnonymousClass1.$SwitchMap$com$facebook$privacy$aptcrypto$PKEVersion[pKEVersion.ordinal()] == 1) {
            byte[] bArr = new byte[32];
            byte[] bArr2 = new byte[32];
            int generateCryptoBoxKeypair = generateCryptoBoxKeypair(bArr, bArr2);
            if (generateCryptoBoxKeypair != 0) {
                throw new PublicKeyEncryptionException(CryptoFuncReturnValues.values()[generateCryptoBoxKeypair].name());
            }
            return new PKEKeypair(pKEVersion, bArr, bArr2);
        }
        throw new PublicKeyEncryptionException(CryptoFuncReturnValues.VERSION_NOT_SUPPORTED.name());
    }

    public static byte[] publicKeyEncrypt(PKEVersion pKEVersion, byte[] bArr, byte[] bArr2, byte[] bArr3, byte[] bArr4) throws PublicKeyEncryptionException {
        if (AnonymousClass1.$SwitchMap$com$facebook$privacy$aptcrypto$PKEVersion[pKEVersion.ordinal()] == 1) {
            byte[] bArr5 = new byte[bArr.length + 72];
            int cryptoBoxEncrypt = cryptoBoxEncrypt(bArr5, bArr, bArr2, bArr3, bArr4);
            if (cryptoBoxEncrypt == 0) {
                return bArr5;
            }
            throw new PublicKeyEncryptionException(CryptoFuncReturnValues.values()[cryptoBoxEncrypt].name());
        }
        throw new PublicKeyEncryptionException(CryptoFuncReturnValues.VERSION_NOT_SUPPORTED.name());
    }

    public static byte[] publicKeyEncrypt(PKEVersion pKEVersion, byte[] bArr, byte[] bArr2) throws PublicKeyEncryptionException {
        try {
            PKEKeypair generatePKEKeypair = generatePKEKeypair(pKEVersion);
            return publicKeyEncrypt(pKEVersion, bArr, bArr2, generatePKEKeypair.getPrivateKey(), generatePKEKeypair.getPublicKey());
        } catch (PublicKeyEncryptionException e) {
            throw e;
        }
    }

    public static byte[] publicKeyDecrypt(PKEVersion pKEVersion, byte[] bArr, byte[] bArr2) throws PublicKeyEncryptionException {
        if (AnonymousClass1.$SwitchMap$com$facebook$privacy$aptcrypto$PKEVersion[pKEVersion.ordinal()] == 1) {
            int length = bArr.length - 72;
            if (length < 0) {
                throw new PublicKeyEncryptionException(CryptoFuncReturnValues.INPUT_SIZE_ERROR.name());
            }
            byte[] bArr3 = new byte[length];
            int cryptoBoxDecrypt = cryptoBoxDecrypt(bArr, bArr3, bArr2);
            if (cryptoBoxDecrypt == 0) {
                return bArr3;
            }
            throw new PublicKeyEncryptionException(CryptoFuncReturnValues.values()[cryptoBoxDecrypt].name());
        }
        throw new PublicKeyEncryptionException(CryptoFuncReturnValues.VERSION_NOT_SUPPORTED.name());
    }
}
