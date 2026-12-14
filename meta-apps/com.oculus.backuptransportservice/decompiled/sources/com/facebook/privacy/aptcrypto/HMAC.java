package com.facebook.privacy.aptcrypto;

import com.facebook.soloader.SoLoader;

/* loaded from: classes.dex */
public class HMAC {
    public static final int CRYPTO_AUTH_BYTES = 32;
    public static final int CRYPTO_AUTH_KEYBTYES = 32;

    private static native int cryptoAuth(byte[] bArr, byte[] bArr2, byte[] bArr3);

    private static native int cryptoAuthVerify(byte[] bArr, byte[] bArr2, byte[] bArr3);

    private static native int generateCryptoAuthKey(byte[] bArr);

    private static native int sodiumInit();

    static {
        SoLoader.loadLibrary("hmaccrypto");
        if (sodiumInit() == -1) {
            System.err.println("sodiumInit() failed.");
        }
    }

    /* renamed from: com.facebook.privacy.aptcrypto.HMAC$1, reason: invalid class name */
    static /* synthetic */ class AnonymousClass1 {
        static final /* synthetic */ int[] $SwitchMap$com$facebook$privacy$aptcrypto$HMACVersion = new int[HMACVersion.values().length];

        static {
            try {
                $SwitchMap$com$facebook$privacy$aptcrypto$HMACVersion[HMACVersion.LIBSODIUM_CRYPTO_AUTH.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
        }
    }

    public static byte[] generateKey(HMACVersion hMACVersion) throws HMACException {
        if (AnonymousClass1.$SwitchMap$com$facebook$privacy$aptcrypto$HMACVersion[hMACVersion.ordinal()] == 1) {
            byte[] bArr = new byte[32];
            int generateCryptoAuthKey = generateCryptoAuthKey(bArr);
            if (generateCryptoAuthKey == 0) {
                return bArr;
            }
            throw new HMACException(CryptoFuncReturnValues.values()[generateCryptoAuthKey].name());
        }
        throw new HMACException(CryptoFuncReturnValues.VERSION_NOT_SUPPORTED.name());
    }

    public static byte[] tag(HMACVersion hMACVersion, byte[] bArr, byte[] bArr2) throws HMACException {
        if (AnonymousClass1.$SwitchMap$com$facebook$privacy$aptcrypto$HMACVersion[hMACVersion.ordinal()] == 1) {
            byte[] bArr3 = new byte[32];
            int cryptoAuth = cryptoAuth(bArr3, bArr, bArr2);
            if (cryptoAuth == 0) {
                return bArr3;
            }
            throw new HMACException(CryptoFuncReturnValues.values()[cryptoAuth].name());
        }
        throw new HMACException(CryptoFuncReturnValues.VERSION_NOT_SUPPORTED.name());
    }

    public static boolean verify(HMACVersion hMACVersion, byte[] bArr, byte[] bArr2, byte[] bArr3) throws HMACException {
        if (AnonymousClass1.$SwitchMap$com$facebook$privacy$aptcrypto$HMACVersion[hMACVersion.ordinal()] == 1) {
            int cryptoAuthVerify = cryptoAuthVerify(bArr, bArr2, bArr3);
            if (cryptoAuthVerify == 0) {
                return true;
            }
            throw new HMACException(CryptoFuncReturnValues.values()[cryptoAuthVerify].name());
        }
        throw new HMACException(CryptoFuncReturnValues.VERSION_NOT_SUPPORTED.name());
    }
}
