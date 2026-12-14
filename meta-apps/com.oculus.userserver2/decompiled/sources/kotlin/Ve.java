package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Objects;
import com.google.common.base.Strings;
import java.lang.reflect.Array;
import java.lang.reflect.GenericArrayType;
import java.lang.reflect.ParameterizedType;
import java.lang.reflect.Type;
import java.lang.reflect.TypeVariable;
import java.lang.reflect.WildcardType;
import java.util.Arrays;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class Ve {
    public static final Type[] A00 = new Type[0];

    public static boolean A04(Type type, Type type2) {
        boolean equals;
        Type[] lowerBounds;
        Type[] lowerBounds2;
        if (type == type2) {
            return true;
        }
        if (type instanceof Class) {
            return type.equals(type2);
        }
        if (type instanceof ParameterizedType) {
            if (type2 instanceof ParameterizedType) {
                ParameterizedType parameterizedType = (ParameterizedType) type;
                ParameterizedType parameterizedType2 = (ParameterizedType) type2;
                if (!Objects.equal(parameterizedType.getOwnerType(), parameterizedType2.getOwnerType()) || !parameterizedType.getRawType().equals(parameterizedType2.getRawType())) {
                    return false;
                }
                lowerBounds = parameterizedType.getActualTypeArguments();
                lowerBounds2 = parameterizedType2.getActualTypeArguments();
                equals = Arrays.equals(lowerBounds, lowerBounds2);
            }
            return false;
        }
        if (type instanceof GenericArrayType) {
            if (type2 instanceof GenericArrayType) {
                return A04(((GenericArrayType) type).getGenericComponentType(), ((GenericArrayType) type2).getGenericComponentType());
            }
        } else if (type instanceof WildcardType) {
            if (type2 instanceof WildcardType) {
                WildcardType wildcardType = (WildcardType) type;
                WildcardType wildcardType2 = (WildcardType) type2;
                if (!Arrays.equals(wildcardType.getUpperBounds(), wildcardType2.getUpperBounds())) {
                    return false;
                }
                lowerBounds = wildcardType.getLowerBounds();
                lowerBounds2 = wildcardType2.getLowerBounds();
                equals = Arrays.equals(lowerBounds, lowerBounds2);
            }
        } else if ((type instanceof TypeVariable) && (type2 instanceof TypeVariable)) {
            TypeVariable typeVariable = (TypeVariable) type;
            TypeVariable typeVariable2 = (TypeVariable) type2;
            if (typeVariable.getGenericDeclaration() != typeVariable2.getGenericDeclaration()) {
                return false;
            }
            equals = typeVariable.getName().equals(typeVariable2.getName());
        }
        return false;
        return equals;
    }

    public static Class<?> A00(Type type) {
        String A0G;
        if (type instanceof Class) {
            return (Class) type;
        }
        if (type instanceof ParameterizedType) {
            Type rawType = ((ParameterizedType) type).getRawType();
            boolean z = rawType instanceof Class;
            String A0E = AnonymousClass00.A0E(type);
            if (z) {
                return (Class) rawType;
            }
            A0G = Strings.lenientFormat("Expected a Class, but <%s> is of type %s", type, A0E);
        } else {
            if (type instanceof GenericArrayType) {
                return Array.newInstance(A00(((GenericArrayType) type).getGenericComponentType()), 0).getClass();
            }
            if (type instanceof TypeVariable) {
                return Object.class;
            }
            StringBuilder A0L = AnonymousClass00.A0L(type, "Expected a Class, ParameterizedType, or GenericArrayType, but <");
            A0L.append("> is of type ");
            A0G = AnonymousClass00.A0G(AnonymousClass00.A0E(type), A0L);
        }
        throw AnonymousClass00.A08(A0G);
    }

    public static String A01(Type type) {
        return type instanceof Class ? ((Class) type).getName() : type.toString();
    }

    public static Type A02(Type type) {
        if (type instanceof Class) {
            Class cls = (Class) type;
            return cls.isArray() ? new BV(A02(cls.getComponentType())) : cls;
        }
        if (type instanceof Vf) {
            return type;
        }
        if (type instanceof ParameterizedType) {
            ParameterizedType parameterizedType = (ParameterizedType) type;
            return new BU(parameterizedType.getOwnerType(), parameterizedType.getRawType(), parameterizedType.getActualTypeArguments());
        }
        if (type instanceof GenericArrayType) {
            return new BV(((GenericArrayType) type).getGenericComponentType());
        }
        if (!(type instanceof WildcardType)) {
            return type;
        }
        WildcardType wildcardType = (WildcardType) type;
        return new BT(wildcardType.getUpperBounds(), wildcardType.getLowerBounds());
    }

    /* JADX WARN: Code restructure failed: missing block: B:4:0x000c, code lost:
    
        if (((java.lang.Class) r3).isPrimitive() == false) goto L6;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void A03(java.lang.String r2, java.lang.reflect.Type r3) {
        /*
            boolean r0 = r3 instanceof java.lang.Class
            if (r0 == 0) goto Le
            r0 = r3
            java.lang.Class r0 = (java.lang.Class) r0
            boolean r1 = r0.isPrimitive()
            r0 = 0
            if (r1 != 0) goto Lf
        Le:
            r0 = 1
        Lf:
            java.lang.String r1 = "Primitive types are not allowed in %s: %s"
            if (r0 == 0) goto L14
            return
        L14:
            java.lang.Object[] r0 = new java.lang.Object[]{r2, r3}
            java.lang.String r0 = com.google.common.base.Strings.lenientFormat(r1, r0)
            java.lang.IllegalArgumentException r0 = kotlin.AnonymousClass00.A08(r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.Ve.A03(java.lang.String, java.lang.reflect.Type):void");
    }
}
