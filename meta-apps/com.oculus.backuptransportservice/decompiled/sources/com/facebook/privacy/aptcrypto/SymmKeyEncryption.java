package com.facebook.privacy.aptcrypto;

import java.security.SecureRandom;
import java.util.Arrays;
import java.util.Objects;

/* loaded from: classes.dex */
public class SymmKeyEncryption {
    private static native int cryptoSecretBoxDecrypt(byte[] bArr, byte[] bArr2, byte[] bArr3, byte[] bArr4);

    private static native int cryptoSecretBoxEncrypt(byte[] bArr, byte[] bArr2, byte[] bArr3, byte[] bArr4);

    private static native int generateCryptoSecretBoxKey(byte[] bArr);

    private static native int sodiumInit();

    static {
        System.loadLibrary("symmkeycrypto");
        if (sodiumInit() == -1) {
            System.err.println("sodiumInit() failed.");
        }
    }

    /* renamed from: com.facebook.privacy.aptcrypto.SymmKeyEncryption$1, reason: invalid class name */
    static /* synthetic */ class AnonymousClass1 {
        static final /* synthetic */ int[] $SwitchMap$com$facebook$privacy$aptcrypto$SKEVersion = new int[SKEVersion.values().length];

        static {
            try {
                $SwitchMap$com$facebook$privacy$aptcrypto$SKEVersion[SKEVersion.LIBSODIUM_SECRETBOX.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
        }
    }

    public static byte[] generateSymmKeyEncryptionKey(SKEVersion sKEVersion) throws SymmKeyEncryptionException {
        if (AnonymousClass1.$SwitchMap$com$facebook$privacy$aptcrypto$SKEVersion[sKEVersion.ordinal()] == 1) {
            byte[] bArr = new byte[32];
            int generateCryptoSecretBoxKey = generateCryptoSecretBoxKey(bArr);
            if (generateCryptoSecretBoxKey == 0) {
                return bArr;
            }
            throw new SymmKeyEncryptionException(CryptoFuncReturnValues.values()[generateCryptoSecretBoxKey].name());
        }
        throw new SymmKeyEncryptionException(CryptoFuncReturnValues.VERSION_NOT_SUPPORTED.name());
    }

    public static byte[] symmKeyEncrypt(SKEVersion sKEVersion, byte[] bArr, byte[] bArr2, boolean z) throws SymmKeyEncryptionException {
        if (AnonymousClass1.$SwitchMap$com$facebook$privacy$aptcrypto$SKEVersion[sKEVersion.ordinal()] == 1) {
            byte[] bArr3 = new byte[24];
            new SecureRandom().nextBytes(bArr3);
            byte[] bArr4 = new byte[getLibsodiumSecretBoxCiphertextLength(bArr.length, z)];
            libsodiumSecretBoxEncrypt(bArr, bArr4, bArr2, bArr3, z);
            return bArr4;
        }
        throw new SymmKeyEncryptionException(CryptoFuncReturnValues.VERSION_NOT_SUPPORTED.name());
    }

    public static int libsodiumSecretBoxEncrypt(byte[] bArr, byte[] bArr2, byte[] bArr3, byte[] bArr4, boolean z) throws SymmKeyEncryptionException {
        if (bArr4.length != 24) {
            throw new SymmKeyEncryptionException("Expected nonce length is 24 the actual value is " + bArr4.length);
        }
        byte[] padData = padData(bArr, z);
        byte[] bArr5 = new byte[padData.length];
        int cryptoSecretBoxEncrypt = cryptoSecretBoxEncrypt(bArr5, padData, bArr3, bArr4);
        if (cryptoSecretBoxEncrypt != 0) {
            throw new SymmKeyEncryptionException(CryptoFuncReturnValues.values()[cryptoSecretBoxEncrypt].name());
        }
        return packNonceWithPaddedCiphertext(bArr5, bArr2, bArr4);
    }

    public static byte[] symmKeyDecrypt(SKEVersion sKEVersion, byte[] bArr, byte[] bArr2, boolean z) throws SymmKeyEncryptionException {
        if (AnonymousClass1.$SwitchMap$com$facebook$privacy$aptcrypto$SKEVersion[sKEVersion.ordinal()] == 1) {
            UnpackedCipher unpackCiphertextWithKeyCommit = unpackCiphertextWithKeyCommit(bArr);
            byte[] nonce = unpackCiphertextWithKeyCommit.getNonce();
            byte[] ciphertext = unpackCiphertextWithKeyCommit.getCiphertext();
            byte[] bArr3 = new byte[ciphertext.length];
            int cryptoSecretBoxDecrypt = cryptoSecretBoxDecrypt(ciphertext, bArr3, bArr2, nonce);
            if (cryptoSecretBoxDecrypt != 0) {
                throw new SymmKeyEncryptionException(CryptoFuncReturnValues.values()[cryptoSecretBoxDecrypt].name());
            }
            return stripDataPadding(bArr3, z);
        }
        throw new SymmKeyEncryptionException(CryptoFuncReturnValues.VERSION_NOT_SUPPORTED.name());
    }

    public static class PlaintextReuse {
        byte[] mPlaintextPadded;

        public PlaintextReuse(byte[] bArr) {
            this.mPlaintextPadded = (byte[]) Objects.requireNonNull(bArr);
        }

        public byte[] getPlaintextPadded() {
            return this.mPlaintextPadded;
        }

        public void setPlaintextPadded(byte[] bArr) {
            Objects.requireNonNull(bArr, "plaintextPadded must not be null.");
            this.mPlaintextPadded = bArr;
        }
    }

    public static byte[] symmKeyDecrypt(SKEVersion sKEVersion, PlaintextReuse plaintextReuse, byte[] bArr, byte[] bArr2, boolean z) {
        byte[] bArr3;
        if (AnonymousClass1.$SwitchMap$com$facebook$privacy$aptcrypto$SKEVersion[sKEVersion.ordinal()] == 1) {
            UnpackedCipher unpackCiphertextWithKeyCommit = unpackCiphertextWithKeyCommit(bArr);
            byte[] nonce = unpackCiphertextWithKeyCommit.getNonce();
            byte[] ciphertext = unpackCiphertextWithKeyCommit.getCiphertext();
            byte[] plaintextPadded = plaintextReuse.getPlaintextPadded();
            if (plaintextPadded != null && ciphertext.length == plaintextPadded.length) {
                bArr3 = plaintextReuse.getPlaintextPadded();
            } else {
                byte[] bArr4 = new byte[ciphertext.length];
                plaintextReuse.setPlaintextPadded(bArr4);
                bArr3 = bArr4;
            }
            int cryptoSecretBoxDecrypt = cryptoSecretBoxDecrypt(ciphertext, bArr3, bArr2, nonce);
            if (cryptoSecretBoxDecrypt != 0) {
                throw new SymmKeyEncryptionException(CryptoFuncReturnValues.values()[cryptoSecretBoxDecrypt].name());
            }
            return stripDataPadding(bArr3, z);
        }
        throw new SymmKeyEncryptionException(CryptoFuncReturnValues.VERSION_NOT_SUPPORTED.name());
    }

    protected static byte[] padData(byte[] bArr, boolean z) {
        int i = (z ? 16 : 0) + 32;
        byte[] bArr2 = new byte[bArr.length + i];
        for (int i2 = 0; i2 < i; i2++) {
            bArr2[i2] = 0;
        }
        System.arraycopy(bArr, 0, bArr2, i, bArr.length);
        return bArr2;
    }

    protected static byte[] stripDataPadding(byte[] bArr, boolean z) throws SymmKeyEncryptionException {
        byte[] copyOfRange = Arrays.copyOfRange(bArr, 32, bArr.length);
        if (!z) {
            return copyOfRange;
        }
        for (int i = 0; i < 16; i++) {
            if (copyOfRange[i] != 0) {
                throw new SymmKeyEncryptionException(CryptoFuncReturnValues.CRYPTO_ERROR.name());
            }
        }
        return Arrays.copyOfRange(copyOfRange, 16, copyOfRange.length);
    }

    protected static int packNonceWithPaddedCiphertext(byte[] bArr, byte[] bArr2, byte[] bArr3) {
        System.arraycopy(bArr3, 0, bArr2, 0, bArr3.length);
        System.arraycopy(bArr, 16, bArr2, bArr3.length, bArr.length - 16);
        return (bArr3.length + bArr.length) - 16;
    }

    protected static UnpackedCipher unpackCiphertextWithKeyCommit(byte[] bArr) {
        byte[] copyOfRange = Arrays.copyOfRange(bArr, 0, 24);
        byte[] bArr2 = new byte[(bArr.length - 24) + 16];
        for (int i = 0; i < 16; i++) {
            bArr2[i] = 0;
        }
        System.arraycopy(bArr, 24, bArr2, 16, bArr.length - 24);
        return new UnpackedCipher(copyOfRange, bArr2, null);
    }

    public static int getLibsodiumSecretBoxCiphertextLength(int i, boolean z) {
        return SymmKeyEncryptionUtils.getLibsodiumSecretBoxCiphertextLength(i, z);
    }

    static class UnpackedCipher {
        private final byte[] mCiphertext;
        private final byte[] mNonce;

        /* synthetic */ UnpackedCipher(byte[] bArr, byte[] bArr2, AnonymousClass1 anonymousClass1) {
            this(bArr, bArr2);
        }

        private UnpackedCipher(byte[] bArr, byte[] bArr2) {
            this.mNonce = bArr;
            this.mCiphertext = bArr2;
        }

        byte[] getNonce() {
            return this.mNonce;
        }

        byte[] getCiphertext() {
            return this.mCiphertext;
        }
    }
}
