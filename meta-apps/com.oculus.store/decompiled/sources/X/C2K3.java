package X;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
/* renamed from: X.2K3, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2K3 {
    public static final /* synthetic */ InterfaceC06680Rs A00;
    public static final /* synthetic */ C2K3[] A01;
    public static final C2K3 A02;
    public static final C2K3 A03;
    public static final C2K3 A04;

    static {
        C2K3 c2k3 = new C2K3("SOLID", 0);
        A04 = c2k3;
        C2K3 c2k32 = new C2K3("DASHED", 1);
        A02 = c2k32;
        C2K3 c2k33 = new C2K3("DOTTED", 2);
        A03 = c2k33;
        C2K3[] c2k3Arr = {c2k3, c2k32, c2k33};
        A01 = c2k3Arr;
        A00 = new C12770hQ(c2k3Arr);
    }

    public C2K3(String str, int i) {
    }

    public static C2K3 valueOf(String str) {
        return (C2K3) Enum.valueOf(C2K3.class, str);
    }

    public static C2K3[] values() {
        return (C2K3[]) A01.clone();
    }
}
