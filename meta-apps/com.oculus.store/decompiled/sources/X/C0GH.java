package X;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
/* renamed from: X.0GH, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0GH {
    public static final /* synthetic */ InterfaceC06680Rs A00;
    public static final /* synthetic */ C0GH[] A01;
    public static final C0GH A02;
    public static final C0GH A03;
    public static final C0GH A04;
    public static final C0GH A05;
    public static final C0GH A06;
    public static final C0GH A07;
    public static final C0GH A08;
    public static final C0GH A09;
    public static final C0GH A0A;
    public static final C0GH A0B;
    public static final C0GH A0C;
    public static final C0GH A0D;
    public static final C0GH A0E;
    public static final C0GH A0F;
    public static final C0GH A0G;
    public static final C0GH A0H;
    public static final C0GH A0I;
    public final String shortName;

    static {
        C0GH c0gh = new C0GH("BYPASS", 0, "bypass");
        A05 = c0gh;
        C0GH c0gh2 = new C0GH("CURRENT", 1, "current");
        A07 = c0gh2;
        C0GH c0gh3 = new C0GH("CELL", 2, "cell");
        A06 = c0gh3;
        C0GH c0gh4 = new C0GH("WIFI_AS_CELL", 3, "wifiascell");
        A0I = c0gh4;
        C0GH c0gh5 = new C0GH("AVOID_ON_CELL", 4, "avoidoncell");
        A03 = c0gh5;
        C0GH c0gh6 = new C0GH("AVOID_ON_CELL_DATASAVER", 5, "avoidoncelldatasaver");
        A04 = c0gh6;
        C0GH c0gh7 = new C0GH("EGRESS_PENALTY_CELL", 6, "egresspenaltycell");
        A0B = c0gh7;
        C0GH c0gh8 = new C0GH("EGRESS_PENALTY", 7, "egresspenalty");
        A0A = c0gh8;
        C0GH c0gh9 = new C0GH("INLINE", 8, "inline");
        A0E = c0gh9;
        C0GH c0gh10 = new C0GH("SCREEN_WIDTH", 9, "screen");
        A0H = c0gh10;
        C0GH c0gh11 = new C0GH("MAX_FORMAT_WIDTH", 10, "maxformat");
        A0F = c0gh11;
        C0GH c0gh12 = new C0GH("MAX_PREFETCH_WIDTH", 11, "maxprefetch");
        A0G = c0gh12;
        C0GH c0gh13 = new C0GH("FORCE_CURRENT_DROP_FRAME", 12, "dfcurr");
        A0D = c0gh13;
        C0GH c0gh14 = new C0GH("DROP_FRAME_MIN_WATCHABLE", 13, "dfminmos");
        A08 = c0gh14;
        C0GH c0gh15 = new C0GH("FLOOR_RAISED", 14, "floorraised");
        A0C = c0gh15;
        C0GH c0gh16 = new C0GH("DROP_FRAME_MIN_WIDTH_MUTLIPLIER", 15, "dfmul");
        A09 = c0gh16;
        C0GH c0gh17 = new C0GH("AVOID_ON_ABR", 16, "avoidonabr");
        A02 = c0gh17;
        C0GH[] c0ghArr = {c0gh, c0gh2, c0gh3, c0gh4, c0gh5, c0gh6, c0gh7, c0gh8, c0gh9, c0gh10, c0gh11, c0gh12, c0gh13, c0gh14, c0gh15, c0gh16, c0gh17, new C0GH("PASSTHROUGH", 17, "pst")};
        A01 = c0ghArr;
        A00 = C12770hQ.A00(c0ghArr);
    }

    public C0GH(String str, int i, String str2) {
        this.shortName = str2;
    }

    public static C0GH valueOf(String str) {
        return (C0GH) Enum.valueOf(C0GH.class, str);
    }

    public static C0GH[] values() {
        return (C0GH[]) A01.clone();
    }
}
