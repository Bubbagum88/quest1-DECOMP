package kotlin;

/* renamed from: X.8s, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public enum EnumC00898s implements LH {
    UNKNOWN_STATUS(0),
    ENABLED(1),
    DISABLED(2),
    DESTROYED(3),
    UNRECOGNIZED(-1);

    public static final int DESTROYED_VALUE = 3;
    public static final int DISABLED_VALUE = 2;
    public static final int ENABLED_VALUE = 1;
    public static final int UNKNOWN_STATUS_VALUE = 0;
    public static final LF<EnumC00898s> internalValueMap = new LF<EnumC00898s>() { // from class: X.8w
    };
    public final int value;

    public static EnumC00898s forNumber(int i) {
        if (i == 0) {
            return UNKNOWN_STATUS;
        }
        if (i == 1) {
            return ENABLED;
        }
        if (i == 2) {
            return DISABLED;
        }
        if (i != 3) {
            return null;
        }
        return DESTROYED;
    }

    public final int getNumber() {
        if (this != UNRECOGNIZED) {
            return this.value;
        }
        throw AnonymousClass00.A04("Can't get the number of an unknown enum value.");
    }

    EnumC00898s(int i) {
        this.value = i;
    }

    @java.lang.Deprecated
    public static EnumC00898s valueOf(int i) {
        return forNumber(i);
    }

    public static LF<EnumC00898s> internalGetValueMap() {
        return internalValueMap;
    }

    public static LE internalGetVerifier() {
        return C00908v.A00;
    }
}
