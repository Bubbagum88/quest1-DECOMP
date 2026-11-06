package X;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
/* renamed from: X.1Fr, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class EnumC24911Fr {
    public static final /* synthetic */ InterfaceC06680Rs A00;
    public static final /* synthetic */ EnumC24911Fr[] A01;
    public static final EnumC24911Fr A02;
    public static final EnumC24911Fr A03;
    public static final EnumC24911Fr A04;

    static {
        EnumC24911Fr enumC24911Fr = new EnumC24911Fr("BEFORE_CREATE", 0);
        A02 = enumC24911Fr;
        EnumC24911Fr enumC24911Fr2 = new EnumC24911Fr("BEFORE_RESUME", 1);
        A03 = enumC24911Fr2;
        EnumC24911Fr enumC24911Fr3 = new EnumC24911Fr("RESUMED", 2);
        A04 = enumC24911Fr3;
        EnumC24911Fr[] enumC24911FrArr = {enumC24911Fr, enumC24911Fr2, enumC24911Fr3};
        A01 = enumC24911FrArr;
        A00 = new C12770hQ(enumC24911FrArr);
    }

    public EnumC24911Fr(String str, int i) {
    }

    public static EnumC24911Fr valueOf(String str) {
        return (EnumC24911Fr) Enum.valueOf(EnumC24911Fr.class, str);
    }

    public static EnumC24911Fr[] values() {
        return (EnumC24911Fr[]) A01.clone();
    }
}
