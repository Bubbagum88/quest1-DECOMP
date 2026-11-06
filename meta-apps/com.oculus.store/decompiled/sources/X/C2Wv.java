package X;

/* renamed from: X.2Wv, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2Wv extends C2YE {
    public final EnumC48962Wm A00;
    public final String A01;

    public C2Wv(EnumC48962Wm typeUrl, String outputPrefixType) {
        this.A01 = outputPrefixType;
        this.A00 = typeUrl;
    }

    public final String toString() {
        String str = this.A01;
        int iOrdinal = this.A00.ordinal();
        return String.format("(typeUrl=%s, outputPrefixType=%s)", str, iOrdinal != 1 ? iOrdinal != 2 ? iOrdinal != 3 ? iOrdinal != 4 ? "UNKNOWN" : "CRUNCHY" : "RAW" : "LEGACY" : "TINK");
    }
}
