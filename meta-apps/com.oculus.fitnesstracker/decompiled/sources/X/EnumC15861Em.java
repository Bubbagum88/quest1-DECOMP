package X;

import com.facebook.redex.IDxLMapShape15S0000000_1;

/* renamed from: X.1Em, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public enum EnumC15861Em implements InterfaceC15321Ao {
    UNKNOWN_STATUS(0),
    ENABLED(1),
    DISABLED(2),
    DESTROYED(3),
    UNRECOGNIZED(-1);

    public static final int DESTROYED_VALUE = 3;
    public static final int DISABLED_VALUE = 2;
    public static final int ENABLED_VALUE = 1;
    public static final int UNKNOWN_STATUS_VALUE = 0;
    public static final InterfaceC16061Fj internalValueMap = new IDxLMapShape15S0000000_1(2);
    public final int value;

    public static EnumC15861Em forNumber(int value) {
        if (value == 0) {
            return UNKNOWN_STATUS;
        }
        if (value == 1) {
            return ENABLED;
        }
        if (value == 2) {
            return DISABLED;
        }
        if (value != 3) {
            return null;
        }
        return DESTROYED;
    }

    public final int getNumber() {
        if (this != UNRECOGNIZED) {
            return this.value;
        }
        throw AnonymousClass000.A0E("Can't get the number of an unknown enum value.");
    }

    EnumC15861Em(int value) {
        this.value = value;
    }

    public static InterfaceC16061Fj internalGetValueMap() {
        return internalValueMap;
    }

    public static C1EU internalGetVerifier() {
        return C15951Ey.A00;
    }

    @Deprecated
    public static EnumC15861Em valueOf(int value) {
        return forNumber(value);
    }
}
