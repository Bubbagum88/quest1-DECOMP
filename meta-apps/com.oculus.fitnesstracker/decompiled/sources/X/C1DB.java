package X;

/* renamed from: X.1DB, reason: invalid class name */
/* loaded from: classes2.dex */
public enum C1DB {
    LIBSODIUM_SECRETBOX(1),
    INVALID(0);

    public static final int SKE_VERSION_LENGTH = 4;
    public final int value;

    public static C1DB fromInteger(int i) {
        return i != 1 ? INVALID : LIBSODIUM_SECRETBOX;
    }

    C1DB(int i) {
        this.value = i;
    }

    public int getValue() {
        return this.value;
    }
}
