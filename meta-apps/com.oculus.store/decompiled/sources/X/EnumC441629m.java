package X;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
/* renamed from: X.29m, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class EnumC441629m {
    public static final /* synthetic */ InterfaceC06680Rs A00;
    public static final /* synthetic */ EnumC441629m[] A01;
    public static final EnumC441629m A02;
    public static final EnumC441629m A03;
    public static final EnumC441629m A04;
    public static final EnumC441629m A05;

    static {
        EnumC441629m enumC441629m = new EnumC441629m("AUTO", 0);
        A02 = enumC441629m;
        EnumC441629m enumC441629m2 = new EnumC441629m("RESIZE", 1);
        A04 = enumC441629m2;
        EnumC441629m enumC441629m3 = new EnumC441629m("SCALE", 2);
        A05 = enumC441629m3;
        EnumC441629m enumC441629m4 = new EnumC441629m("NONE", 3);
        A03 = enumC441629m4;
        EnumC441629m[] enumC441629mArr = {enumC441629m, enumC441629m2, enumC441629m3, enumC441629m4};
        A01 = enumC441629mArr;
        A00 = new C12770hQ(enumC441629mArr);
    }

    public EnumC441629m(String str, int i) {
    }

    public static EnumC441629m valueOf(String str) {
        return (EnumC441629m) Enum.valueOf(EnumC441629m.class, str);
    }

    public static EnumC441629m[] values() {
        return (EnumC441629m[]) A01.clone();
    }
}
