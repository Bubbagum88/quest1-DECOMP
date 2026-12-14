package com.facebook.privacy.aptcrypto;

/* loaded from: classes.dex */
public enum SKEVersion {
    LIBSODIUM_SECRETBOX(1),
    INVALID(0);

    public static final int SKE_VERSION_LENGTH = 4;
    private final int value;

    SKEVersion(int i) {
        this.value = i;
    }

    public int getValue() {
        return this.value;
    }

    public static SKEVersion fromInteger(int i) {
        if (i == 1) {
            return LIBSODIUM_SECRETBOX;
        }
        return INVALID;
    }

    public static SKEVersion fromString(String str) {
        if (((str.hashCode() == 1061881562 && str.equals("LIBSODIUM_SECRETBOX")) ? (char) 0 : (char) 65535) != 0) {
            return null;
        }
        return LIBSODIUM_SECRETBOX;
    }
}
