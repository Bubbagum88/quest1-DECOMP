package X;

/* renamed from: X.2Wo, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C48982Wo {
    public static final C2YJ A07 = new C2YJ() { // from class: X.2XU
    };
    public final int A00;
    public final C2XR A01;
    public final C2X9 A02;
    public final EnumC48942Wk A03;
    public final boolean A04;
    public final boolean A05;
    public final C2YJ A06;

    public C48982Wo(C2XR key, C2YJ keyStatusType, EnumC48942Wk id, int isPrimary, boolean keyParsingFailed, boolean keyExportLogger) {
        this.A01 = key;
        this.A03 = id;
        int iOrdinal = id.ordinal();
        this.A02 = iOrdinal != 1 ? iOrdinal != 3 ? C2X9.A02 : C2X9.A01 : C2X9.A03;
        this.A00 = isPrimary;
        this.A04 = keyParsingFailed;
        this.A05 = keyExportLogger;
        this.A06 = keyStatusType;
    }
}
