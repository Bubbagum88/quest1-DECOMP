package com.facebook.privacy.aptcrypto;

/* loaded from: classes.dex */
public enum PKEVersion {
    LIBSODIUM_CRYPTO_BOX(1),
    INVALID(0);

    public static final int PKE_VERSION_LENGTH = 4;
    private final int value;

    PKEVersion(int i) {
        this.value = i;
    }

    public int getValue() {
        return this.value;
    }

    public static PKEVersion fromInteger(int i) {
        if (i == 1) {
            return LIBSODIUM_CRYPTO_BOX;
        }
        return INVALID;
    }

    public static PKEVersion fromString(String str) {
        if (((str.hashCode() == -1981480146 && str.equals("LIBSODIUM_CRYPTO_BOX")) ? (char) 0 : (char) 65535) != 0) {
            return null;
        }
        return LIBSODIUM_CRYPTO_BOX;
    }
}
