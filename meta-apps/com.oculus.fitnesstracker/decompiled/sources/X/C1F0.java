package X;

import com.facebook.redex.IDxLMapShape15S0000000_1;

/* renamed from: X.1F0, reason: invalid class name */
/* loaded from: classes2.dex */
public enum C1F0 implements InterfaceC15321Ao {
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
    public static final InterfaceC16061Fj internalValueMap = new IDxLMapShape15S0000000_1(0);
    public final int value;

    public static C1F0 forNumber(int value) {
        if (value == 0) {
            return UNKNOWN_HASH;
        }
        if (value == 1) {
            return SHA1;
        }
        if (value == 2) {
            return SHA384;
        }
        if (value == 3) {
            return SHA256;
        }
        if (value != 4) {
            return null;
        }
        return SHA512;
    }

    public final int getNumber() {
        if (this != UNRECOGNIZED) {
            return this.value;
        }
        throw AnonymousClass000.A0E("Can't get the number of an unknown enum value.");
    }

    C1F0(int value) {
        this.value = value;
    }

    public static InterfaceC16061Fj internalGetValueMap() {
        return internalValueMap;
    }

    public static C1EU internalGetVerifier() {
        return C1F1.A00;
    }

    @Deprecated
    public static C1F0 valueOf(int value) {
        return forNumber(value);
    }
}
