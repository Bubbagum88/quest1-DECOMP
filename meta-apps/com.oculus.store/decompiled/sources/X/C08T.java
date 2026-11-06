package X;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
/* renamed from: X.08T, reason: invalid class name */
/* loaded from: classes.dex */
public final class C08T {
    public static final /* synthetic */ InterfaceC06680Rs A00;
    public static final /* synthetic */ C08T[] A01;
    public static final C08T A02;
    public static final C08T A03;
    public static final C08T A04;
    public static final C08T A05;
    public static final C08T A06;
    public static final C08T A07;
    public static final C08T A08;
    public static final C08T A09;
    public static final C08T A0A;
    public static final C08T A0B;
    public static final C08T A0C;
    public static final C08T A0D;
    public static final C08T A0E;
    public static final C08T A0F;
    public static final C08T A0G;
    public static final C08T A0H;
    public static final C08T A0I;
    public static final C08T A0J;

    static {
        C08T c08t = new C08T("MEMORY_NORMAL", 0);
        A08 = c08t;
        C08T c08t2 = new C08T("MEMORY_RED", 1);
        A09 = c08t2;
        C08T c08t3 = new C08T("MEMORY_YELLOW", 2);
        A0A = c08t3;
        C08T c08t4 = new C08T("THERMAL_NORMAL", 3);
        A0I = c08t4;
        C08T c08t5 = new C08T("SEVERE_THERMAL", 4);
        A0D = c08t5;
        C08T c08t6 = new C08T("BATTERY_THRESHOLD", 5);
        A03 = c08t6;
        C08T c08t7 = new C08T("LOW_BATTERY", 6);
        A07 = c08t7;
        C08T c08t8 = new C08T("BATTERY_NORMAL", 7);
        A02 = c08t8;
        C08T c08t9 = new C08T("STORAGE_GREEN", 8);
        A0F = c08t9;
        C08T c08t10 = new C08T("STORAGE_YELLOW", 9);
        A0H = c08t10;
        C08T c08t11 = new C08T("STORAGE_RED", 10);
        A0G = c08t11;
        C08T c08t12 = new C08T("FAST_SCROLL", 11);
        A05 = c08t12;
        C08T c08t13 = new C08T("SCROLL_SPEED_THRESHOLD", 12);
        A0C = c08t13;
        C08T c08t14 = new C08T("SMART_AUTOPLAY_ACTIONS", 13);
        A0E = c08t14;
        C08T c08t15 = new C08T("CELL", 14);
        A04 = c08t15;
        C08T c08t16 = new C08T("WIFI", 15);
        A0J = c08t16;
        C08T c08t17 = new C08T("SCROLL_SPEED_AVG_WT_THRESHOLD", 16);
        A0B = c08t17;
        C08T c08t18 = new C08T("IS_APP_STARTUP", 17);
        A06 = c08t18;
        C08T[] c08tArr = {c08t, c08t2, c08t3, c08t4, c08t5, c08t6, c08t7, c08t8, c08t9, c08t10, c08t11, c08t12, c08t13, c08t14, c08t15, c08t16, c08t17, c08t18};
        A01 = c08tArr;
        A00 = C12770hQ.A00(c08tArr);
    }

    public C08T(String str, int i) {
    }

    public static C08T valueOf(String str) {
        return (C08T) Enum.valueOf(C08T.class, str);
    }

    public static C08T[] values() {
        return (C08T[]) A01.clone();
    }
}
