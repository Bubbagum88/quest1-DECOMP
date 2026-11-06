package X;

/* renamed from: X.2ai, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public enum EnumC50122ai {
    NUMERIC,
    DIGIT2,
    UNDEFINED;

    @Override // java.lang.Enum
    public final String toString() {
        int iOrdinal = ordinal();
        if (iOrdinal == 0) {
            return "numeric";
        }
        if (iOrdinal == 1) {
            return "2-digit";
        }
        if (iOrdinal == 2) {
            return "";
        }
        throw AnonymousClass000.A0U();
    }
}
