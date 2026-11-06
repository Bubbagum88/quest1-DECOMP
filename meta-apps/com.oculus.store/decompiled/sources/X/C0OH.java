package X;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
/* renamed from: X.0OH, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0OH {
    public static final /* synthetic */ InterfaceC06680Rs A00;
    public static final /* synthetic */ C0OH[] A01;
    public static final C0OH A02;
    public static final C0OH A03;

    static {
        C0OH c0oh = new C0OH("COVER", 0);
        A02 = c0oh;
        C0OH c0oh2 = new C0OH("STRETCH", 1);
        A03 = c0oh2;
        C0OH[] c0ohArr = {c0oh, c0oh2};
        A01 = c0ohArr;
        A00 = C12770hQ.A00(c0ohArr);
    }

    public C0OH(String str, int i) {
    }

    public static C0OH valueOf(String str) {
        return (C0OH) Enum.valueOf(C0OH.class, str);
    }

    public static C0OH[] values() {
        return (C0OH[]) A01.clone();
    }
}
