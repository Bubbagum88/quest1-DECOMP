package kotlin;

/* renamed from: X.8n, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public enum EnumC00848n implements LH {
    UNKNOWN_PREFIX(0),
    TINK(1),
    LEGACY(2),
    RAW(3),
    CRUNCHY(4),
    UNRECOGNIZED(-1);

    public static final int CRUNCHY_VALUE = 4;
    public static final int LEGACY_VALUE = 2;
    public static final int RAW_VALUE = 3;
    public static final int TINK_VALUE = 1;
    public static final int UNKNOWN_PREFIX_VALUE = 0;
    public static final LF<EnumC00848n> internalValueMap = new LF<EnumC00848n>() { // from class: X.8p
    };
    public final int value;

    public static EnumC00848n forNumber(int i) {
        if (i == 0) {
            return UNKNOWN_PREFIX;
        }
        if (i == 1) {
            return TINK;
        }
        if (i == 2) {
            return LEGACY;
        }
        if (i == 3) {
            return RAW;
        }
        if (i != 4) {
            return null;
        }
        return CRUNCHY;
    }

    public final int getNumber() {
        if (this != UNRECOGNIZED) {
            return this.value;
        }
        throw AnonymousClass00.A04("Can't get the number of an unknown enum value.");
    }

    EnumC00848n(int i) {
        this.value = i;
    }

    @java.lang.Deprecated
    public static EnumC00848n valueOf(int i) {
        return forNumber(i);
    }

    public static LF<EnumC00848n> internalGetValueMap() {
        return internalValueMap;
    }

    public static LE internalGetVerifier() {
        return C00858o.A00;
    }
}
