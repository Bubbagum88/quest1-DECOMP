package X;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
/* renamed from: X.23r, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class EnumC428423r {
    public static final /* synthetic */ InterfaceC06680Rs A00;
    public static final /* synthetic */ EnumC428423r[] A01;
    public static final EnumC428423r A02;
    public static final EnumC428423r A03;
    public static final EnumC428423r A04;
    public static final EnumC428423r A05;
    public static final EnumC428423r A06;

    static {
        EnumC428423r enumC428423r = new EnumC428423r("EQUIRECT_180", 0);
        A02 = enumC428423r;
        EnumC428423r enumC428423r2 = new EnumC428423r("EQUIRECT_360", 1);
        A03 = enumC428423r2;
        EnumC428423r enumC428423r3 = new EnumC428423r("FLAT", 2);
        A04 = enumC428423r3;
        EnumC428423r enumC428423r4 = new EnumC428423r("HIDDEN", 3);
        A05 = enumC428423r4;
        EnumC428423r enumC428423r5 = new EnumC428423r("LANDSCAPE_CYLINDER", 4);
        A06 = enumC428423r5;
        EnumC428423r[] enumC428423rArr = {enumC428423r, enumC428423r2, enumC428423r3, enumC428423r4, enumC428423r5};
        A01 = enumC428423rArr;
        A00 = C12770hQ.A00(enumC428423rArr);
    }

    public EnumC428423r(String str, int i) {
    }

    public static EnumC428423r valueOf(String str) {
        return (EnumC428423r) Enum.valueOf(EnumC428423r.class, str);
    }

    public static EnumC428423r[] values() {
        return (EnumC428423r[]) A01.clone();
    }
}
