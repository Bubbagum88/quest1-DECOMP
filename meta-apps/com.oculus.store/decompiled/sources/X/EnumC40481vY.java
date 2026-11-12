package X;

/* renamed from: X.1vY, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public enum EnumC40481vY {
    AUTO,
    ALWAYS,
    NEVER,
    /* JADX INFO: Fake field, exist only in values array */
    EXCEPTZERO;

    @Override // java.lang.Enum
    public final String toString() {
        int iOrdinal = ordinal();
        if (iOrdinal == 0) {
            return "auto";
        }
        if (iOrdinal == 1) {
            return "always";
        }
        if (iOrdinal == 2) {
            return "never";
        }
        if (iOrdinal == 3) {
            return "exceptZero";
        }
        throw AnonymousClass000.A0U();
    }
}
