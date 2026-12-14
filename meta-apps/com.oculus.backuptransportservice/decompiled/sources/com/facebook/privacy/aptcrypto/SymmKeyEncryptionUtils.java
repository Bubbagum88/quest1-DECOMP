package com.facebook.privacy.aptcrypto;

/* loaded from: classes.dex */
public class SymmKeyEncryptionUtils {
    public static final int CRYPTO_SECRETBOX_BOXZEROBYTES = 16;
    public static final int CRYPTO_SECRETBOX_KEYBYTES = 32;
    public static final int CRYPTO_SECRETBOX_NONCEBYTES = 24;
    public static final int CRYPTO_SECRETBOX_ZEROBYTES = 32;
    public static final int KEY_COMMITMENT_PADDINGBYTES = 16;
    public static final byte PADDING_BYTE = 0;

    public static int getLibsodiumSecretBoxCiphertextLength(int i, boolean z) {
        return (((i + 24) + 32) + (z ? 16 : 0)) - 16;
    }
}
