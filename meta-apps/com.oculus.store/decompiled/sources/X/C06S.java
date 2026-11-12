package X;

/* renamed from: X.06S, reason: invalid class name */
/* loaded from: classes.dex */
public enum C06S {
    UPPER,
    LOWER,
    /* JADX INFO: Fake field, exist only in values array */
    FALSE;

    @Override // java.lang.Enum
    public final String toString() {
        int iOrdinal = ordinal();
        if (iOrdinal == 0) {
            return "upper";
        }
        if (iOrdinal == 1) {
            return "lower";
        }
        if (iOrdinal == 2) {
            return "false";
        }
        throw AnonymousClass000.A0U();
    }
}
