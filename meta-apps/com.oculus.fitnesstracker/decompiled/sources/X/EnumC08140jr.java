package X;

/* renamed from: X.0jr, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public enum EnumC08140jr {
    UNDEFINED(0),
    EXACTLY(1),
    AT_MOST(2);

    public final int mIntValue;

    public static EnumC08140jr fromInt(int i) {
        if (i == 0) {
            return UNDEFINED;
        }
        if (i == 1) {
            return EXACTLY;
        }
        if (i == 2) {
            return AT_MOST;
        }
        throw AnonymousClass000.A0E(C000200j.A0C("Unknown enum value: ", i));
    }

    EnumC08140jr(int i) {
        this.mIntValue = i;
    }

    public int intValue() {
        return this.mIntValue;
    }
}
