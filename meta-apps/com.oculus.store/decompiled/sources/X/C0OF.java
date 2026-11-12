package X;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
/* renamed from: X.0OF, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0OF {
    public static final /* synthetic */ InterfaceC06680Rs A00;
    public static final /* synthetic */ C0OF[] A01;
    public static final C0OF A02;
    public static final C0OF A03;
    public static final C0OF A04;
    public final String wireValue;

    static {
        C0OF c0of = new C0OF("SURFACE_VIEW", 0, "surface_view");
        A03 = c0of;
        C0OF c0of2 = new C0OF("TEXTURE_VIEW", 1, "texture_view");
        A04 = c0of2;
        C0OF c0of3 = new C0OF("MULTI_VIEW_SBS", 2, "multi_view_sbs");
        A02 = c0of3;
        C0OF[] c0ofArr = {c0of, c0of2, c0of3};
        A01 = c0ofArr;
        A00 = C12770hQ.A00(c0ofArr);
    }

    public C0OF(String str, int i, String str2) {
        this.wireValue = str2;
    }

    public static C0OF valueOf(String str) {
        return (C0OF) Enum.valueOf(C0OF.class, str);
    }

    public static C0OF[] values() {
        return (C0OF[]) A01.clone();
    }
}
