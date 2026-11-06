package X;

/* renamed from: X.2aK, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public enum EnumC49932aK {
    BASE,
    ACCENT,
    CASE,
    VARIANT,
    LOCALE;

    @Override // java.lang.Enum
    public final String toString() {
        int iOrdinal = ordinal();
        if (iOrdinal == 0) {
            return "base";
        }
        if (iOrdinal == 1) {
            return "accent";
        }
        if (iOrdinal == 2) {
            return "case";
        }
        if (iOrdinal == 3) {
            return "variant";
        }
        if (iOrdinal == 4) {
            return "";
        }
        throw AnonymousClass000.A0U();
    }
}
