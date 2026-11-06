package X;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
/* renamed from: X.0OG, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0OG {
    public static final /* synthetic */ InterfaceC06680Rs A00;
    public static final /* synthetic */ C0OG[] A01;
    public static final C0OG A02;
    public static final C0OG A03;
    public static final C0OG A04;

    static {
        C0OG c0og = new C0OG("CONTAIN", 0);
        A02 = c0og;
        C0OG c0og2 = new C0OG("COVER", 1);
        A03 = c0og2;
        C0OG c0og3 = new C0OG("STRETCH", 2);
        A04 = c0og3;
        C0OG[] c0ogArr = {c0og, c0og2, c0og3};
        A01 = c0ogArr;
        A00 = C12770hQ.A00(c0ogArr);
    }

    public C0OG(String str, int i) {
    }

    public static C0OG valueOf(String str) {
        return (C0OG) Enum.valueOf(C0OG.class, str);
    }

    public static C0OG[] values() {
        return (C0OG[]) A01.clone();
    }
}
