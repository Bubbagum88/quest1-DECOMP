package kotlin;

import com.facebook.quicklog.QPLConfigConstants;
import java.lang.reflect.Field;
import java.lang.reflect.ParameterizedType;
import java.lang.reflect.Type;
import java.lang.reflect.TypeVariable;
import java.util.List;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
/* loaded from: classes.dex */
public final class LJ {
    public static final /* synthetic */ LJ[] $VALUES;
    public static final LJ BOOL;
    public static final LJ BOOL_LIST;
    public static final LJ BOOL_LIST_PACKED;
    public static final LJ BYTES;
    public static final LJ BYTES_LIST;
    public static final LJ DOUBLE;
    public static final LJ DOUBLE_LIST;
    public static final LJ DOUBLE_LIST_PACKED;
    public static final Type[] EMPTY_TYPES;
    public static final LJ ENUM;
    public static final LJ ENUM_LIST;
    public static final LJ ENUM_LIST_PACKED;
    public static final LJ FIXED32;
    public static final LJ FIXED32_LIST;
    public static final LJ FIXED32_LIST_PACKED;
    public static final LJ FIXED64;
    public static final LJ FIXED64_LIST;
    public static final LJ FIXED64_LIST_PACKED;
    public static final LJ FLOAT;
    public static final LJ FLOAT_LIST;
    public static final LJ FLOAT_LIST_PACKED;
    public static final LJ GROUP;
    public static final LJ GROUP_LIST;
    public static final LJ INT32;
    public static final LJ INT32_LIST;
    public static final LJ INT32_LIST_PACKED;
    public static final LJ INT64;
    public static final LJ INT64_LIST;
    public static final LJ INT64_LIST_PACKED;
    public static final LJ MAP;
    public static final LJ MESSAGE;
    public static final LJ MESSAGE_LIST;
    public static final LJ SFIXED32;
    public static final LJ SFIXED32_LIST;
    public static final LJ SFIXED32_LIST_PACKED;
    public static final LJ SFIXED64;
    public static final LJ SFIXED64_LIST;
    public static final LJ SFIXED64_LIST_PACKED;
    public static final LJ SINT32;
    public static final LJ SINT32_LIST;
    public static final LJ SINT32_LIST_PACKED;
    public static final LJ SINT64;
    public static final LJ SINT64_LIST;
    public static final LJ SINT64_LIST_PACKED;
    public static final LJ STRING;
    public static final LJ STRING_LIST;
    public static final LJ UINT32;
    public static final LJ UINT32_LIST;
    public static final LJ UINT32_LIST_PACKED;
    public static final LJ UINT64;
    public static final LJ UINT64_LIST;
    public static final LJ UINT64_LIST_PACKED;
    public static final LJ[] VALUES;
    public final LK collection;
    public final Class<?> elementType;
    public final int id;
    public final LA javaType;
    public final boolean primitiveScalar;

    static {
        LK lk = LK.SCALAR;
        LA la = LA.DOUBLE;
        LJ A00 = A00(lk, la, "DOUBLE", 0);
        DOUBLE = A00;
        LA la2 = LA.FLOAT;
        LJ A002 = A00(lk, la2, "FLOAT", 1);
        FLOAT = A002;
        LA la3 = LA.LONG;
        LJ A003 = A00(lk, la3, "INT64", 2);
        INT64 = A003;
        LJ A004 = A00(lk, la3, "UINT64", 3);
        UINT64 = A004;
        LA la4 = LA.INT;
        LJ A005 = A00(lk, la4, "INT32", 4);
        INT32 = A005;
        LJ A006 = A00(lk, la3, "FIXED64", 5);
        FIXED64 = A006;
        LJ A007 = A00(lk, la4, "FIXED32", 6);
        FIXED32 = A007;
        LA la5 = LA.BOOLEAN;
        LJ A008 = A00(lk, la5, "BOOL", 7);
        BOOL = A008;
        LA la6 = LA.STRING;
        LJ A009 = A00(lk, la6, "STRING", 8);
        STRING = A009;
        LA la7 = LA.MESSAGE;
        LJ A0010 = A00(lk, la7, "MESSAGE", 9);
        MESSAGE = A0010;
        LA la8 = LA.BYTE_STRING;
        LJ A0011 = A00(lk, la8, "BYTES", 10);
        BYTES = A0011;
        LJ A0012 = A00(lk, la4, "UINT32", 11);
        UINT32 = A0012;
        LA la9 = LA.ENUM;
        LJ A0013 = A00(lk, la9, "ENUM", 12);
        ENUM = A0013;
        LJ A0014 = A00(lk, la4, "SFIXED32", 13);
        SFIXED32 = A0014;
        LJ A0015 = A00(lk, la3, "SFIXED64", 14);
        SFIXED64 = A0015;
        LJ A0016 = A00(lk, la4, "SINT32", 15);
        SINT32 = A0016;
        LJ A0017 = A00(lk, la3, "SINT64", 16);
        SINT64 = A0017;
        LJ A0018 = A00(lk, la7, "GROUP", 17);
        GROUP = A0018;
        LK lk2 = LK.VECTOR;
        LJ A0019 = A00(lk2, la, "DOUBLE_LIST", 18);
        DOUBLE_LIST = A0019;
        LJ A0020 = A00(lk2, la2, "FLOAT_LIST", 19);
        FLOAT_LIST = A0020;
        LJ A0021 = A00(lk2, la3, "INT64_LIST", 20);
        INT64_LIST = A0021;
        LJ A0022 = A00(lk2, la3, "UINT64_LIST", 21);
        UINT64_LIST = A0022;
        LJ A0023 = A00(lk2, la4, "INT32_LIST", 22);
        INT32_LIST = A0023;
        LJ A0024 = A00(lk2, la3, "FIXED64_LIST", 23);
        FIXED64_LIST = A0024;
        LJ A0025 = A00(lk2, la4, "FIXED32_LIST", 24);
        FIXED32_LIST = A0025;
        LJ A0026 = A00(lk2, la5, "BOOL_LIST", 25);
        BOOL_LIST = A0026;
        LJ A0027 = A00(lk2, la6, "STRING_LIST", 26);
        STRING_LIST = A0027;
        LJ A0028 = A00(lk2, la7, "MESSAGE_LIST", 27);
        MESSAGE_LIST = A0028;
        LJ A0029 = A00(lk2, la8, "BYTES_LIST", 28);
        BYTES_LIST = A0029;
        LJ A0030 = A00(lk2, la4, "UINT32_LIST", 29);
        UINT32_LIST = A0030;
        LJ A0031 = A00(lk2, la9, "ENUM_LIST", 30);
        ENUM_LIST = A0031;
        LJ A0032 = A00(lk2, la4, "SFIXED32_LIST", 31);
        SFIXED32_LIST = A0032;
        LJ A0033 = A00(lk2, la3, "SFIXED64_LIST", 32);
        SFIXED64_LIST = A0033;
        LJ A0034 = A00(lk2, la4, "SINT32_LIST", 33);
        SINT32_LIST = A0034;
        LJ A0035 = A00(lk2, la3, "SINT64_LIST", 34);
        SINT64_LIST = A0035;
        LK lk3 = LK.PACKED_VECTOR;
        LJ A0036 = A00(lk3, la, "DOUBLE_LIST_PACKED", 35);
        DOUBLE_LIST_PACKED = A0036;
        LJ A0037 = A00(lk3, la2, "FLOAT_LIST_PACKED", 36);
        FLOAT_LIST_PACKED = A0037;
        LJ A0038 = A00(lk3, la3, "INT64_LIST_PACKED", 37);
        INT64_LIST_PACKED = A0038;
        LJ A0039 = A00(lk3, la3, "UINT64_LIST_PACKED", 38);
        UINT64_LIST_PACKED = A0039;
        LJ A0040 = A00(lk3, la4, "INT32_LIST_PACKED", 39);
        INT32_LIST_PACKED = A0040;
        LJ A0041 = A00(lk3, la3, "FIXED64_LIST_PACKED", 40);
        FIXED64_LIST_PACKED = A0041;
        LJ A0042 = A00(lk3, la4, "FIXED32_LIST_PACKED", 41);
        FIXED32_LIST_PACKED = A0042;
        LJ A0043 = A00(lk3, la5, "BOOL_LIST_PACKED", 42);
        BOOL_LIST_PACKED = A0043;
        LJ A0044 = A00(lk3, la4, "UINT32_LIST_PACKED", 43);
        UINT32_LIST_PACKED = A0044;
        LJ A0045 = A00(lk3, la9, "ENUM_LIST_PACKED", 44);
        ENUM_LIST_PACKED = A0045;
        LJ A0046 = A00(lk3, la4, "SFIXED32_LIST_PACKED", 45);
        SFIXED32_LIST_PACKED = A0046;
        LJ A0047 = A00(lk3, la3, "SFIXED64_LIST_PACKED", 46);
        SFIXED64_LIST_PACKED = A0047;
        LJ A0048 = A00(lk3, la4, "SINT32_LIST_PACKED", 47);
        SINT32_LIST_PACKED = A0048;
        LJ A0049 = A00(lk3, la3, "SINT64_LIST_PACKED", 48);
        SINT64_LIST_PACKED = A0049;
        LJ A0050 = A00(lk2, la7, "GROUP_LIST", 49);
        GROUP_LIST = A0050;
        LJ A0051 = A00(LK.MAP, LA.VOID, "MAP", 50);
        MAP = A0051;
        LJ[] ljArr = new LJ[51];
        System.arraycopy(new LJ[]{A00, A002, A003, A004, A005, A006, A007, A008, A009, A0010, A0011, A0012, A0013, A0014, A0015, A0016, A0017, A0018, A0019, A0020, A0021, A0022, A0023, A0024, A0025, A0026, A0027}, 0, ljArr, 0, 27);
        System.arraycopy(new LJ[]{A0028, A0029, A0030, A0031, A0032, A0033, A0034, A0035, A0036, A0037, A0038, A0039, A0040, A0041, A0042, A0043, A0044, A0045, A0046, A0047, A0048, A0049, A0050, A0051}, 0, ljArr, 27, 24);
        $VALUES = ljArr;
        EMPTY_TYPES = new Type[0];
        LJ[] values = values();
        LJ[] ljArr2 = new LJ[values.length];
        VALUES = ljArr2;
        for (LJ lj : values) {
            ljArr2[lj.id] = lj;
        }
    }

    public static LJ A00(LK lk, LA la, String str, int i) {
        return new LJ(str, i, i, lk, la);
    }

    public static LJ forId(int i) {
        if (i < 0) {
            return null;
        }
        LJ[] ljArr = VALUES;
        if (i < ljArr.length) {
            return ljArr[i];
        }
        return null;
    }

    public static Type getListParameter(Class<?> cls, Type[] typeArr) {
        while (true) {
            int i = 0;
            if (cls == List.class) {
                if (typeArr.length == 1) {
                    return typeArr[0];
                }
                throw new RuntimeException("Unable to identify parameter type for List<T>");
            }
            Type genericSuperList = getGenericSuperList(cls);
            if (!(genericSuperList instanceof ParameterizedType)) {
                typeArr = EMPTY_TYPES;
                Class<?>[] interfaces = cls.getInterfaces();
                int length = interfaces.length;
                while (true) {
                    if (i >= length) {
                        cls = cls.getSuperclass();
                        break;
                    }
                    Class<?> cls2 = interfaces[i];
                    if (List.class.isAssignableFrom(cls2)) {
                        cls = cls2;
                        break;
                    }
                    i++;
                }
            } else {
                ParameterizedType parameterizedType = (ParameterizedType) genericSuperList;
                Type[] actualTypeArguments = parameterizedType.getActualTypeArguments();
                while (i < actualTypeArguments.length) {
                    Type type = actualTypeArguments[i];
                    if (type instanceof TypeVariable) {
                        TypeVariable<Class<?>>[] typeParameters = cls.getTypeParameters();
                        if (typeArr.length != typeParameters.length) {
                            throw new RuntimeException("Type array mismatch");
                        }
                        for (int i2 = 0; i2 < typeParameters.length; i2++) {
                            if (type == typeParameters[i2]) {
                                actualTypeArguments[i] = typeArr[i2];
                            }
                        }
                        throw new RuntimeException(AnonymousClass00.A07("Unable to find replacement for ", type));
                    }
                    i++;
                }
                cls = (Class) parameterizedType.getRawType();
                typeArr = actualTypeArguments;
            }
        }
    }

    public static LJ valueOf(String str) {
        return (LJ) Enum.valueOf(LJ.class, str);
    }

    public static LJ[] values() {
        return (LJ[]) $VALUES.clone();
    }

    public boolean isList() {
        return this.collection.isList();
    }

    public boolean isMap() {
        return this.collection == LK.MAP;
    }

    public boolean isPacked() {
        return LK.PACKED_VECTOR.equals(this.collection);
    }

    public boolean isScalar() {
        return this.collection == LK.SCALAR;
    }

    public boolean isValidForField(Field field) {
        return LK.VECTOR.equals(this.collection) ? isValidForList(field) : this.javaType.getType().isAssignableFrom(field.getType());
    }

    public LJ(String str, int i, int i2, LK lk, LA la) {
        Class<?> boxedType;
        this.id = i2;
        this.collection = lk;
        this.javaType = la;
        switch (lk.ordinal()) {
            case 1:
            case 3:
                boxedType = la.getBoxedType();
                break;
            case 2:
            default:
                boxedType = null;
                break;
        }
        this.elementType = boxedType;
        boolean z = false;
        if (lk == LK.SCALAR) {
            switch (la.ordinal()) {
                case 6:
                case QPLConfigConstants.DEFAULT_LEVEL /* 7 */:
                case 9:
                    break;
                case 8:
                default:
                    z = true;
                    break;
            }
        }
        this.primitiveScalar = z;
    }

    public static Type getGenericSuperList(Class<?> cls) {
        for (Type type : cls.getGenericInterfaces()) {
            if ((type instanceof ParameterizedType) && List.class.isAssignableFrom((Class) ((ParameterizedType) type).getRawType())) {
                return type;
            }
        }
        Type genericSuperclass = cls.getGenericSuperclass();
        if ((genericSuperclass instanceof ParameterizedType) && List.class.isAssignableFrom((Class) ((ParameterizedType) genericSuperclass).getRawType())) {
            return genericSuperclass;
        }
        return null;
    }

    private boolean isValidForList(Field field) {
        Class<?> type = field.getType();
        if (!this.javaType.getType().isAssignableFrom(type)) {
            return false;
        }
        Type[] typeArr = EMPTY_TYPES;
        if (field.getGenericType() instanceof ParameterizedType) {
            typeArr = ((ParameterizedType) field.getGenericType()).getActualTypeArguments();
        }
        Type listParameter = getListParameter(type, typeArr);
        if (listParameter instanceof Class) {
            return this.elementType.isAssignableFrom((Class) listParameter);
        }
        return true;
    }

    public LA getJavaType() {
        return this.javaType;
    }

    public int id() {
        return this.id;
    }

    public boolean isPrimitiveScalar() {
        return this.primitiveScalar;
    }
}
