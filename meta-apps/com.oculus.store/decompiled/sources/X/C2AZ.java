package X;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
/* renamed from: X.2AZ, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2AZ {
    public static final /* synthetic */ InterfaceC06680Rs A00;
    public static final /* synthetic */ C2AZ[] A01;
    public static final C2AZ A02;
    public static final C2AZ A03;
    public static final C2AZ A04;

    static {
        C2AZ c2az = new C2AZ("VISIBLE", 0);
        A04 = c2az;
        C2AZ c2az2 = new C2AZ("HIDDEN", 1);
        A02 = c2az2;
        C2AZ c2az3 = new C2AZ("SCROLL", 2);
        A03 = c2az3;
        C2AZ[] c2azArr = {c2az, c2az2, c2az3};
        A01 = c2azArr;
        A00 = new C12770hQ(c2azArr);
    }

    public C2AZ(String str, int i) {
    }

    public static C2AZ valueOf(String str) {
        return (C2AZ) Enum.valueOf(C2AZ.class, str);
    }

    public static C2AZ[] values() {
        return (C2AZ[]) A01.clone();
    }
}
