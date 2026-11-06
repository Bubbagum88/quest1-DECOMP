package X;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
/* renamed from: X.01m, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class EnumC003701m {
    public static final /* synthetic */ InterfaceC06680Rs A00;
    public static final /* synthetic */ EnumC003701m[] A01;
    public static final EnumC003701m A02;
    public static final EnumC003701m A03;
    public static final EnumC003701m A04;
    public static final EnumC003701m A05;
    public static final EnumC003701m A06;

    static {
        EnumC003701m enumC003701m = new EnumC003701m("UNDEFINED", 0);
        A06 = enumC003701m;
        EnumC003701m enumC003701m2 = new EnumC003701m("ULTRA_LOW_LATENCY", 1);
        A05 = enumC003701m2;
        EnumC003701m enumC003701m3 = new EnumC003701m("LOW_LATENCY", 2);
        A02 = enumC003701m3;
        EnumC003701m enumC003701m4 = new EnumC003701m("LOW_LATENCY_HUDDLE", 3);
        A03 = enumC003701m4;
        EnumC003701m enumC003701m5 = new EnumC003701m("REGULAR_LATENCY", 4);
        A04 = enumC003701m5;
        EnumC003701m[] enumC003701mArr = {enumC003701m, enumC003701m2, enumC003701m3, enumC003701m4, enumC003701m5};
        A01 = enumC003701mArr;
        A00 = C12770hQ.A00(enumC003701mArr);
    }

    public EnumC003701m(String str, int i) {
    }

    public static EnumC003701m valueOf(String str) {
        return (EnumC003701m) Enum.valueOf(EnumC003701m.class, str);
    }

    public static EnumC003701m[] values() {
        return (EnumC003701m[]) A01.clone();
    }
}
