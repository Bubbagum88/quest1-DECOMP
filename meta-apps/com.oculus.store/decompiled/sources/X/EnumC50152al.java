package X;

/* renamed from: X.2al, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public enum EnumC50152al {
    SHORT,
    NARROW,
    /* JADX INFO: Fake field, exist only in values array */
    LONG;

    @Override // java.lang.Enum
    public final String toString() {
        int iOrdinal = ordinal();
        if (iOrdinal == 0) {
            return "short";
        }
        if (iOrdinal == 1) {
            return "narrow";
        }
        if (iOrdinal == 2) {
            return "long";
        }
        throw AnonymousClass000.A0U();
    }
}
