package X;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
/* renamed from: X.1VF, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1VF {
    public static final /* synthetic */ InterfaceC06680Rs A00;
    public static final /* synthetic */ C1VF[] A01;
    public static final C1VF A02;
    public static final C1VF A03;
    public static final C1VF A04;
    public static final C1VF A05;

    static {
        C1VF c1vf = new C1VF("UNSET_OR_UNRECOGNIZED_ENUM_VALUE", 0);
        A04 = c1vf;
        C1VF c1vf2 = new C1VF("LIVESTREAMING", 1);
        A02 = c1vf2;
        C1VF c1vf3 = new C1VF("SCREENRECORDING", 2);
        A03 = c1vf3;
        C1VF c1vf4 = new C1VF("VRCASTING", 3);
        A05 = c1vf4;
        C1VF[] c1vfArr = {c1vf, c1vf2, c1vf3, c1vf4};
        A01 = c1vfArr;
        A00 = C12770hQ.A00(c1vfArr);
    }

    public C1VF(String str, int i) {
    }

    public static C1VF valueOf(String str) {
        return (C1VF) Enum.valueOf(C1VF.class, str);
    }

    public static C1VF[] values() {
        return (C1VF[]) A01.clone();
    }
}
