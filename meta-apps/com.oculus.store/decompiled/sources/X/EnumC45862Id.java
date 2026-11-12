package X;

/* renamed from: X.2Id, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public enum EnumC45862Id {
    FULL,
    LONG,
    MEDIUM,
    SHORT,
    UNDEFINED;

    @Override // java.lang.Enum
    public final String toString() {
        int iOrdinal = ordinal();
        if (iOrdinal == 0) {
            return "full";
        }
        if (iOrdinal == 1) {
            return "long";
        }
        if (iOrdinal == 2) {
            return "medium";
        }
        if (iOrdinal == 3) {
            return "short";
        }
        if (iOrdinal == 4) {
            return "";
        }
        throw AnonymousClass000.A0U();
    }
}
