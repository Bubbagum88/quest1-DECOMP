package X;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
/* renamed from: X.2IH, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2IH {
    public static final /* synthetic */ InterfaceC06680Rs A00;
    public static final /* synthetic */ C2IH[] A01;
    public static final C2IH A02;
    public static final C2IH A03;
    public static final C2IH A04;
    public static final C2IH A05;
    public static final C2IH A06;
    public final String IPCString;

    static {
        C2IH c2ih = new C2IH("All", 0, "all");
        A02 = c2ih;
        C2IH c2ih2 = new C2IH("Left", 1, "left");
        A04 = c2ih2;
        C2IH c2ih3 = new C2IH("Right", 2, "right");
        A05 = c2ih3;
        C2IH c2ih4 = new C2IH("Top", 3, "top");
        A06 = c2ih4;
        C2IH c2ih5 = new C2IH("Bottom", 4, "bottom");
        A03 = c2ih5;
        C2IH[] c2ihArr = {c2ih, c2ih2, c2ih3, c2ih4, c2ih5};
        A01 = c2ihArr;
        A00 = new C12770hQ(c2ihArr);
    }

    public C2IH(String str, int i, String str2) {
        this.IPCString = str2;
    }

    public static C2IH valueOf(String str) {
        return (C2IH) Enum.valueOf(C2IH.class, str);
    }

    public static C2IH[] values() {
        return (C2IH[]) A01.clone();
    }
}
