package X;

/* renamed from: X.2ac, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public enum EnumC50062ac {
    LONG,
    SHORT,
    NARROW,
    UNDEFINED;

    @Override // java.lang.Enum
    public final String toString() {
        int iOrdinal = ordinal();
        if (iOrdinal == 0) {
            return "long";
        }
        if (iOrdinal == 1) {
            return "short";
        }
        if (iOrdinal == 2) {
            return "narrow";
        }
        if (iOrdinal == 3) {
            return "";
        }
        throw AnonymousClass000.A0U();
    }
}
