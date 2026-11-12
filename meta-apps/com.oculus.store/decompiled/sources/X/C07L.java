package X;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
/* renamed from: X.07L, reason: invalid class name */
/* loaded from: classes.dex */
public final class C07L {
    public static final /* synthetic */ InterfaceC06680Rs A00;
    public static final /* synthetic */ C07L[] A01;
    public static final C07L A02;
    public static final C07L A03;
    public final String value;

    static {
        C07L c07l = new C07L("NONE", 0, "none");
        A03 = c07l;
        C07L c07l2 = new C07L("FULL_SCREEN_PLAYER", 1, "full_screen");
        A02 = c07l2;
        C07L[] c07lArr = {c07l, c07l2, new C07L("INLINE_PLAYER", 2, "inline")};
        A01 = c07lArr;
        A00 = C12770hQ.A00(c07lArr);
    }

    public C07L(String str, int i, String str2) {
        this.value = str2;
    }

    public static C07L valueOf(String str) {
        return (C07L) Enum.valueOf(C07L.class, str);
    }

    public static C07L[] values() {
        return (C07L[]) A01.clone();
    }
}
