package X;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
/* renamed from: X.07E, reason: invalid class name */
/* loaded from: classes.dex */
public final class C07E {
    public static final /* synthetic */ InterfaceC06680Rs A00;
    public static final /* synthetic */ C07E[] A01;
    public static final C07E A02;
    public static final C07E A03;
    public static final C07E A04;

    static {
        C07E c07e = new C07E("LOW", 0);
        A03 = c07e;
        C07E c07e2 = new C07E("MEDIUM", 1);
        A04 = c07e2;
        C07E c07e3 = new C07E("HIGH", 2);
        A02 = c07e3;
        C07E[] c07eArr = {c07e, c07e2, c07e3};
        A01 = c07eArr;
        A00 = new C12770hQ(c07eArr);
    }

    public C07E(String str, int i) {
    }

    public static C07E valueOf(String str) {
        return (C07E) Enum.valueOf(C07E.class, str);
    }

    public static C07E[] values() {
        return (C07E[]) A01.clone();
    }
}
