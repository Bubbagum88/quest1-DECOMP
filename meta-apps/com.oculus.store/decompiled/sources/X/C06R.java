package X;

/* renamed from: X.06R, reason: invalid class name */
/* loaded from: classes.dex */
public enum C06R {
    BESTFIT,
    /* JADX INFO: Fake field, exist only in values array */
    BASIC;

    @Override // java.lang.Enum
    public final String toString() {
        int iOrdinal = ordinal();
        if (iOrdinal == 0) {
            return "best fit";
        }
        if (iOrdinal == 1) {
            return "basic";
        }
        throw AnonymousClass000.A0U();
    }
}
