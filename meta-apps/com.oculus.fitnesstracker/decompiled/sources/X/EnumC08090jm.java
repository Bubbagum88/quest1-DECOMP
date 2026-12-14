package X;

/* renamed from: X.0jm, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public enum EnumC08090jm {
    COLUMN(0),
    ROW(1),
    ALL(2);

    public final int mIntValue;

    public static EnumC08090jm fromInt(int i) {
        if (i == 0) {
            return COLUMN;
        }
        if (i == 1) {
            return ROW;
        }
        if (i == 2) {
            return ALL;
        }
        throw AnonymousClass000.A0E(C000200j.A0C("Unknown enum value: ", i));
    }

    EnumC08090jm(int i) {
        this.mIntValue = i;
    }

    public int intValue() {
        return this.mIntValue;
    }
}
