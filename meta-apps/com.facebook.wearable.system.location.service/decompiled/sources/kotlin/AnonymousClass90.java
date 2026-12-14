package kotlin;

/* renamed from: X.90, reason: invalid class name */
/* loaded from: classes.dex */
public enum AnonymousClass90 implements LH {
    UNKNOWN_HASH(0),
    SHA1(1),
    SHA384(2),
    SHA256(3),
    SHA512(4),
    UNRECOGNIZED(-1);

    public static final int SHA1_VALUE = 1;
    public static final int SHA256_VALUE = 3;
    public static final int SHA384_VALUE = 2;
    public static final int SHA512_VALUE = 4;
    public static final int UNKNOWN_HASH_VALUE = 0;
    public static final LF<AnonymousClass90> internalValueMap = new LF<AnonymousClass90>() { // from class: X.92
    };
    public final int value;

    public static AnonymousClass90 forNumber(int i) {
        if (i == 0) {
            return UNKNOWN_HASH;
        }
        if (i == 1) {
            return SHA1;
        }
        if (i == 2) {
            return SHA384;
        }
        if (i == 3) {
            return SHA256;
        }
        if (i != 4) {
            return null;
        }
        return SHA512;
    }

    public final int getNumber() {
        if (this != UNRECOGNIZED) {
            return this.value;
        }
        throw AnonymousClass00.A04("Can't get the number of an unknown enum value.");
    }

    AnonymousClass90(int i) {
        this.value = i;
    }

    @java.lang.Deprecated
    public static AnonymousClass90 valueOf(int i) {
        return forNumber(i);
    }

    public static LF<AnonymousClass90> internalGetValueMap() {
        return internalValueMap;
    }

    public static LE internalGetVerifier() {
        return AnonymousClass91.A00;
    }
}
