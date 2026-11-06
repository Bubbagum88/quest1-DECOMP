package X;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
/* renamed from: X.25f, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class EnumC431925f {
    public static final /* synthetic */ InterfaceC06680Rs A00;
    public static final /* synthetic */ EnumC431925f[] A01;
    public static final EnumC431925f A02;
    public static final EnumC431925f A03;
    public final int value;

    static {
        EnumC431925f enumC431925f = new EnumC431925f("Left", 0, 0);
        A02 = enumC431925f;
        EnumC431925f enumC431925f2 = new EnumC431925f("Right", 1, 1);
        A03 = enumC431925f2;
        EnumC431925f[] enumC431925fArr = {enumC431925f, enumC431925f2};
        A01 = enumC431925fArr;
        A00 = C12770hQ.A00(enumC431925fArr);
    }

    public EnumC431925f(String str, int i, int i2) {
        this.value = i2;
    }

    public static EnumC431925f valueOf(String str) {
        return (EnumC431925f) Enum.valueOf(EnumC431925f.class, str);
    }

    public static EnumC431925f[] values() {
        return (EnumC431925f[]) A01.clone();
    }
}
