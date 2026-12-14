package X;

/* renamed from: X.0jz, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public enum EnumC08190jz {
    UNDEFINED(0),
    POINT(1),
    PERCENT(2),
    AUTO(3);

    public final int mIntValue;

    public static EnumC08190jz fromInt(int i) {
        if (i == 0) {
            return UNDEFINED;
        }
        if (i == 1) {
            return POINT;
        }
        if (i == 2) {
            return PERCENT;
        }
        if (i == 3) {
            return AUTO;
        }
        throw AnonymousClass000.A0E(C000200j.A0C("Unknown enum value: ", i));
    }

    EnumC08190jz(int i) {
        this.mIntValue = i;
    }

    public int intValue() {
        return this.mIntValue;
    }
}
