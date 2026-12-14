package kotlin;

/* renamed from: X.8x, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public enum EnumC00928x implements LH {
    UNKNOWN_KEYMATERIAL(0),
    SYMMETRIC(1),
    ASYMMETRIC_PRIVATE(2),
    ASYMMETRIC_PUBLIC(3),
    REMOTE(4),
    UNRECOGNIZED(-1);

    public static final int ASYMMETRIC_PRIVATE_VALUE = 2;
    public static final int ASYMMETRIC_PUBLIC_VALUE = 3;
    public static final int REMOTE_VALUE = 4;
    public static final int SYMMETRIC_VALUE = 1;
    public static final int UNKNOWN_KEYMATERIAL_VALUE = 0;
    public static final LF<EnumC00928x> internalValueMap = new LF<EnumC00928x>() { // from class: X.8z
    };
    public final int value;

    public static EnumC00928x forNumber(int i) {
        if (i == 0) {
            return UNKNOWN_KEYMATERIAL;
        }
        if (i == 1) {
            return SYMMETRIC;
        }
        if (i == 2) {
            return ASYMMETRIC_PRIVATE;
        }
        if (i == 3) {
            return ASYMMETRIC_PUBLIC;
        }
        if (i != 4) {
            return null;
        }
        return REMOTE;
    }

    public final int getNumber() {
        if (this != UNRECOGNIZED) {
            return this.value;
        }
        throw AnonymousClass00.A04("Can't get the number of an unknown enum value.");
    }

    EnumC00928x(int i) {
        this.value = i;
    }

    @java.lang.Deprecated
    public static EnumC00928x valueOf(int i) {
        return forNumber(i);
    }

    public static LF<EnumC00928x> internalGetValueMap() {
        return internalValueMap;
    }

    public static LE internalGetVerifier() {
        return C00938y.A00;
    }
}
