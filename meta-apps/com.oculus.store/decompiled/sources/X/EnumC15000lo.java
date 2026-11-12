package X;

/* renamed from: X.0lo, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public enum EnumC15000lo {
    SYMBOL,
    NARROWSYMBOL,
    CODE,
    /* JADX INFO: Fake field, exist only in values array */
    NAME;

    @Override // java.lang.Enum
    public final String toString() {
        int iOrdinal = ordinal();
        if (iOrdinal == 0) {
            return "symbol";
        }
        if (iOrdinal == 1) {
            return "narrowSymbol";
        }
        if (iOrdinal == 2) {
            return "code";
        }
        if (iOrdinal == 3) {
            return "name";
        }
        throw AnonymousClass000.A0U();
    }
}
