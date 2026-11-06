package X;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
/* renamed from: X.09B, reason: invalid class name */
/* loaded from: classes.dex */
public final class C09B {
    public static final /* synthetic */ InterfaceC06680Rs A00;
    public static final /* synthetic */ C09B[] A01;
    public static final C09B A02;
    public static final C09B A03;
    public static final C09B A04;
    public static final C09B A05;
    public static final C09B A06;
    public static final C09B A07;
    public static final C09B A08;
    public static final C09B A09;

    static {
        C09B c09b = new C09B("HEALTHY", 0);
        A03 = c09b;
        C09B c09b2 = new C09B("THERMAL_CONSTRAINED", 1);
        A08 = c09b2;
        C09B c09b3 = new C09B("POWER_SAVE_MODE", 2);
        A07 = c09b3;
        C09B c09b4 = new C09B("LOW_BATTERY", 3);
        A05 = c09b4;
        C09B c09b5 = new C09B("LOW_AMBIENT_LIGHT", 4);
        A04 = c09b5;
        C09B c09b6 = new C09B("FAST_SCROLL", 5);
        A02 = c09b6;
        C09B c09b7 = new C09B("UNAVAILABLE", 6);
        A09 = c09b7;
        C09B c09b8 = new C09B("LOW_SCREEN_BRIGHTNESS", 7);
        A06 = c09b8;
        C09B[] c09bArr = {c09b, c09b2, c09b3, c09b4, c09b5, c09b6, c09b7, c09b8};
        A01 = c09bArr;
        A00 = C12770hQ.A00(c09bArr);
    }

    public C09B(String str, int i) {
    }

    public static C09B valueOf(String str) {
        return (C09B) Enum.valueOf(C09B.class, str);
    }

    public static C09B[] values() {
        return (C09B[]) A01.clone();
    }
}
