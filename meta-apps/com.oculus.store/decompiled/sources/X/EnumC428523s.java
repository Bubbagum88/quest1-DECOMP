package X;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
/* renamed from: X.23s, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class EnumC428523s {
    public static final /* synthetic */ InterfaceC06680Rs A00;
    public static final /* synthetic */ EnumC428523s[] A01;
    public static final EnumC428523s A02;
    public static final EnumC428523s A03;
    public static final EnumC428523s A04;
    public static final EnumC428523s A05;
    public static final EnumC428523s A06;
    public static final EnumC428523s A07;
    public static final EnumC428523s A08;
    public static final EnumC428523s A09;
    public final int id;
    public final int shellValue;

    static {
        EnumC428523s enumC428523s = new EnumC428523s(0, 0, "HIDDEN", 0);
        A06 = enumC428523s;
        EnumC428523s enumC428523s2 = new EnumC428523s(1, 1, "FLAT", 1);
        A05 = enumC428523s2;
        EnumC428523s enumC428523s3 = new EnumC428523s(2, 2, "LANDSCAPE_CYLINDER", 2);
        A07 = enumC428523s3;
        EnumC428523s enumC428523s4 = new EnumC428523s(3, 3, "PORTRAIT_CYLINDER", 3);
        A08 = enumC428523s4;
        EnumC428523s enumC428523s5 = new EnumC428523s(4, 4, "EQUIRECT_360", 12);
        A04 = enumC428523s5;
        EnumC428523s enumC428523s6 = new EnumC428523s(5, 5, "EQUIRECT_180", 13);
        A03 = enumC428523s6;
        EnumC428523s enumC428523s7 = new EnumC428523s(6, 6, "SCREEN", 14);
        A09 = enumC428523s7;
        EnumC428523s enumC428523s8 = new EnumC428523s(7, 7, "CURRENT", -1);
        A02 = enumC428523s8;
        EnumC428523s[] enumC428523sArr = {enumC428523s, enumC428523s2, enumC428523s3, enumC428523s4, enumC428523s5, enumC428523s6, enumC428523s7, enumC428523s8};
        A01 = enumC428523sArr;
        A00 = C12770hQ.A00(enumC428523sArr);
    }

    public EnumC428523s(int i, int i2, String str, int i3) {
        this.id = i2;
        this.shellValue = i3;
    }

    public static EnumC428523s valueOf(String str) {
        return (EnumC428523s) Enum.valueOf(EnumC428523s.class, str);
    }

    public static EnumC428523s[] values() {
        return (EnumC428523s[]) A01.clone();
    }
}
