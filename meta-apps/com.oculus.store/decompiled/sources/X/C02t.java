package X;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
/* renamed from: X.02t, reason: invalid class name */
/* loaded from: classes.dex */
public final class C02t {
    public static final /* synthetic */ InterfaceC06680Rs A00;
    public static final /* synthetic */ C02t[] A01;
    public static final C02t A02;
    public static final C02t A03;
    public static final C02t A04;
    public static final C02t A05;
    public static final C02t A06;
    public static final C02t A07;
    public static final C02t A08;
    public final String text;

    static {
        C02t c02t = new C02t("UNCLASSIFIED", 0, "Unclassified");
        A07 = c02t;
        C02t c02t2 = new C02t("DOWNLOAD_METADATA_FAILED", 1, "Download Metadata Failed");
        A05 = c02t2;
        C02t c02t3 = new C02t("DOWNLOAD_FAILED", 2, "Download Failed");
        A04 = c02t3;
        C02t c02t4 = new C02t("UNCOMPRESS_FAILED", 3, "Uncompress Failed");
        A08 = c02t4;
        C02t c02t5 = new C02t("DELTA_PATCH_FAILED", 4, "Delta Patch Failed");
        A03 = c02t5;
        C02t c02t6 = new C02t("CORRUPTED_METADATA", 5, "Corrupt Metadata");
        A02 = c02t6;
        C02t c02t7 = new C02t("STORAGE_FAILED", 6, "Storage Failed");
        A06 = c02t7;
        C02t[] c02tArr = {c02t, c02t2, c02t3, c02t4, c02t5, c02t6, c02t7, new C02t("VERIFY_FAILED", 7, "Verified failed")};
        A01 = c02tArr;
        A00 = C12770hQ.A00(c02tArr);
    }

    public C02t(String str, int i, String str2) {
        this.text = str2;
    }

    public static C02t valueOf(String str) {
        return (C02t) Enum.valueOf(C02t.class, str);
    }

    public static C02t[] values() {
        return (C02t[]) A01.clone();
    }
}
