package retrofit;

import com.oculus.ocms.net_nodi.OculusUserAgent;
import com.squareup.okhttp.HttpUrl;
import java.lang.reflect.Array;
import java.lang.reflect.GenericArrayType;
import java.lang.reflect.GenericDeclaration;
import java.lang.reflect.ParameterizedType;
import java.lang.reflect.Type;
import java.lang.reflect.TypeVariable;
import java.lang.reflect.WildcardType;
import java.util.Arrays;
import java.util.NoSuchElementException;
import kotlin.AnonymousClass000;
import kotlin.C003303x;
import kotlin.C08540qd;

/* loaded from: classes2.dex */
public final class Types {
    public static final Type[] EMPTY_TYPE_ARRAY = new Type[0];

    public static final class GenericArrayTypeImpl implements GenericArrayType {
        public final Type componentType;

        public boolean equals(Object obj) {
            return (obj instanceof GenericArrayType) && Types.equals(this, (Type) obj);
        }

        public int hashCode() {
            return this.componentType.hashCode();
        }

        public String toString() {
            return C003303x.A02(Types.typeToString(this.componentType), HttpUrl.PATH_SEGMENT_ENCODE_SET_URI);
        }

        public GenericArrayTypeImpl(Type type) {
            this.componentType = type;
        }

        @Override // java.lang.reflect.GenericArrayType
        public Type getGenericComponentType() {
            return this.componentType;
        }
    }

    public static final class ParameterizedTypeImpl implements ParameterizedType {
        public final Type ownerType;
        public final Type rawType;
        public final Type[] typeArguments;

        public boolean equals(Object obj) {
            return (obj instanceof ParameterizedType) && Types.equals(this, (Type) obj);
        }

        @Override // java.lang.reflect.ParameterizedType
        public Type[] getActualTypeArguments() {
            return (Type[]) this.typeArguments.clone();
        }

        public int hashCode() {
            return (Arrays.hashCode(this.typeArguments) ^ this.rawType.hashCode()) ^ Types.hashCodeOrZero(this.ownerType);
        }

        public String toString() {
            int i = 1;
            StringBuilder sbA0c = AnonymousClass000.A0c((this.typeArguments.length + 1) * 30);
            sbA0c.append(Types.typeToString(this.rawType));
            Type[] typeArr = this.typeArguments;
            if (typeArr.length != 0) {
                sbA0c.append("<");
                sbA0c.append(Types.typeToString(typeArr[0]));
                while (true) {
                    Type[] typeArr2 = this.typeArguments;
                    if (i >= typeArr2.length) {
                        break;
                    }
                    sbA0c.append(", ");
                    sbA0c.append(Types.typeToString(typeArr2[i]));
                    i++;
                }
                sbA0c.append(">");
            }
            return sbA0c.toString();
        }

        public ParameterizedTypeImpl(Type type, Type type2, Type... typeArr) {
            if (type2 instanceof Class) {
                if (AnonymousClass000.A1W(type) != (((Class) type2).getEnclosingClass() == null)) {
                    throw new IllegalArgumentException();
                }
            }
            this.ownerType = type;
            this.rawType = type2;
            Type[] typeArr2 = (Type[]) typeArr.clone();
            this.typeArguments = typeArr2;
            for (Type type3 : typeArr2) {
                if (type3 == null) {
                    throw null;
                }
                Types.checkNotPrimitive(type3);
            }
        }

        @Override // java.lang.reflect.ParameterizedType
        public Type getOwnerType() {
            return this.ownerType;
        }

        @Override // java.lang.reflect.ParameterizedType
        public Type getRawType() {
            return this.rawType;
        }
    }

    public static final class WildcardTypeImpl implements WildcardType {
        public final Type lowerBound;
        public final Type upperBound;

        @Override // java.lang.reflect.WildcardType
        public Type[] getUpperBounds() {
            return new Type[]{this.upperBound};
        }

        public boolean equals(Object obj) {
            return (obj instanceof WildcardType) && Types.equals(this, (Type) obj);
        }

        @Override // java.lang.reflect.WildcardType
        public Type[] getLowerBounds() {
            Type type = this.lowerBound;
            return type != null ? new Type[]{type} : Types.EMPTY_TYPE_ARRAY;
        }

        public int hashCode() {
            Type type = this.lowerBound;
            return (type != null ? type.hashCode() + 31 : 1) ^ (this.upperBound.hashCode() + 31);
        }

        public String toString() {
            String str;
            Type type = this.lowerBound;
            if (type != null) {
                str = "? super ";
            } else {
                type = this.upperBound;
                if (type == Object.class) {
                    return "?";
                }
                str = "? extends ";
            }
            return C003303x.A02(str, Types.typeToString(type));
        }

        public WildcardTypeImpl(Type[] typeArr, Type[] typeArr2) {
            Type type;
            int length = typeArr2.length;
            if (length > 1) {
                throw new IllegalArgumentException();
            }
            if (typeArr.length != 1) {
                throw new IllegalArgumentException();
            }
            if (length != 1) {
                Type type2 = typeArr[0];
                if (type2 != null) {
                    Types.checkNotPrimitive(type2);
                    this.lowerBound = null;
                    type = typeArr[0];
                    this.upperBound = type;
                    return;
                }
                throw null;
            }
            Type type3 = typeArr2[0];
            if (type3 != null) {
                Types.checkNotPrimitive(type3);
                type = Object.class;
                if (typeArr[0] != type) {
                    throw new IllegalArgumentException();
                }
                this.lowerBound = typeArr2[0];
                this.upperBound = type;
                return;
            }
            throw null;
        }
    }

    public static boolean equals(Type type, Type type2) {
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
                if (!equal(parameterizedType.getOwnerType(), parameterizedType2.getOwnerType()) || !parameterizedType.getRawType().equals(parameterizedType2.getRawType())) {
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
                return equals(((GenericArrayType) type).getGenericComponentType(), ((GenericArrayType) type2).getGenericComponentType());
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

    public static int indexOf(Object[] objArr, Object obj) {
        for (int i = 0; i < objArr.length; i++) {
            if (obj.equals(objArr[i])) {
                return i;
            }
        }
        throw new NoSuchElementException();
    }

    public static void checkNotPrimitive(Type type) {
        if ((type instanceof Class) && ((Class) type).isPrimitive()) {
            throw new IllegalArgumentException();
        }
    }

    public static boolean equal(Object obj, Object obj2) {
        if (obj != obj2) {
            return obj != null && obj.equals(obj2);
        }
        return true;
    }

    /* JADX WARN: Removed duplicated region for block: B:17:0x0035 A[LOOP:1: B:17:0x0035->B:28:0x0053, LOOP_START, PHI: r4
      0x0035: PHI (r4v1 java.lang.Class<?>) = (r4v0 java.lang.Class<?>), (r4v2 java.lang.Class<?>) binds: [B:16:0x0033, B:28:0x0053] A[DONT_GENERATE, DONT_INLINE]] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static java.lang.reflect.Type getGenericSupertype(java.lang.reflect.Type r3, java.lang.Class<?> r4, java.lang.Class<?> r5) {
        /*
            if (r5 == r4) goto L1a
            boolean r0 = r5.isInterface()
            if (r0 == 0) goto L2f
            java.lang.Class[] r3 = r4.getInterfaces()
            r2 = 0
            int r1 = r3.length
        Le:
            if (r2 >= r1) goto L2f
            r0 = r3[r2]
            if (r0 != r5) goto L1b
            java.lang.reflect.Type[] r0 = r4.getGenericInterfaces()
            r3 = r0[r2]
        L1a:
            return r3
        L1b:
            r0 = r3[r2]
            boolean r0 = r5.isAssignableFrom(r0)
            if (r0 == 0) goto L2c
            java.lang.reflect.Type[] r0 = r4.getGenericInterfaces()
            r0 = r0[r2]
            r1 = r3[r2]
            goto L4e
        L2c:
            int r2 = r2 + 1
            goto Le
        L2f:
            boolean r0 = r4.isInterface()
            if (r0 != 0) goto L55
        L35:
            java.lang.Class<java.lang.Object> r0 = java.lang.Object.class
            if (r4 == r0) goto L55
            java.lang.Class r1 = r4.getSuperclass()
            if (r1 != r5) goto L44
            java.lang.reflect.Type r3 = r4.getGenericSuperclass()
            return r3
        L44:
            boolean r0 = r5.isAssignableFrom(r1)
            if (r0 == 0) goto L53
            java.lang.reflect.Type r0 = r4.getGenericSuperclass()
        L4e:
            java.lang.reflect.Type r3 = getGenericSupertype(r0, r1, r5)
            return r3
        L53:
            r4 = r1
            goto L35
        L55:
            return r5
        */
        throw new UnsupportedOperationException("Method not decompiled: retrofit.Types.getGenericSupertype(java.lang.reflect.Type, java.lang.Class, java.lang.Class):java.lang.reflect.Type");
    }

    public static Class<?> getRawType(Type type) {
        if (!(type instanceof Class)) {
            if (!(type instanceof ParameterizedType)) {
                if (type instanceof GenericArrayType) {
                    return Array.newInstance(getRawType(((GenericArrayType) type).getGenericComponentType()), 0).getClass();
                }
                if (type instanceof TypeVariable) {
                    return Object.class;
                }
                if (type instanceof WildcardType) {
                    return getRawType(((WildcardType) type).getUpperBounds()[0]);
                }
                String strA0Q = type == null ? OculusUserAgent.nullString : AnonymousClass000.A0Q(type);
                StringBuilder sbA0d = AnonymousClass000.A0d(type, "Expected a Class, ParameterizedType, or GenericArrayType, but <");
                sbA0d.append("> is of type ");
                throw AnonymousClass000.A0H(AnonymousClass000.A0U(strA0Q, sbA0d));
            }
            type = ((ParameterizedType) type).getRawType();
            if (!(type instanceof Class)) {
                throw new IllegalArgumentException();
            }
        }
        return (Class) type;
    }

    public static int hashCodeOrZero(Object obj) {
        if (obj != null) {
            return obj.hashCode();
        }
        return 0;
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r3v6, types: [java.lang.Class] */
    /* JADX WARN: Type inference failed for: r3v8, types: [java.lang.reflect.Type] */
    /* JADX WARN: Type inference failed for: r3v9, types: [java.lang.reflect.Type] */
    public static Type resolve(Type type, Class<?> cls, Type type2) {
        Type[] typeArr;
        Type[] typeArr2;
        ?? ResolveTypeVariable;
        while (true) {
            if (!(type2 instanceof TypeVariable)) {
                if (type2 instanceof Class) {
                    ResolveTypeVariable = (Class) type2;
                    if (ResolveTypeVariable.isArray()) {
                        Class<?> componentType = ResolveTypeVariable.getComponentType();
                        Type typeResolve = resolve(type, cls, componentType);
                        if (componentType != typeResolve) {
                            return new GenericArrayTypeImpl(typeResolve);
                        }
                    }
                }
                if (type2 instanceof GenericArrayType) {
                    GenericArrayType genericArrayType = (GenericArrayType) type2;
                    Type genericComponentType = genericArrayType.getGenericComponentType();
                    Type typeResolve2 = resolve(type, cls, genericComponentType);
                    return genericComponentType != typeResolve2 ? new GenericArrayTypeImpl(typeResolve2) : genericArrayType;
                }
                if (type2 instanceof ParameterizedType) {
                    ParameterizedType parameterizedType = (ParameterizedType) type2;
                    Type ownerType = parameterizedType.getOwnerType();
                    Type typeResolve3 = resolve(type, cls, ownerType);
                    boolean zA1V = C08540qd.A1V(typeResolve3, ownerType);
                    Type[] actualTypeArguments = parameterizedType.getActualTypeArguments();
                    int length = actualTypeArguments.length;
                    for (int i = 0; i < length; i++) {
                        Type typeResolve4 = resolve(type, cls, actualTypeArguments[i]);
                        if (typeResolve4 != actualTypeArguments[i]) {
                            if (!zA1V) {
                                actualTypeArguments = (Type[]) actualTypeArguments.clone();
                                zA1V = true;
                            }
                            actualTypeArguments[i] = typeResolve4;
                        }
                    }
                    return zA1V ? new ParameterizedTypeImpl(typeResolve3, parameterizedType.getRawType(), actualTypeArguments) : parameterizedType;
                }
                if (!(type2 instanceof WildcardType)) {
                    return type2;
                }
                WildcardType wildcardType = (WildcardType) type2;
                Type[] lowerBounds = wildcardType.getLowerBounds();
                Type[] upperBounds = wildcardType.getUpperBounds();
                if (lowerBounds.length == 1) {
                    Type typeResolve5 = resolve(type, cls, lowerBounds[0]);
                    if (typeResolve5 == lowerBounds[0]) {
                        return wildcardType;
                    }
                    typeArr = new Type[]{Object.class};
                    typeArr2 = new Type[]{typeResolve5};
                } else {
                    if (upperBounds.length != 1) {
                        return wildcardType;
                    }
                    Type typeResolve6 = resolve(type, cls, upperBounds[0]);
                    if (typeResolve6 == upperBounds[0]) {
                        return wildcardType;
                    }
                    typeArr = new Type[]{typeResolve6};
                    typeArr2 = EMPTY_TYPE_ARRAY;
                }
                return new WildcardTypeImpl(typeArr, typeArr2);
            }
            TypeVariable typeVariable = (TypeVariable) type2;
            ResolveTypeVariable = resolveTypeVariable(type, cls, typeVariable);
            if (ResolveTypeVariable == typeVariable) {
                break;
            }
            type2 = ResolveTypeVariable;
        }
        return ResolveTypeVariable;
    }

    public static String typeToString(Type type) {
        return type instanceof Class ? ((Class) type).getName() : type.toString();
    }

    public static Class<?> declaringClassOf(TypeVariable<?> typeVariable) {
        GenericDeclaration genericDeclaration = typeVariable.getGenericDeclaration();
        if (genericDeclaration instanceof Class) {
            return (Class) genericDeclaration;
        }
        return null;
    }

    public static Type getSupertype(Type type, Class<?> cls, Class<?> cls2) {
        if (cls2.isAssignableFrom(cls)) {
            return resolve(type, cls, getGenericSupertype(type, cls, cls2));
        }
        throw new IllegalArgumentException();
    }

    public static Type resolveTypeVariable(Type type, Class<?> cls, TypeVariable<?> typeVariable) {
        Class<?> clsDeclaringClassOf = declaringClassOf(typeVariable);
        if (clsDeclaringClassOf != null) {
            Type genericSupertype = getGenericSupertype(type, cls, clsDeclaringClassOf);
            if (genericSupertype instanceof ParameterizedType) {
                return ((ParameterizedType) genericSupertype).getActualTypeArguments()[indexOf(clsDeclaringClassOf.getTypeParameters(), typeVariable)];
            }
        }
        return typeVariable;
    }
}
