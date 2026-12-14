package com.facebook.privacy.aptcrypto;

import X.C000200j;
import X.C05600dP;
import X.C15691Cq;
import X.C1DB;
import X.C1DI;
import X.C1DJ;
import java.security.SecureRandom;
import java.util.Arrays;

/* loaded from: classes2.dex */
public class SymmKeyEncryption {
    public static native int cryptoSecretBoxDecrypt(byte[] bArr, byte[] bArr2, byte[] bArr3, byte[] bArr4);

    public static native int cryptoSecretBoxEncrypt(byte[] bArr, byte[] bArr2, byte[] bArr3, byte[] bArr4);

    public static native int generateCryptoSecretBoxKey(byte[] bArr);

    public static int libsodiumSecretBoxEncrypt(byte[] bArr, byte[] bArr2, byte[] bArr3, byte[] bArr4, boolean z) {
        int length = bArr4.length;
        if (length != 24) {
            throw new C1DJ(C000200j.A0C("Expected nonce length is 24 the actual value is ", length));
        }
        byte[] padData = padData(bArr, true);
        byte[] bArr5 = new byte[padData.length];
        int cryptoSecretBoxEncrypt = cryptoSecretBoxEncrypt(bArr5, padData, bArr3, bArr4);
        if (cryptoSecretBoxEncrypt == 0) {
            return packNonceWithPaddedCiphertext(bArr5, bArr2, bArr4);
        }
        throw new C1DJ(C15691Cq.A00(cryptoSecretBoxEncrypt));
    }

    public static int packNonceWithPaddedCiphertext(byte[] bArr, byte[] bArr2, byte[] bArr3) {
        int length = bArr3.length;
        System.arraycopy(bArr3, 0, bArr2, 0, length);
        int length2 = bArr.length;
        System.arraycopy(bArr, 16, bArr2, length, length2 - 16);
        return (length + length2) - 16;
    }

    public static byte[] padData(byte[] bArr, boolean z) {
        int length = bArr.length;
        byte[] bArr2 = new byte[length + 48];
        int i = 0;
        do {
            bArr2[i] = 0;
            i++;
        } while (i < 48);
        System.arraycopy(bArr, 0, bArr2, 48, length);
        return bArr2;
    }

    public static native int sodiumInit();

    public static byte[] stripDataPadding(byte[] bArr, boolean z) {
        byte[] copyOfRange = Arrays.copyOfRange(bArr, 32, bArr.length);
        int i = 0;
        while (copyOfRange[i] == 0) {
            i++;
            if (i >= 16) {
                return Arrays.copyOfRange(copyOfRange, 16, copyOfRange.length);
            }
        }
        throw new C1DJ("CRYPTO_ERROR");
    }

    public static byte[] symmKeyDecrypt(C1DB c1db, byte[] bArr, byte[] bArr2, boolean z) {
        if (c1db.ordinal() != 0) {
            throw new C1DJ("VERSION_NOT_SUPPORTED");
        }
        C1DI unpackCiphertextWithKeyCommit = unpackCiphertextWithKeyCommit(bArr);
        byte[] bArr3 = unpackCiphertextWithKeyCommit.A01;
        byte[] bArr4 = unpackCiphertextWithKeyCommit.A00;
        byte[] bArr5 = new byte[bArr4.length];
        int cryptoSecretBoxDecrypt = cryptoSecretBoxDecrypt(bArr4, bArr5, bArr2, bArr3);
        if (cryptoSecretBoxDecrypt == 0) {
            return stripDataPadding(bArr5, true);
        }
        throw new C1DJ(C15691Cq.A00(cryptoSecretBoxDecrypt));
    }

    public static byte[] symmKeyEncrypt(C1DB c1db, byte[] bArr, byte[] bArr2, boolean z) {
        if (c1db.ordinal() != 0) {
            throw new C1DJ("VERSION_NOT_SUPPORTED");
        }
        byte[] bArr3 = new byte[24];
        new SecureRandom().nextBytes(bArr3);
        byte[] bArr4 = new byte[getLibsodiumSecretBoxCiphertextLength(bArr.length, true)];
        libsodiumSecretBoxEncrypt(bArr, bArr4, bArr2, bArr3, true);
        return bArr4;
    }

    public static C1DI unpackCiphertextWithKeyCommit(byte[] bArr) {
        byte[] copyOfRange = Arrays.copyOfRange(bArr, 0, 24);
        int length = bArr.length - 24;
        byte[] bArr2 = new byte[length + 16];
        int i = 0;
        do {
            bArr2[i] = 0;
            i++;
        } while (i < 16);
        System.arraycopy(bArr, 24, bArr2, 16, length);
        return new C1DI(copyOfRange, bArr2);
    }

    static {
        C05600dP.A02("symmkeycrypto");
        if (sodiumInit() == -1) {
            System.err.println("sodiumInit() failed.");
        }
    }

    public static int getLibsodiumSecretBoxCiphertextLength(int i, boolean z) {
        return (((i + 24) + 32) + 16) - 16;
    }

    public static byte[] generateSymmKeyEncryptionKey(C1DB c1db) {
        if (c1db.ordinal() != 0) {
            throw new C1DJ("VERSION_NOT_SUPPORTED");
        }
        byte[] bArr = new byte[32];
        int generateCryptoSecretBoxKey = generateCryptoSecretBoxKey(bArr);
        if (generateCryptoSecretBoxKey == 0) {
            return bArr;
        }
        throw new C1DJ(C15691Cq.A00(generateCryptoSecretBoxKey));
    }
}
