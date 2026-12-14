package X;

import com.facebook.redex.IDxLMapShape15S0000000_1;

/* renamed from: X.1En, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public enum EnumC15871En implements InterfaceC15321Ao {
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
    public static final InterfaceC16061Fj internalValueMap = new IDxLMapShape15S0000000_1(1);
    public final int value;

    public static EnumC15871En forNumber(int value) {
        if (value == 0) {
            return UNKNOWN_KEYMATERIAL;
        }
        if (value == 1) {
            return SYMMETRIC;
        }
        if (value == 2) {
            return ASYMMETRIC_PRIVATE;
        }
        if (value == 3) {
            return ASYMMETRIC_PUBLIC;
        }
        if (value != 4) {
            return null;
        }
        return REMOTE;
    }

    public final int getNumber() {
        if (this != UNRECOGNIZED) {
            return this.value;
        }
        throw AnonymousClass000.A0E("Can't get the number of an unknown enum value.");
    }

    EnumC15871En(int value) {
        this.value = value;
    }

    public static InterfaceC16061Fj internalGetValueMap() {
        return internalValueMap;
    }

    public static C1EU internalGetVerifier() {
        return C15961Ez.A00;
    }

    @Deprecated
    public static EnumC15871En valueOf(int value) {
        return forNumber(value);
    }
}
