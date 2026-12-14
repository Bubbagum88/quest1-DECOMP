package X;

/* renamed from: X.0jk, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public enum EnumC08070jk {
    FLEX(0),
    NONE(1);

    public final int mIntValue;

    public static EnumC08070jk fromInt(int i) {
        if (i == 0) {
            return FLEX;
        }
        if (i == 1) {
            return NONE;
        }
        throw AnonymousClass000.A0E(C000200j.A0C("Unknown enum value: ", i));
    }

    EnumC08070jk(int i) {
        this.mIntValue = i;
    }

    public int intValue() {
        return this.mIntValue;
    }
}
