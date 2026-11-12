package X;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
/* renamed from: X.03z, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class EnumC008603z {
    public static final /* synthetic */ InterfaceC06680Rs A00;
    public static final /* synthetic */ EnumC008603z[] A01;
    public static final EnumC008603z A02;
    public static final EnumC008603z A03;

    static {
        EnumC008603z enumC008603z = new EnumC008603z("SELF", 0);
        A03 = enumC008603z;
        EnumC008603z enumC008603z2 = new EnumC008603z("CHILD", 1);
        A02 = enumC008603z2;
        EnumC008603z[] enumC008603zArr = {enumC008603z, enumC008603z2};
        A01 = enumC008603zArr;
        A00 = new C12770hQ(enumC008603zArr);
    }

    public EnumC008603z(String str, int i) {
    }

    public static EnumC008603z valueOf(String str) {
        return (EnumC008603z) Enum.valueOf(EnumC008603z.class, str);
    }

    public static EnumC008603z[] values() {
        return (EnumC008603z[]) A01.clone();
    }
}
