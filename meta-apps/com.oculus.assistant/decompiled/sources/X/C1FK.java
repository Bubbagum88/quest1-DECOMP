package X;

/* renamed from: X.1FK, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1FK {
    public static final C1FI A00;
    public static final C1FI A01;
    public static final C1FI A02;
    public static final C1FI A03;
    public static final C1FI A04;
    public static final C1FI A05;
    public static final C1FI A06;
    public static final C1FI A07;
    public static final C1FJ A08;
    public static final C1FJ A09;
    public static final C1FJ A0A;
    public static final C1FJ A0B;
    public static final C1FJ A0C;
    public static final C1FJ A0D;

    static {
        C1FI c1fi = new C1FI();
        A04 = c1fi;
        A03 = (C1FI) c1fi.A01("prefs/");
        A05 = (C1FI) c1fi.A01("settings/");
        A00 = (C1FI) c1fi.A01("config/");
        A06 = (C1FI) c1fi.A01("shared/");
        A07 = (C1FI) c1fi.A01("shortcut/");
        C1FJ c1fj = new C1FJ();
        A0B = c1fj;
        boolean z = c1fj.A00;
        A0A = new C1FJ(c1fj, "prefs/", z);
        A0C = new C1FJ(c1fj, "settings/", z);
        A09 = new C1FJ(c1fj, "config/", z);
        A0D = new C1FJ(c1fj, "shared/", z);
        A01 = (C1FI) c1fi.A01("dash/");
        A02 = (C1FI) c1fi.A01("fb_android/");
        A08 = new C1FJ(c1fj, "fb_android/", z);
    }
}
