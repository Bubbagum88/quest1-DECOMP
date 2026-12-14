package X;

import java.lang.reflect.Field;
import java.lang.reflect.ParameterizedType;
import java.lang.reflect.Type;
import java.lang.reflect.TypeVariable;
import java.util.List;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
/* renamed from: X.1CA, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1CA {
    public static final /* synthetic */ C1CA[] $VALUES;
    public static final C1CA BOOL;
    public static final C1CA BOOL_LIST;
    public static final C1CA BOOL_LIST_PACKED;
    public static final C1CA BYTES;
    public static final C1CA BYTES_LIST;
    public static final C1CA DOUBLE;
    public static final C1CA DOUBLE_LIST;
    public static final C1CA DOUBLE_LIST_PACKED;
    public static final Type[] EMPTY_TYPES;
    public static final C1CA ENUM;
    public static final C1CA ENUM_LIST;
    public static final C1CA ENUM_LIST_PACKED;
    public static final C1CA FIXED32;
    public static final C1CA FIXED32_LIST;
    public static final C1CA FIXED32_LIST_PACKED;
    public static final C1CA FIXED64;
    public static final C1CA FIXED64_LIST;
    public static final C1CA FIXED64_LIST_PACKED;
    public static final C1CA FLOAT;
    public static final C1CA FLOAT_LIST;
    public static final C1CA FLOAT_LIST_PACKED;
    public static final C1CA GROUP;
    public static final C1CA GROUP_LIST;
    public static final C1CA INT32;
    public static final C1CA INT32_LIST;
    public static final C1CA INT32_LIST_PACKED;
    public static final C1CA INT64;
    public static final C1CA INT64_LIST;
    public static final C1CA INT64_LIST_PACKED;
    public static final C1CA MAP;
    public static final C1CA MESSAGE;
    public static final C1CA MESSAGE_LIST;
    public static final C1CA SFIXED32;
    public static final C1CA SFIXED32_LIST;
    public static final C1CA SFIXED32_LIST_PACKED;
    public static final C1CA SFIXED64;
    public static final C1CA SFIXED64_LIST;
    public static final C1CA SFIXED64_LIST_PACKED;
    public static final C1CA SINT32;
    public static final C1CA SINT32_LIST;
    public static final C1CA SINT32_LIST_PACKED;
    public static final C1CA SINT64;
    public static final C1CA SINT64_LIST;
    public static final C1CA SINT64_LIST_PACKED;
    public static final C1CA STRING;
    public static final C1CA STRING_LIST;
    public static final C1CA UINT32;
    public static final C1CA UINT32_LIST;
    public static final C1CA UINT32_LIST_PACKED;
    public static final C1CA UINT64;
    public static final C1CA UINT64_LIST;
    public static final C1CA UINT64_LIST_PACKED;
    public static final C1CA[] VALUES;
    public final C1CB collection;
    public final Class elementType;
    public final int id;
    public final C1C9 javaType;
    public final boolean primitiveScalar;

    static {
        C1CB c1cb = C1CB.SCALAR;
        C1C9 c1c9 = C1C9.DOUBLE;
        C1CA A00 = A00(c1cb, c1c9, "DOUBLE", 0);
        DOUBLE = A00;
        C1C9 c1c92 = C1C9.FLOAT;
        C1CA A002 = A00(c1cb, c1c92, "FLOAT", 1);
        FLOAT = A002;
        C1C9 c1c93 = C1C9.LONG;
        C1CA A003 = A00(c1cb, c1c93, "INT64", 2);
        INT64 = A003;
        C1CA A004 = A00(c1cb, c1c93, "UINT64", 3);
        UINT64 = A004;
        C1C9 c1c94 = C1C9.INT;
        C1CA A005 = A00(c1cb, c1c94, "INT32", 4);
        INT32 = A005;
        C1CA A006 = A00(c1cb, c1c93, "FIXED64", 5);
        FIXED64 = A006;
        C1CA A007 = A00(c1cb, c1c94, "FIXED32", 6);
        FIXED32 = A007;
        C1C9 c1c95 = C1C9.BOOLEAN;
        C1CA A008 = A00(c1cb, c1c95, "BOOL", 7);
        BOOL = A008;
        C1C9 c1c96 = C1C9.STRING;
        C1CA A009 = A00(c1cb, c1c96, "STRING", 8);
        STRING = A009;
        C1C9 c1c97 = C1C9.MESSAGE;
        C1CA A0010 = A00(c1cb, c1c97, "MESSAGE", 9);
        MESSAGE = A0010;
        C1C9 c1c98 = C1C9.BYTE_STRING;
        C1CA A0011 = A00(c1cb, c1c98, "BYTES", 10);
        BYTES = A0011;
        C1CA A0012 = A00(c1cb, c1c94, "UINT32", 11);
        UINT32 = A0012;
        C1C9 c1c99 = C1C9.ENUM;
        C1CA A0013 = A00(c1cb, c1c99, "ENUM", 12);
        ENUM = A0013;
        C1CA A0014 = A00(c1cb, c1c94, "SFIXED32", 13);
        SFIXED32 = A0014;
        C1CA A0015 = A00(c1cb, c1c93, "SFIXED64", 14);
        SFIXED64 = A0015;
        C1CA A0016 = A00(c1cb, c1c94, "SINT32", 15);
        SINT32 = A0016;
        C1CA A0017 = A00(c1cb, c1c93, "SINT64", 16);
        SINT64 = A0017;
        C1CA A0018 = A00(c1cb, c1c97, "GROUP", 17);
        GROUP = A0018;
        C1CB c1cb2 = C1CB.VECTOR;
        C1CA A0019 = A00(c1cb2, c1c9, "DOUBLE_LIST", 18);
        DOUBLE_LIST = A0019;
        C1CA A0020 = A00(c1cb2, c1c92, "FLOAT_LIST", 19);
        FLOAT_LIST = A0020;
        C1CA A0021 = A00(c1cb2, c1c93, "INT64_LIST", 20);
        INT64_LIST = A0021;
        C1CA A0022 = A00(c1cb2, c1c93, "UINT64_LIST", 21);
        UINT64_LIST = A0022;
        C1CA A0023 = A00(c1cb2, c1c94, "INT32_LIST", 22);
        INT32_LIST = A0023;
        C1CA A0024 = A00(c1cb2, c1c93, "FIXED64_LIST", 23);
        FIXED64_LIST = A0024;
        C1CA A0025 = A00(c1cb2, c1c94, "FIXED32_LIST", 24);
        FIXED32_LIST = A0025;
        C1CA A0026 = A00(c1cb2, c1c95, "BOOL_LIST", 25);
        BOOL_LIST = A0026;
        C1CA A0027 = A00(c1cb2, c1c96, "STRING_LIST", 26);
        STRING_LIST = A0027;
        C1CA A0028 = A00(c1cb2, c1c97, "MESSAGE_LIST", 27);
        MESSAGE_LIST = A0028;
        C1CA A0029 = A00(c1cb2, c1c98, "BYTES_LIST", 28);
        BYTES_LIST = A0029;
        C1CA A0030 = A00(c1cb2, c1c94, "UINT32_LIST", 29);
        UINT32_LIST = A0030;
        C1CA A0031 = A00(c1cb2, c1c99, "ENUM_LIST", 30);
        ENUM_LIST = A0031;
        C1CA A0032 = A00(c1cb2, c1c94, "SFIXED32_LIST", 31);
        SFIXED32_LIST = A0032;
        C1CA A0033 = A00(c1cb2, c1c93, "SFIXED64_LIST", 32);
        SFIXED64_LIST = A0033;
        C1CA A0034 = A00(c1cb2, c1c94, "SINT32_LIST", 33);
        SINT32_LIST = A0034;
        C1CA A0035 = A00(c1cb2, c1c93, "SINT64_LIST", 34);
        SINT64_LIST = A0035;
        C1CB c1cb3 = C1CB.PACKED_VECTOR;
        C1CA A0036 = A00(c1cb3, c1c9, "DOUBLE_LIST_PACKED", 35);
        DOUBLE_LIST_PACKED = A0036;
        C1CA A0037 = A00(c1cb3, c1c92, "FLOAT_LIST_PACKED", 36);
        FLOAT_LIST_PACKED = A0037;
        C1CA A0038 = A00(c1cb3, c1c93, "INT64_LIST_PACKED", 37);
        INT64_LIST_PACKED = A0038;
        C1CA A0039 = A00(c1cb3, c1c93, "UINT64_LIST_PACKED", 38);
        UINT64_LIST_PACKED = A0039;
        C1CA A0040 = A00(c1cb3, c1c94, "INT32_LIST_PACKED", 39);
        INT32_LIST_PACKED = A0040;
        C1CA A0041 = A00(c1cb3, c1c93, "FIXED64_LIST_PACKED", 40);
        FIXED64_LIST_PACKED = A0041;
        C1CA A0042 = A00(c1cb3, c1c94, "FIXED32_LIST_PACKED", 41);
        FIXED32_LIST_PACKED = A0042;
        C1CA A0043 = A00(c1cb3, c1c95, "BOOL_LIST_PACKED", 42);
        BOOL_LIST_PACKED = A0043;
        C1CA A0044 = A00(c1cb3, c1c94, "UINT32_LIST_PACKED", 43);
        UINT32_LIST_PACKED = A0044;
        C1CA A0045 = A00(c1cb3, c1c99, "ENUM_LIST_PACKED", 44);
        ENUM_LIST_PACKED = A0045;
        C1CA A0046 = A00(c1cb3, c1c94, "SFIXED32_LIST_PACKED", 45);
        SFIXED32_LIST_PACKED = A0046;
        C1CA A0047 = A00(c1cb3, c1c93, "SFIXED64_LIST_PACKED", 46);
        SFIXED64_LIST_PACKED = A0047;
        C1CA A0048 = A00(c1cb3, c1c94, "SINT32_LIST_PACKED", 47);
        SINT32_LIST_PACKED = A0048;
        C1CA A0049 = A00(c1cb3, c1c93, "SINT64_LIST_PACKED", 48);
        SINT64_LIST_PACKED = A0049;
        C1CA A0050 = A00(c1cb2, c1c97, "GROUP_LIST", 49);
        GROUP_LIST = A0050;
        C1CA A0051 = A00(C1CB.MAP, C1C9.VOID, "MAP", 50);
        MAP = A0051;
        C1CA[] c1caArr = new C1CA[51];
        System.arraycopy(new C1CA[]{A00, A002, A003, A004, A005, A006, A007, A008, A009, A0010, A0011, A0012, A0013, A0014, A0015, A0016, A0017, A0018, A0019, A0020, A0021, A0022, A0023, A0024, A0025, A0026, A0027}, 0, c1caArr, 0, 27);
        System.arraycopy(new C1CA[]{A0028, A0029, A0030, A0031, A0032, A0033, A0034, A0035, A0036, A0037, A0038, A0039, A0040, A0041, A0042, A0043, A0044, A0045, A0046, A0047, A0048, A0049, A0050, A0051}, 0, c1caArr, 27, 24);
        $VALUES = c1caArr;
        EMPTY_TYPES = new Type[0];
        C1CA[] values = values();
        C1CA[] c1caArr2 = new C1CA[values.length];
        VALUES = c1caArr2;
        for (C1CA c1ca : values) {
            c1caArr2[c1ca.id] = c1ca;
        }
    }

    public static C1CA A00(C1CB c1cb, C1C9 c1c9, String str, int i) {
        return new C1CA(str, i, i, c1cb, c1c9);
    }

    public static C1CA forId(int i) {
        if (i < 0) {
            return null;
        }
        C1CA[] c1caArr = VALUES;
        if (i < c1caArr.length) {
            return c1caArr[i];
        }
        return null;
    }

    public static Type getListParameter(Class cls, Type[] typeArr) {
        String str;
        loop0: while (true) {
            int i = 0;
            if (cls != List.class) {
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
                            TypeVariable[] typeParameters = cls.getTypeParameters();
                            if (typeArr.length != typeParameters.length) {
                                str = "Type array mismatch";
                                break loop0;
                            }
                            for (int i2 = 0; i2 < typeParameters.length; i2++) {
                                if (type == typeParameters[i2]) {
                                    actualTypeArguments[i] = typeArr[i2];
                                }
                            }
                            str = AnonymousClass000.A0O("Unable to find replacement for ", type);
                            break loop0;
                        }
                        i++;
                    }
                    cls = (Class) parameterizedType.getRawType();
                    typeArr = actualTypeArguments;
                }
            } else {
                if (typeArr.length == 1) {
                    return typeArr[0];
                }
                str = "Unable to identify parameter type for List<T>";
            }
        }
        throw AnonymousClass001.A0I(str);
    }

    public static C1CA valueOf(String str) {
        return (C1CA) Enum.valueOf(C1CA.class, str);
    }

    public static C1CA[] values() {
        return (C1CA[]) $VALUES.clone();
    }

    public boolean isList() {
        return this.collection.isList();
    }

    public boolean isMap() {
        return AnonymousClass000.A1W(this.collection, C1CB.MAP);
    }

    public boolean isPacked() {
        return C1CB.PACKED_VECTOR.equals(this.collection);
    }

    public boolean isScalar() {
        return AnonymousClass000.A1W(this.collection, C1CB.SCALAR);
    }

    public boolean isValidForField(Field field) {
        return C1CB.VECTOR.equals(this.collection) ? isValidForList(field) : this.javaType.getType().isAssignableFrom(field.getType());
    }

    public C1CA(String str, int i, int i2, C1CB c1cb, C1C9 c1c9) {
        Class boxedType;
        this.id = i2;
        this.collection = c1cb;
        this.javaType = c1c9;
        boolean z = true;
        switch (c1cb.ordinal()) {
            case 1:
            case 3:
                boxedType = c1c9.getBoxedType();
                break;
            case 2:
            default:
                boxedType = null;
                break;
        }
        this.elementType = boxedType;
        if (c1cb == C1CB.SCALAR) {
            switch (c1c9.ordinal()) {
            }
            this.primitiveScalar = z;
        }
        z = false;
        this.primitiveScalar = z;
    }

    public static Type getGenericSuperList(Class cls) {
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

    public C1C9 getJavaType() {
        return this.javaType;
    }

    public int id() {
        return this.id;
    }

    public boolean isPrimitiveScalar() {
        return this.primitiveScalar;
    }
}
