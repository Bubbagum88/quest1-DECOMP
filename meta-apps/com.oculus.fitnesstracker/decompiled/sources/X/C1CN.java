package X;

/* renamed from: X.1CN, reason: invalid class name */
/* loaded from: classes2.dex */
public enum C1CN {
    LIBSODIUM_CRYPTO_BOX(1),
    INVALID(0);

    public static final int PKE_VERSION_LENGTH = 4;
    public final int value;

    public static C1CN fromInteger(int i) {
        return i != 1 ? INVALID : LIBSODIUM_CRYPTO_BOX;
    }

    public static C1CN fromString(String str) {
        if (str.equals("LIBSODIUM_CRYPTO_BOX")) {
            return LIBSODIUM_CRYPTO_BOX;
        }
        return null;
    }

    C1CN(int i) {
        this.value = i;
    }

    public int getValue() {
        return this.value;
    }
}
