package X;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
/* renamed from: X.27L, reason: invalid class name */
/* loaded from: classes.dex */
public final class C27L {
    public static final /* synthetic */ InterfaceC06680Rs A00;
    public static final /* synthetic */ C27L[] A01;
    public static final C27L A02;
    public static final C27L A03;
    public static final C27L A04;
    public static final C27L A05;
    public static final C27L A06;
    public final String jsName;

    static {
        C27L c27l = new C27L("CONFIRM", 0, "confirm");
        A02 = c27l;
        C27L c27l2 = new C27L("UP", 1, "up");
        A06 = c27l2;
        C27L c27l3 = new C27L("DOWN", 2, "down");
        A03 = c27l3;
        C27L c27l4 = new C27L("LEFT", 3, "left");
        A04 = c27l4;
        C27L c27l5 = new C27L("RIGHT", 4, "right");
        A05 = c27l5;
        C27L[] c27lArr = {c27l, c27l2, c27l3, c27l4, c27l5};
        A01 = c27lArr;
        A00 = C12770hQ.A00(c27lArr);
    }

    public C27L(String str, int i, String str2) {
        this.jsName = str2;
    }

    public static C27L valueOf(String str) {
        return (C27L) Enum.valueOf(C27L.class, str);
    }

    public static C27L[] values() {
        return (C27L[]) A01.clone();
    }
}
