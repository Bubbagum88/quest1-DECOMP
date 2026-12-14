package X;

/* renamed from: X.0jy, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public enum EnumC08180jy {
    AUTO(0),
    FLEX_START(1),
    CENTER(2),
    FLEX_END(3),
    STRETCH(4),
    BASELINE(5),
    SPACE_BETWEEN(6),
    SPACE_AROUND(7);

    public final int mIntValue;

    EnumC08180jy(int i) {
        this.mIntValue = i;
    }

    public static EnumC08180jy fromInt(int i) {
        switch (i) {
            case 0:
                return AUTO;
            case 1:
                return FLEX_START;
            case 2:
                return CENTER;
            case 3:
                return FLEX_END;
            case 4:
                return STRETCH;
            case 5:
                return BASELINE;
            case 6:
                return SPACE_BETWEEN;
            case 7:
                return SPACE_AROUND;
            default:
                throw AnonymousClass000.A0E(C000200j.A0C("Unknown enum value: ", i));
        }
    }

    public int intValue() {
        return this.mIntValue;
    }
}
