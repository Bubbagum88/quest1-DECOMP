package X;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
/* renamed from: X.03Q, reason: invalid class name */
/* loaded from: classes.dex */
public final class C03Q {
    public static final /* synthetic */ InterfaceC06680Rs A00;
    public static final /* synthetic */ C03Q[] A01;
    public static final C03Q A02;
    public static final C03Q A03;
    public static final C03Q A04;
    public static final C03Q A05;

    static {
        C03Q c03q = new C03Q("VRSHELL_DEBUG_PANEL", 0);
        A05 = c03q;
        C03Q c03q2 = new C03Q("COMMAND_LINE", 1);
        A03 = c03q2;
        C03Q c03q3 = new C03Q("AR_DEVICECONFIG_EDITOR", 2);
        A02 = c03q3;
        C03Q c03q4 = new C03Q("OTHER", 3);
        A04 = c03q4;
        C03Q[] c03qArr = {c03q, c03q2, c03q3, c03q4, new C03Q("FEATURE_HUB", 4)};
        A01 = c03qArr;
        A00 = C12770hQ.A00(c03qArr);
    }

    public C03Q(String str, int i) {
    }

    public static C03Q valueOf(String str) {
        return (C03Q) Enum.valueOf(C03Q.class, str);
    }

    public static C03Q[] values() {
        return (C03Q[]) A01.clone();
    }
}
