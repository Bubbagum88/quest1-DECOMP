package X;

import com.facebook.redex.IDxLMapShape15S0000000_1;

/* renamed from: X.1El, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public enum EnumC15851El implements InterfaceC15321Ao {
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
    public static final InterfaceC16061Fj internalValueMap = new IDxLMapShape15S0000000_1(3);
    public final int value;

    public static EnumC15851El forNumber(int value) {
        if (value == 0) {
            return UNKNOWN_PREFIX;
        }
        if (value == 1) {
            return TINK;
        }
        if (value == 2) {
            return LEGACY;
        }
        if (value == 3) {
            return RAW;
        }
        if (value != 4) {
            return null;
        }
        return CRUNCHY;
    }

    public final int getNumber() {
        if (this != UNRECOGNIZED) {
            return this.value;
        }
        throw AnonymousClass000.A0E("Can't get the number of an unknown enum value.");
    }

    EnumC15851El(int value) {
        this.value = value;
    }

    public static InterfaceC16061Fj internalGetValueMap() {
        return internalValueMap;
    }

    public static C1EU internalGetVerifier() {
        return C15941Ex.A00;
    }

    @Deprecated
    public static EnumC15851El valueOf(int value) {
        return forNumber(value);
    }
}
