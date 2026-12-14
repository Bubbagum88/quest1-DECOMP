package X;

/* renamed from: X.0k1, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public enum EnumC08210k1 {
    LEFT(0),
    TOP(1),
    RIGHT(2),
    BOTTOM(3),
    START(4),
    END(5),
    HORIZONTAL(6),
    VERTICAL(7),
    ALL(8);

    public final int mIntValue;

    EnumC08210k1(int i) {
        this.mIntValue = i;
    }

    public static EnumC08210k1 fromInt(int i) {
        switch (i) {
            case 0:
                return LEFT;
            case 1:
                return TOP;
            case 2:
                return RIGHT;
            case 3:
                return BOTTOM;
            case 4:
                return START;
            case 5:
                return END;
            case 6:
                return HORIZONTAL;
            case 7:
                return VERTICAL;
            case 8:
                return ALL;
            default:
                throw AnonymousClass000.A0E(C000200j.A0C("Unknown enum value: ", i));
        }
    }

    public int intValue() {
        return this.mIntValue;
    }
}
