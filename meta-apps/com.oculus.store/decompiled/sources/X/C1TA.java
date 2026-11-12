package X;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
/* renamed from: X.1TA, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1TA {
    public static final /* synthetic */ InterfaceC06680Rs A00;
    public static final /* synthetic */ C1TA[] A01;
    public static final C1TA A02;
    public static final C1TA A03;

    static {
        C1TA c1ta = new C1TA("BACKEND_STOP", 0);
        A02 = c1ta;
        C1TA c1ta2 = new C1TA("NO_MATCH", 1);
        A03 = c1ta2;
        C1TA[] c1taArr = {c1ta, c1ta2};
        A01 = c1taArr;
        A00 = C12770hQ.A00(c1taArr);
    }

    public C1TA(String str, int i) {
    }

    public static C1TA valueOf(String str) {
        return (C1TA) Enum.valueOf(C1TA.class, str);
    }

    public static C1TA[] values() {
        return (C1TA[]) A01.clone();
    }
}
