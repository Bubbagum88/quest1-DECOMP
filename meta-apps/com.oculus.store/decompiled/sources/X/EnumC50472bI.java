package X;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
/* renamed from: X.2bI, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class EnumC50472bI {
    public static final /* synthetic */ EnumC50472bI[] A00;
    public static final EnumC50472bI A01;
    public static final EnumC50472bI A02;
    public final EnumC50492bK collection;
    public final Class<?> elementType;
    public final int id;
    public final EnumC50452bG javaType;
    public final boolean primitiveScalar;

    static {
        EnumC50492bK enumC50492bK = EnumC50492bK.A03;
        EnumC50452bG enumC50452bG = EnumC50452bG.A03;
        EnumC50472bI enumC50472bIA00 = A00(enumC50492bK, enumC50452bG, "DOUBLE", 0);
        EnumC50452bG enumC50452bG2 = EnumC50452bG.A05;
        EnumC50472bI enumC50472bIA002 = A00(enumC50492bK, enumC50452bG2, "FLOAT", 1);
        EnumC50452bG enumC50452bG3 = EnumC50452bG.A07;
        EnumC50472bI enumC50472bIA003 = A00(enumC50492bK, enumC50452bG3, "INT64", 2);
        EnumC50472bI enumC50472bIA004 = A00(enumC50492bK, enumC50452bG3, "UINT64", 3);
        EnumC50452bG enumC50452bG4 = EnumC50452bG.A06;
        EnumC50472bI enumC50472bIA005 = A00(enumC50492bK, enumC50452bG4, "INT32", 4);
        EnumC50472bI enumC50472bIA006 = A00(enumC50492bK, enumC50452bG3, "FIXED64", 5);
        EnumC50472bI enumC50472bIA007 = A00(enumC50492bK, enumC50452bG4, "FIXED32", 6);
        EnumC50452bG enumC50452bG5 = EnumC50452bG.A01;
        EnumC50472bI enumC50472bIA008 = A00(enumC50492bK, enumC50452bG5, "BOOL", 7);
        EnumC50452bG enumC50452bG6 = EnumC50452bG.A09;
        EnumC50472bI enumC50472bIA009 = A00(enumC50492bK, enumC50452bG6, "STRING", 8);
        EnumC50452bG enumC50452bG7 = EnumC50452bG.A08;
        EnumC50472bI enumC50472bIA0010 = A00(enumC50492bK, enumC50452bG7, "MESSAGE", 9);
        EnumC50452bG enumC50452bG8 = EnumC50452bG.A02;
        EnumC50472bI enumC50472bIA0011 = A00(enumC50492bK, enumC50452bG8, "BYTES", 10);
        EnumC50472bI enumC50472bIA0012 = A00(enumC50492bK, enumC50452bG4, "UINT32", 11);
        EnumC50452bG enumC50452bG9 = EnumC50452bG.A04;
        EnumC50472bI enumC50472bIA0013 = A00(enumC50492bK, enumC50452bG9, "ENUM", 12);
        EnumC50472bI enumC50472bIA0014 = A00(enumC50492bK, enumC50452bG4, "SFIXED32", 13);
        EnumC50472bI enumC50472bIA0015 = A00(enumC50492bK, enumC50452bG3, "SFIXED64", 14);
        EnumC50472bI enumC50472bIA0016 = A00(enumC50492bK, enumC50452bG4, "SINT32", 15);
        EnumC50472bI enumC50472bIA0017 = A00(enumC50492bK, enumC50452bG3, "SINT64", 16);
        EnumC50472bI enumC50472bIA0018 = A00(enumC50492bK, enumC50452bG7, "GROUP", 17);
        EnumC50492bK enumC50492bK2 = EnumC50492bK.A04;
        EnumC50472bI enumC50472bIA0019 = A00(enumC50492bK2, enumC50452bG, "DOUBLE_LIST", 18);
        EnumC50472bI enumC50472bIA0020 = A00(enumC50492bK2, enumC50452bG2, "FLOAT_LIST", 19);
        EnumC50472bI enumC50472bIA0021 = A00(enumC50492bK2, enumC50452bG3, "INT64_LIST", 20);
        EnumC50472bI enumC50472bIA0022 = A00(enumC50492bK2, enumC50452bG3, "UINT64_LIST", 21);
        EnumC50472bI enumC50472bIA0023 = A00(enumC50492bK2, enumC50452bG4, "INT32_LIST", 22);
        EnumC50472bI enumC50472bIA0024 = A00(enumC50492bK2, enumC50452bG3, "FIXED64_LIST", 23);
        EnumC50472bI enumC50472bIA0025 = A00(enumC50492bK2, enumC50452bG4, "FIXED32_LIST", 24);
        EnumC50472bI enumC50472bIA0026 = A00(enumC50492bK2, enumC50452bG5, "BOOL_LIST", 25);
        EnumC50472bI enumC50472bIA0027 = A00(enumC50492bK2, enumC50452bG6, "STRING_LIST", 26);
        EnumC50472bI enumC50472bIA0028 = A00(enumC50492bK2, enumC50452bG7, "MESSAGE_LIST", 27);
        EnumC50472bI enumC50472bIA0029 = A00(enumC50492bK2, enumC50452bG8, "BYTES_LIST", 28);
        EnumC50472bI enumC50472bIA0030 = A00(enumC50492bK2, enumC50452bG4, "UINT32_LIST", 29);
        EnumC50472bI enumC50472bIA0031 = A00(enumC50492bK2, enumC50452bG9, "ENUM_LIST", 30);
        EnumC50472bI enumC50472bIA0032 = A00(enumC50492bK2, enumC50452bG4, "SFIXED32_LIST", 31);
        EnumC50472bI enumC50472bIA0033 = A00(enumC50492bK2, enumC50452bG3, "SFIXED64_LIST", 32);
        EnumC50472bI enumC50472bIA0034 = A00(enumC50492bK2, enumC50452bG4, "SINT32_LIST", 33);
        EnumC50472bI enumC50472bIA0035 = A00(enumC50492bK2, enumC50452bG3, "SINT64_LIST", 34);
        EnumC50492bK enumC50492bK3 = EnumC50492bK.A02;
        EnumC50472bI enumC50472bIA0036 = A00(enumC50492bK3, enumC50452bG, "DOUBLE_LIST_PACKED", 35);
        A01 = enumC50472bIA0036;
        EnumC50472bI enumC50472bIA0037 = A00(enumC50492bK3, enumC50452bG2, "FLOAT_LIST_PACKED", 36);
        EnumC50472bI enumC50472bIA0038 = A00(enumC50492bK3, enumC50452bG3, "INT64_LIST_PACKED", 37);
        EnumC50472bI enumC50472bIA0039 = A00(enumC50492bK3, enumC50452bG3, "UINT64_LIST_PACKED", 38);
        EnumC50472bI enumC50472bIA0040 = A00(enumC50492bK3, enumC50452bG4, "INT32_LIST_PACKED", 39);
        EnumC50472bI enumC50472bIA0041 = A00(enumC50492bK3, enumC50452bG3, "FIXED64_LIST_PACKED", 40);
        EnumC50472bI enumC50472bIA0042 = A00(enumC50492bK3, enumC50452bG4, "FIXED32_LIST_PACKED", 41);
        EnumC50472bI enumC50472bIA0043 = A00(enumC50492bK3, enumC50452bG5, "BOOL_LIST_PACKED", 42);
        EnumC50472bI enumC50472bIA0044 = A00(enumC50492bK3, enumC50452bG4, "UINT32_LIST_PACKED", 43);
        EnumC50472bI enumC50472bIA0045 = A00(enumC50492bK3, enumC50452bG9, "ENUM_LIST_PACKED", 44);
        EnumC50472bI enumC50472bIA0046 = A00(enumC50492bK3, enumC50452bG4, "SFIXED32_LIST_PACKED", 45);
        EnumC50472bI enumC50472bIA0047 = A00(enumC50492bK3, enumC50452bG3, "SFIXED64_LIST_PACKED", 46);
        EnumC50472bI enumC50472bIA0048 = A00(enumC50492bK3, enumC50452bG4, "SINT32_LIST_PACKED", 47);
        EnumC50472bI enumC50472bIA0049 = A00(enumC50492bK3, enumC50452bG3, "SINT64_LIST_PACKED", 48);
        A02 = enumC50472bIA0049;
        EnumC50472bI enumC50472bIA0050 = A00(enumC50492bK2, enumC50452bG7, "GROUP_LIST", 49);
        EnumC50472bI enumC50472bIA0051 = A00(EnumC50492bK.A01, EnumC50452bG.A0A, "MAP", 50);
        EnumC50472bI[] enumC50472bIArr = new EnumC50472bI[51];
        System.arraycopy(new EnumC50472bI[]{enumC50472bIA00, enumC50472bIA002, enumC50472bIA003, enumC50472bIA004, enumC50472bIA005, enumC50472bIA006, enumC50472bIA007, enumC50472bIA008, enumC50472bIA009, enumC50472bIA0010, enumC50472bIA0011, enumC50472bIA0012, enumC50472bIA0013, enumC50472bIA0014, enumC50472bIA0015, enumC50472bIA0016, enumC50472bIA0017, enumC50472bIA0018, enumC50472bIA0019, enumC50472bIA0020, enumC50472bIA0021, enumC50472bIA0022, enumC50472bIA0023, enumC50472bIA0024, enumC50472bIA0025, enumC50472bIA0026, enumC50472bIA0027}, 0, enumC50472bIArr, 0, 27);
        System.arraycopy(new EnumC50472bI[]{enumC50472bIA0028, enumC50472bIA0029, enumC50472bIA0030, enumC50472bIA0031, enumC50472bIA0032, enumC50472bIA0033, enumC50472bIA0034, enumC50472bIA0035, enumC50472bIA0036, enumC50472bIA0037, enumC50472bIA0038, enumC50472bIA0039, enumC50472bIA0040, enumC50472bIA0041, enumC50472bIA0042, enumC50472bIA0043, enumC50472bIA0044, enumC50472bIA0045, enumC50472bIA0046, enumC50472bIA0047, enumC50472bIA0048, enumC50472bIA0049, enumC50472bIA0050, enumC50472bIA0051}, 0, enumC50472bIArr, 27, 24);
        A00 = enumC50472bIArr;
        for (int i = 0; i < values().length; i++) {
        }
    }

    public EnumC50472bI(EnumC50492bK $enum$name, EnumC50452bG $enum$ordinal, String id, int collection, int javaType) {
        int iOrdinal;
        this.id = javaType;
        this.collection = $enum$name;
        this.javaType = $enum$ordinal;
        AbstractC50512bM abstractC50512bM = AbstractC50512bM.$redex_init_class;
        int iOrdinal2 = $enum$name.ordinal();
        this.elementType = (iOrdinal2 == 3 || iOrdinal2 == 1) ? $enum$ordinal.boxedType : null;
        this.primitiveScalar = ($enum$name != EnumC50492bK.A03 || (iOrdinal = $enum$ordinal.ordinal()) == 7 || iOrdinal == 9 || iOrdinal == 6) ? false : true;
    }

    public static EnumC50472bI A00(EnumC50492bK enumC50492bK, EnumC50452bG enumC50452bG, String str, int i) {
        return new EnumC50472bI(enumC50492bK, enumC50452bG, str, i, i);
    }

    public static EnumC50472bI[] values() {
        return (EnumC50472bI[]) A00.clone();
    }
}
