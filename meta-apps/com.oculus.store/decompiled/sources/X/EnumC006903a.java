package X;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
/* renamed from: X.03a, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class EnumC006903a {
    public static final /* synthetic */ InterfaceC06680Rs A00;
    public static final /* synthetic */ EnumC006903a[] A01;
    public static final EnumC006903a A02;
    public static final EnumC006903a A03;
    public static final EnumC006903a A04;
    public final String serverValue;

    static {
        EnumC006903a enumC006903a = new EnumC006903a("UNSET_OR_UNRECOGNIZED_ENUM_VALUE", 0, "UNSET_OR_UNRECOGNIZED_ENUM_VALUE");
        A04 = enumC006903a;
        EnumC006903a enumC006903a2 = new EnumC006903a("AND_TYPE", 1, "AND_TYPE");
        A02 = enumC006903a2;
        EnumC006903a enumC006903a3 = new EnumC006903a("NOR_TYPE", 2, "NOR_TYPE");
        A03 = enumC006903a3;
        EnumC006903a[] enumC006903aArr = {enumC006903a, enumC006903a2, enumC006903a3, new EnumC006903a("OR_TYPE", 3, "OR_TYPE")};
        A01 = enumC006903aArr;
        A00 = C12770hQ.A00(enumC006903aArr);
    }

    public EnumC006903a(String str, int i, String str2) {
        this.serverValue = str2;
    }

    public static EnumC006903a valueOf(String str) {
        return (EnumC006903a) Enum.valueOf(EnumC006903a.class, str);
    }

    public static EnumC006903a[] values() {
        return (EnumC006903a[]) A01.clone();
    }

    @Override // java.lang.Enum
    public final String toString() {
        return this.serverValue;
    }
}
