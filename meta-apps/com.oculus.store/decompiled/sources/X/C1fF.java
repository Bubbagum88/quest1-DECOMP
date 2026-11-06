package X;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
/* renamed from: X.1fF, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1fF {
    public static final /* synthetic */ InterfaceC06680Rs A00;
    public static final /* synthetic */ C1fF[] A01;
    public static final C1fF A02;
    public static final C1fF A03;
    public static final C1fF A04;
    public static final C1fF A05;
    public static final C1fF A06;
    public static final C1fF A07;

    static {
        C1fF c1fF = new C1fF("ENQUEUED", 0);
        A04 = c1fF;
        C1fF c1fF2 = new C1fF("RUNNING", 1);
        A06 = c1fF2;
        C1fF c1fF3 = new C1fF("SUCCEEDED", 2);
        A07 = c1fF3;
        C1fF c1fF4 = new C1fF("FAILED", 3);
        A05 = c1fF4;
        C1fF c1fF5 = new C1fF("BLOCKED", 4);
        A02 = c1fF5;
        C1fF c1fF6 = new C1fF("CANCELLED", 5);
        A03 = c1fF6;
        C1fF[] c1fFArr = {c1fF, c1fF2, c1fF3, c1fF4, c1fF5, c1fF6};
        A01 = c1fFArr;
        A00 = new C12770hQ(c1fFArr);
    }

    public C1fF(String str, int i) {
    }

    public static C1fF valueOf(String str) {
        return (C1fF) Enum.valueOf(C1fF.class, str);
    }

    public static C1fF[] values() {
        return (C1fF[]) A01.clone();
    }
}
