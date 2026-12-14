package X;

/* renamed from: X.0jh, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public enum EnumC08040jh {
    STATIC(0),
    RELATIVE(1),
    ABSOLUTE(2);

    public final int mIntValue;

    public static EnumC08040jh fromInt(int i) {
        if (i == 0) {
            return STATIC;
        }
        if (i == 1) {
            return RELATIVE;
        }
        if (i == 2) {
            return ABSOLUTE;
        }
        throw AnonymousClass000.A0E(C000200j.A0C("Unknown enum value: ", i));
    }

    EnumC08040jh(int i) {
        this.mIntValue = i;
    }

    public int intValue() {
        return this.mIntValue;
    }
}
