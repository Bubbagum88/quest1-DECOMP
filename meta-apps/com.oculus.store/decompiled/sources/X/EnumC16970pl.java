package X;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
/* renamed from: X.0pl, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class EnumC16970pl {
    public static final /* synthetic */ EnumC16970pl[] A00;
    public final boolean _defaultState;
    public final int _mask = 1 << ordinal();

    static {
        EnumC16970pl enumC16970pl = new EnumC16970pl(0, "USE_BIG_DECIMAL_FOR_FLOATS", false);
        EnumC16970pl enumC16970pl2 = new EnumC16970pl(1, "USE_BIG_INTEGER_FOR_INTS", false);
        EnumC16970pl enumC16970pl3 = new EnumC16970pl(2, "USE_LONG_FOR_INTS", false);
        EnumC16970pl enumC16970pl4 = new EnumC16970pl(3, "USE_JAVA_ARRAY_FOR_JSON_ARRAY", false);
        EnumC16970pl enumC16970pl5 = new EnumC16970pl(4, "FAIL_ON_UNKNOWN_PROPERTIES", true);
        EnumC16970pl enumC16970pl6 = new EnumC16970pl(5, "FAIL_ON_NULL_FOR_PRIMITIVES", false);
        EnumC16970pl enumC16970pl7 = new EnumC16970pl(6, "FAIL_ON_NUMBERS_FOR_ENUMS", false);
        EnumC16970pl enumC16970pl8 = new EnumC16970pl(7, "FAIL_ON_INVALID_SUBTYPE", true);
        EnumC16970pl enumC16970pl9 = new EnumC16970pl(8, "FAIL_ON_READING_DUP_TREE_KEY", false);
        EnumC16970pl enumC16970pl10 = new EnumC16970pl(9, "FAIL_ON_IGNORED_PROPERTIES", false);
        EnumC16970pl enumC16970pl11 = new EnumC16970pl(10, "FAIL_ON_UNRESOLVED_OBJECT_IDS", true);
        EnumC16970pl enumC16970pl12 = new EnumC16970pl(11, "FAIL_ON_MISSING_CREATOR_PROPERTIES", false);
        EnumC16970pl enumC16970pl13 = new EnumC16970pl(12, "FAIL_ON_NULL_CREATOR_PROPERTIES", false);
        EnumC16970pl enumC16970pl14 = new EnumC16970pl(13, "FAIL_ON_MISSING_EXTERNAL_TYPE_ID_PROPERTY", true);
        EnumC16970pl enumC16970pl15 = new EnumC16970pl(14, "FAIL_ON_TRAILING_TOKENS", false);
        EnumC16970pl enumC16970pl16 = new EnumC16970pl(15, "WRAP_EXCEPTIONS", true);
        EnumC16970pl enumC16970pl17 = new EnumC16970pl(16, "FAIL_ON_UNEXPECTED_VIEW_PROPERTIES", false);
        EnumC16970pl enumC16970pl18 = new EnumC16970pl(17, "ACCEPT_SINGLE_VALUE_AS_ARRAY", false);
        EnumC16970pl enumC16970pl19 = new EnumC16970pl(18, "UNWRAP_SINGLE_VALUE_ARRAYS", false);
        EnumC16970pl enumC16970pl20 = new EnumC16970pl(19, "UNWRAP_ROOT_VALUE", false);
        EnumC16970pl enumC16970pl21 = new EnumC16970pl(20, "ACCEPT_EMPTY_STRING_AS_NULL_OBJECT", false);
        EnumC16970pl enumC16970pl22 = new EnumC16970pl(21, "ACCEPT_EMPTY_ARRAY_AS_NULL_OBJECT", false);
        EnumC16970pl enumC16970pl23 = new EnumC16970pl(22, "ACCEPT_FLOAT_AS_INT", true);
        EnumC16970pl enumC16970pl24 = new EnumC16970pl(23, "READ_ENUMS_USING_TO_STRING", false);
        EnumC16970pl enumC16970pl25 = new EnumC16970pl(24, "READ_UNKNOWN_ENUM_VALUES_AS_NULL", false);
        EnumC16970pl enumC16970pl26 = new EnumC16970pl(25, "READ_UNKNOWN_ENUM_VALUES_USING_DEFAULT_VALUE", false);
        EnumC16970pl enumC16970pl27 = new EnumC16970pl(26, "READ_DATE_TIMESTAMPS_AS_NANOSECONDS", true);
        EnumC16970pl enumC16970pl28 = new EnumC16970pl(27, "ADJUST_DATES_TO_CONTEXT_TIME_ZONE", true);
        EnumC16970pl enumC16970pl29 = new EnumC16970pl(28, "EAGER_DESERIALIZER_FETCH", true);
        EnumC16970pl[] enumC16970plArr = new EnumC16970pl[29];
        System.arraycopy(new EnumC16970pl[]{enumC16970pl, enumC16970pl2, enumC16970pl3, enumC16970pl4, enumC16970pl5, enumC16970pl6, enumC16970pl7, enumC16970pl8, enumC16970pl9, enumC16970pl10, enumC16970pl11, enumC16970pl12, enumC16970pl13, enumC16970pl14, enumC16970pl15, enumC16970pl16, enumC16970pl17, enumC16970pl18, enumC16970pl19, enumC16970pl20, enumC16970pl21, enumC16970pl22, enumC16970pl23, enumC16970pl24, enumC16970pl25, enumC16970pl26, enumC16970pl27}, 0, enumC16970plArr, 0, 27);
        System.arraycopy(new EnumC16970pl[]{enumC16970pl28, enumC16970pl29}, 0, enumC16970plArr, 27, 2);
        A00 = enumC16970plArr;
    }

    public EnumC16970pl(int i, String str, boolean z) {
        this._defaultState = z;
    }

    public static EnumC16970pl valueOf(String str) {
        return (EnumC16970pl) Enum.valueOf(EnumC16970pl.class, str);
    }

    public static EnumC16970pl[] values() {
        return (EnumC16970pl[]) A00.clone();
    }
}
