package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Objects;
import com.google.common.base.Preconditions;
import java.lang.reflect.Array;
import java.lang.reflect.GenericArrayType;
import java.lang.reflect.ParameterizedType;
import java.lang.reflect.Type;
import java.lang.reflect.TypeVariable;
import java.lang.reflect.WildcardType;
import java.util.Arrays;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1vz, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1vz {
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
        if (type instanceof Class) {
            return (Class) type;
        }
        if (type instanceof ParameterizedType) {
            Type rawType = ((ParameterizedType) type).getRawType();
            Preconditions.checkArgument(rawType instanceof Class, "Expected a Class, but <%s> is of type %s", type, AnonymousClass001.A0U(type));
            return (Class) rawType;
        }
        if (type instanceof GenericArrayType) {
            return Array.newInstance(A00(((GenericArrayType) type).getGenericComponentType()), 0).getClass();
        }
        if (type instanceof TypeVariable) {
            return Object.class;
        }
        StringBuilder A0h = AnonymousClass001.A0h(type, "Expected a Class, ParameterizedType, or GenericArrayType, but <");
        A0h.append("> is of type ");
        throw AnonymousClass001.A0M(AnonymousClass001.A0Z(AnonymousClass001.A0U(type), A0h));
    }

    public static String A01(Type type) {
        return type instanceof Class ? ((Class) type).getName() : type.toString();
    }

    public static Type A02(Type type) {
        if (type instanceof Class) {
            Class cls = (Class) type;
            return cls.isArray() ? new C1w7(A02(cls.getComponentType())) : cls;
        }
        if (type instanceof C1wA) {
            return type;
        }
        if (type instanceof ParameterizedType) {
            ParameterizedType parameterizedType = (ParameterizedType) type;
            return new C1w0(parameterizedType.getOwnerType(), parameterizedType.getRawType(), parameterizedType.getActualTypeArguments());
        }
        if (type instanceof GenericArrayType) {
            return new C1w7(((GenericArrayType) type).getGenericComponentType());
        }
        if (!(type instanceof WildcardType)) {
            return type;
        }
        WildcardType wildcardType = (WildcardType) type;
        return new C1w2(wildcardType.getUpperBounds(), wildcardType.getLowerBounds());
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
            boolean r0 = r0.isPrimitive()
            r1 = 0
            if (r0 != 0) goto Lf
        Le:
            r1 = 1
        Lf:
            java.lang.String r0 = "Primitive types are not allowed in %s: %s"
            com.google.common.base.Preconditions.checkArgument(r1, r0, r2, r3)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C1vz.A03(java.lang.String, java.lang.reflect.Type):void");
    }
}
