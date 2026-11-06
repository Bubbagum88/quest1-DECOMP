package kotlin;

import com.oculus.ocms.net_nodi.OculusUserAgent;
import java.lang.reflect.Array;
import java.lang.reflect.GenericArrayType;
import java.lang.reflect.ParameterizedType;
import java.lang.reflect.Type;
import java.lang.reflect.TypeVariable;
import java.lang.reflect.WildcardType;
import java.util.Arrays;

/* renamed from: X.0hH, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03650hH {
    public static final Type[] A00 = new Type[0];

    public static boolean A06(Type type, Type type2) {
        boolean zEquals;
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
                Type ownerType = parameterizedType.getOwnerType();
                Type ownerType2 = parameterizedType2.getOwnerType();
                if ((ownerType != ownerType2 && (ownerType == null || !ownerType.equals(ownerType2))) || !parameterizedType.getRawType().equals(parameterizedType2.getRawType())) {
                    return false;
                }
                lowerBounds = parameterizedType.getActualTypeArguments();
                lowerBounds2 = parameterizedType2.getActualTypeArguments();
                zEquals = Arrays.equals(lowerBounds, lowerBounds2);
            }
            return false;
        }
        if (type instanceof GenericArrayType) {
            if (type2 instanceof GenericArrayType) {
                return A06(((GenericArrayType) type).getGenericComponentType(), ((GenericArrayType) type2).getGenericComponentType());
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
                zEquals = Arrays.equals(lowerBounds, lowerBounds2);
            }
        } else if ((type instanceof TypeVariable) && (type2 instanceof TypeVariable)) {
            TypeVariable typeVariable = (TypeVariable) type;
            TypeVariable typeVariable2 = (TypeVariable) type2;
            if (typeVariable.getGenericDeclaration() != typeVariable2.getGenericDeclaration()) {
                return false;
            }
            zEquals = typeVariable.getName().equals(typeVariable2.getName());
        }
        return false;
        return zEquals;
    }

    public static Class<?> A00(Type type) {
        if (!(type instanceof Class)) {
            if (!(type instanceof ParameterizedType)) {
                if (type instanceof GenericArrayType) {
                    return Array.newInstance(A00(((GenericArrayType) type).getGenericComponentType()), 0).getClass();
                }
                if (type instanceof TypeVariable) {
                    return Object.class;
                }
                if (type instanceof WildcardType) {
                    return A00(((WildcardType) type).getUpperBounds()[0]);
                }
                String strA0M = type == null ? OculusUserAgent.nullString : AnonymousClass000.A0M(type);
                StringBuilder sbA0W = AnonymousClass000.A0W(type, "Expected a Class, ParameterizedType, or GenericArrayType, but <");
                sbA0W.append("> is of type ");
                throw AnonymousClass000.A0G(AnonymousClass000.A0Q(strA0M, sbA0W));
            }
            type = ((ParameterizedType) type).getRawType();
            C03690hL.A00(type instanceof Class);
        }
        return (Class) type;
    }

    public static String A01(Type type) {
        return type instanceof Class ? ((Class) type).getName() : type.toString();
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:20:0x0042  */
    /* JADX WARN: Removed duplicated region for block: B:85:0x003e A[EDGE_INSN: B:85:0x003e->B:18:0x003e BREAK  A[LOOP:0: B:2:0x0000->B:88:?], SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:88:? A[LOOP:0: B:2:0x0000->B:88:?, LOOP_END, SYNTHETIC] */
    /* JADX WARN: Type inference failed for: r0v33, types: [java.lang.reflect.Type[]] */
    /* JADX WARN: Type inference failed for: r7v0, types: [java.lang.Class, java.lang.reflect.Type] */
    /* JADX WARN: Type inference failed for: r9v0, types: [java.lang.reflect.Type] */
    /* JADX WARN: Type inference failed for: r9v1 */
    /* JADX WARN: Type inference failed for: r9v10 */
    /* JADX WARN: Type inference failed for: r9v2, types: [java.lang.reflect.WildcardType] */
    /* JADX WARN: Type inference failed for: r9v3, types: [java.lang.reflect.ParameterizedType] */
    /* JADX WARN: Type inference failed for: r9v5, types: [java.lang.reflect.GenericArrayType] */
    /* JADX WARN: Type inference failed for: r9v7, types: [java.lang.reflect.Type] */
    /* JADX WARN: Type inference failed for: r9v8 */
    /* JADX WARN: Type inference failed for: r9v9 */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static java.lang.reflect.Type A02(java.lang.reflect.Type r7, java.lang.Class<?> r8, java.lang.reflect.Type r9, java.util.Collection<java.lang.reflect.TypeVariable> r10) {
        /*
            Method dump skipped, instructions count: 280
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C03650hH.A02(java.lang.Class, java.lang.reflect.Type, java.lang.reflect.Type, java.util.Collection):java.lang.reflect.Type");
    }

    public static Type A03(Type type) {
        if (type instanceof Class) {
            Class cls = (Class) type;
            boolean zIsArray = cls.isArray();
            Type c03680hK = cls;
            if (zIsArray) {
                c03680hK = new C03680hK(A03(cls.getComponentType()));
            }
            return c03680hK;
        }
        if (type instanceof ParameterizedType) {
            ParameterizedType parameterizedType = (ParameterizedType) type;
            return new C03670hJ(parameterizedType.getOwnerType(), parameterizedType.getRawType(), parameterizedType.getActualTypeArguments());
        }
        if (type instanceof GenericArrayType) {
            return new C03680hK(((GenericArrayType) type).getGenericComponentType());
        }
        if (!(type instanceof WildcardType)) {
            return type;
        }
        WildcardType wildcardType = (WildcardType) type;
        return new C03660hI(wildcardType.getUpperBounds(), wildcardType.getLowerBounds());
    }

    /* JADX WARN: Removed duplicated region for block: B:13:0x0021 A[LOOP:1: B:13:0x0021->B:22:0x003b, LOOP_START, PHI: r4
  0x0021: PHI (r4v1 java.lang.Class<?>) = (r4v0 java.lang.Class<?>), (r4v2 java.lang.Class<?>) binds: [B:12:0x001f, B:22:0x003b] A[DONT_GENERATE, DONT_INLINE]] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static java.lang.reflect.Type A04(java.lang.reflect.Type r3, java.lang.Class<?> r4, java.lang.Class<?> r5) {
        /*
            if (r5 == r4) goto L1a
            boolean r0 = r5.isInterface()
            if (r0 == 0) goto L1b
            java.lang.Class[] r3 = r4.getInterfaces()
            r2 = 0
            int r1 = r3.length
        Le:
            if (r2 >= r1) goto L1b
            r0 = r3[r2]
            if (r0 != r5) goto L3d
            java.lang.reflect.Type[] r0 = r4.getGenericInterfaces()
            r3 = r0[r2]
        L1a:
            return r3
        L1b:
            boolean r0 = r4.isInterface()
            if (r0 != 0) goto L55
        L21:
            java.lang.Class<java.lang.Object> r0 = java.lang.Object.class
            if (r4 == r0) goto L55
            java.lang.Class r1 = r4.getSuperclass()
            if (r1 != r5) goto L30
            java.lang.reflect.Type r3 = r4.getGenericSuperclass()
            return r3
        L30:
            boolean r0 = r5.isAssignableFrom(r1)
            if (r0 == 0) goto L3b
            java.lang.reflect.Type r0 = r4.getGenericSuperclass()
            goto L4d
        L3b:
            r4 = r1
            goto L21
        L3d:
            r0 = r3[r2]
            boolean r0 = r5.isAssignableFrom(r0)
            if (r0 == 0) goto L52
            java.lang.reflect.Type[] r0 = r4.getGenericInterfaces()
            r0 = r0[r2]
            r1 = r3[r2]
        L4d:
            java.lang.reflect.Type r3 = A04(r0, r1, r5)
            return r3
        L52:
            int r2 = r2 + 1
            goto Le
        L55:
            return r5
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C03650hH.A04(java.lang.reflect.Type, java.lang.Class, java.lang.Class):java.lang.reflect.Type");
    }

    /* JADX WARN: Removed duplicated region for block: B:6:0x000d  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void A05(java.lang.reflect.Type r1) {
        /*
            boolean r0 = r1 instanceof java.lang.Class
            if (r0 == 0) goto Ld
            java.lang.Class r1 = (java.lang.Class) r1
            boolean r1 = r1.isPrimitive()
            r0 = 0
            if (r1 != 0) goto Le
        Ld:
            r0 = 1
        Le:
            kotlin.C03690hL.A00(r0)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C03650hH.A05(java.lang.reflect.Type):void");
    }
}
