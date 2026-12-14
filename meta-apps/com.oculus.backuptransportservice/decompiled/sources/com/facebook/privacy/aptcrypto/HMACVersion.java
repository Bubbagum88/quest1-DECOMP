package com.facebook.privacy.aptcrypto;

/* loaded from: classes.dex */
public enum HMACVersion {
    LIBSODIUM_CRYPTO_AUTH(1),
    INVALID(0);

    private final int value;

    HMACVersion(int i) {
        this.value = i;
    }

    public int getValue() {
        return this.value;
    }
}
