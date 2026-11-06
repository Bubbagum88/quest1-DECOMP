package X;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
/* renamed from: X.27M, reason: invalid class name */
/* loaded from: classes.dex */
public final class C27M {
    public static final /* synthetic */ InterfaceC06680Rs A00;
    public static final /* synthetic */ C27M[] A01;
    public static final C27M A02;
    public static final C27M A03;
    public static final C27M A04;
    public static final C27M A05;
    public static final C27M A06;
    public static final C27M A07;
    public static final C27M A08;
    public static final C27M A09;
    public final C27L buttonClass;
    public final String jsName;

    static {
        C27L c27l = C27L.A02;
        C27M c27m = new C27M(c27l, "RIGHT_TRIGGER", "trigger", 0);
        A09 = c27m;
        C27M c27m2 = new C27M(c27l, "DIRECT_TOUCH", "direct_touch", 1);
        A02 = c27m2;
        C27M c27m3 = new C27M(c27l, "JOYSTICK_CLICK", "joystick_click", 2);
        A04 = c27m3;
        C27M c27m4 = new C27M(C27L.A06, "JOYSTICK_UP", "up", 3);
        A08 = c27m4;
        C27M c27m5 = new C27M(C27L.A03, "JOYSTICK_DOWN", "down", 4);
        A05 = c27m5;
        C27M c27m6 = new C27M(C27L.A04, "JOYSTICK_LEFT", "left", 5);
        A06 = c27m6;
        C27M c27m7 = new C27M(C27L.A05, "JOYSTICK_RIGHT", "right", 6);
        A07 = c27m7;
        C27M c27m8 = new C27M(c27l, "JOYSTICK_CENTER", "center", 7);
        A03 = c27m8;
        C27M[] c27mArr = {c27m, c27m2, c27m3, c27m4, c27m5, c27m6, c27m7, c27m8};
        A01 = c27mArr;
        A00 = C12770hQ.A00(c27mArr);
    }

    public C27M(C27L c27l, String str, String str2, int i) {
        this.jsName = str2;
        this.buttonClass = c27l;
    }

    public static C27M valueOf(String str) {
        return (C27M) Enum.valueOf(C27M.class, str);
    }

    public static C27M[] values() {
        return (C27M[]) A01.clone();
    }
}
