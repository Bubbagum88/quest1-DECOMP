package X;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
/* renamed from: X.20s, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class EnumC422220s {
    public static final /* synthetic */ InterfaceC06680Rs A00;
    public static final /* synthetic */ EnumC422220s[] A01;
    public static final EnumC422220s A02;
    public static final EnumC422220s A03;
    public static final EnumC422220s A04;
    public static final EnumC422220s A05;
    public static final EnumC422220s A06;
    public static final EnumC422220s A07;
    public static final EnumC422220s A08;
    public static final EnumC422220s A09;
    public static final EnumC422220s A0A;

    static {
        EnumC422220s enumC422220s = new EnumC422220s("BOOL", 0);
        A02 = enumC422220s;
        EnumC422220s enumC422220s2 = new EnumC422220s("INT", 1);
        A05 = enumC422220s2;
        EnumC422220s enumC422220s3 = new EnumC422220s("DOUBLE", 2);
        A03 = enumC422220s3;
        EnumC422220s enumC422220s4 = new EnumC422220s("STRING", 3);
        A0A = enumC422220s4;
        EnumC422220s enumC422220s5 = new EnumC422220s("MAP", 4);
        A08 = enumC422220s5;
        EnumC422220s enumC422220s6 = new EnumC422220s("LONG", 5);
        A07 = enumC422220s6;
        EnumC422220s enumC422220s7 = new EnumC422220s("INT_BUFFER", 6);
        A06 = enumC422220s7;
        EnumC422220s enumC422220s8 = new EnumC422220s("DOUBLE_BUFFER", 7);
        A04 = enumC422220s8;
        EnumC422220s enumC422220s9 = new EnumC422220s("MAP_BUFFER_LIST", 8);
        A09 = enumC422220s9;
        EnumC422220s[] enumC422220sArr = {enumC422220s, enumC422220s2, enumC422220s3, enumC422220s4, enumC422220s5, enumC422220s6, enumC422220s7, enumC422220s8, enumC422220s9};
        A01 = enumC422220sArr;
        A00 = new C12770hQ(enumC422220sArr);
    }

    public EnumC422220s(String str, int i) {
    }

    public static EnumC422220s valueOf(String str) {
        return (EnumC422220s) Enum.valueOf(EnumC422220s.class, str);
    }

    public static EnumC422220s[] values() {
        return (EnumC422220s[]) A01.clone();
    }
}
