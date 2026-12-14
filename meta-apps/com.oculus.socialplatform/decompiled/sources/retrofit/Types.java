package retrofit;

import java.lang.reflect.Array;
import java.lang.reflect.GenericArrayType;
import java.lang.reflect.ParameterizedType;
import java.lang.reflect.Type;
import java.lang.reflect.TypeVariable;
import java.lang.reflect.WildcardType;
import java.util.Arrays;
import java.util.NoSuchElementException;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass002;
import kotlin.C03K;
import kotlin.C1Gd;
import kotlin.C1Gf;

/* loaded from: classes2.dex */
public final class Types {
    public static final Type[] EMPTY_TYPE_ARRAY = new Type[0];

    public static final class GenericArrayTypeImpl implements GenericArrayType {
        public final Type componentType;

        public boolean equals(Object obj) {
            return (obj instanceof GenericArrayType) && Types.equals(this, (Type) obj);
        }

        @Override // java.lang.reflect.GenericArrayType
        public Type getGenericComponentType() {
            return this.componentType;
        }

        public int hashCode() {
            return this.componentType.hashCode();
        }

        public String toString() {
            return C03K.A05(Types.typeToString(this.componentType), "[]");
        }

        public GenericArrayTypeImpl(Type type) {
            this.componentType = type;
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

        @Override // java.lang.reflect.ParameterizedType
        public Type getOwnerType() {
            return this.ownerType;
        }

        @Override // java.lang.reflect.ParameterizedType
        public Type getRawType() {
            return this.rawType;
        }

        public int hashCode() {
            return (Arrays.hashCode(this.typeArguments) ^ this.rawType.hashCode()) ^ AnonymousClass001.A04(this.ownerType);
        }

        public String toString() {
            int i = 1;
            StringBuilder A06 = AnonymousClass002.A06((this.typeArguments.length + 1) * 30);
            A06.append(Types.typeToString(this.rawType));
            Type[] typeArr = this.typeArguments;
            if (typeArr.length != 0) {
                A06.append("<");
                A06.append(Types.typeToString(typeArr[0]));
                while (true) {
                    Type[] typeArr2 = this.typeArguments;
                    if (i >= typeArr2.length) {
                        break;
                    }
                    C1Gf.A0e(A06);
                    A06.append(Types.typeToString(typeArr2[i]));
                    i++;
                }
                A06.append(">");
            }
            return A06.toString();
        }

        public ParameterizedTypeImpl(Type type, Type type2, Type... typeArr) {
            if (type2 instanceof Class) {
                if (AnonymousClass001.A1X(type) != (((Class) type2).getEnclosingClass() == null)) {
                    throw AnonymousClass002.A02();
                }
            }
            this.ownerType = type;
            this.rawType = type2;
            Type[] typeArr2 = (Type[]) typeArr.clone();
            this.typeArguments = typeArr2;
            for (Type type3 : typeArr2) {
                Types.checkNotPrimitive(type3);
            }
        }
    }

    public static final class WildcardTypeImpl implements WildcardType {
        public final Type lowerBound;
        public final Type upperBound;

        public boolean equals(Object obj) {
            return (obj instanceof WildcardType) && Types.equals(this, (Type) obj);
        }

        @Override // java.lang.reflect.WildcardType
        public Type[] getLowerBounds() {
            Type type = this.lowerBound;
            return type != null ? new Type[]{type} : Types.EMPTY_TYPE_ARRAY;
        }

        @Override // java.lang.reflect.WildcardType
        public Type[] getUpperBounds() {
            return new Type[]{this.upperBound};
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
            return C03K.A05(str, Types.typeToString(type));
        }

        public WildcardTypeImpl(Type[] typeArr, Type[] typeArr2) {
            Type type;
            int length = typeArr2.length;
            if (length <= 1 && typeArr.length == 1) {
                if (length == 1) {
                    Types.checkNotPrimitive(typeArr2[0]);
                    type = Object.class;
                    if (typeArr[0] == type) {
                        this.lowerBound = typeArr2[0];
                    }
                } else {
                    Types.checkNotPrimitive(typeArr[0]);
                    this.lowerBound = null;
                    type = typeArr[0];
                }
                this.upperBound = type;
                return;
            }
            throw AnonymousClass002.A02();
        }
    }

    public static boolean equals(Type type, Type type2) {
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
                if (!equal(parameterizedType.getOwnerType(), parameterizedType2.getOwnerType()) || !parameterizedType.getRawType().equals(parameterizedType2.getRawType())) {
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
            throw AnonymousClass002.A02();
        }
    }

    public static boolean equal(Object obj, Object obj2) {
        if (obj != obj2) {
            return obj != null && obj.equals(obj2);
        }
        return true;
    }

    public static Type getGenericSupertype(Type type, Class<?> cls, Class<?> cls2) {
        Class<?> superclass;
        Type genericSuperclass;
        if (cls2 == cls) {
            return type;
        }
        if (cls2.isInterface()) {
            Class<?>[] interfaces = cls.getInterfaces();
            int length = interfaces.length;
            for (int i = 0; i < length; i++) {
                if (interfaces[i] == cls2) {
                    return cls.getGenericInterfaces()[i];
                }
                if (cls2.isAssignableFrom(interfaces[i])) {
                    genericSuperclass = cls.getGenericInterfaces()[i];
                    superclass = interfaces[i];
                    break;
                }
            }
        }
        if (!cls.isInterface()) {
            while (cls != Object.class) {
                superclass = cls.getSuperclass();
                if (superclass == cls2) {
                    return cls.getGenericSuperclass();
                }
                if (cls2.isAssignableFrom(superclass)) {
                    genericSuperclass = cls.getGenericSuperclass();
                    return getGenericSupertype(genericSuperclass, superclass, cls2);
                }
                cls = superclass;
            }
        }
        return cls2;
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
                String A0U = type == null ? "null" : AnonymousClass001.A0U(type);
                StringBuilder A0h = AnonymousClass001.A0h(type, "Expected a Class, ParameterizedType, or GenericArrayType, but <");
                A0h.append("> is of type ");
                throw AnonymousClass001.A0M(AnonymousClass001.A0Z(A0U, A0h));
            }
            type = ((ParameterizedType) type).getRawType();
            if (!(type instanceof Class)) {
                throw AnonymousClass002.A02();
            }
        }
        return (Class) type;
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r2v5, types: [java.lang.Class] */
    /* JADX WARN: Type inference failed for: r2v7, types: [java.lang.reflect.Type] */
    /* JADX WARN: Type inference failed for: r2v8, types: [java.lang.reflect.Type] */
    public static Type resolve(Type type, Class<?> cls, Type type2) {
        Type[] typeArr;
        Type[] typeArr2;
        ?? r2;
        while (true) {
            if (!(type2 instanceof TypeVariable)) {
                if (type2 instanceof Class) {
                    r2 = (Class) type2;
                    if (r2.isArray()) {
                        Class<?> componentType = r2.getComponentType();
                        Type resolve = resolve(type, cls, componentType);
                        if (componentType != resolve) {
                            return new GenericArrayTypeImpl(resolve);
                        }
                    }
                }
                if (type2 instanceof GenericArrayType) {
                    GenericArrayType genericArrayType = (GenericArrayType) type2;
                    Type genericComponentType = genericArrayType.getGenericComponentType();
                    Type resolve2 = resolve(type, cls, genericComponentType);
                    return genericComponentType != resolve2 ? new GenericArrayTypeImpl(resolve2) : genericArrayType;
                }
                if (type2 instanceof ParameterizedType) {
                    ParameterizedType parameterizedType = (ParameterizedType) type2;
                    Type ownerType = parameterizedType.getOwnerType();
                    Type resolve3 = resolve(type, cls, ownerType);
                    boolean A1Z = C1Gd.A1Z(resolve3, ownerType);
                    Type[] actualTypeArguments = parameterizedType.getActualTypeArguments();
                    int length = actualTypeArguments.length;
                    for (int i = 0; i < length; i++) {
                        Type resolve4 = resolve(type, cls, actualTypeArguments[i]);
                        if (resolve4 != actualTypeArguments[i]) {
                            if (!A1Z) {
                                actualTypeArguments = (Type[]) actualTypeArguments.clone();
                                A1Z = true;
                            }
                            actualTypeArguments[i] = resolve4;
                        }
                    }
                    return A1Z ? new ParameterizedTypeImpl(resolve3, parameterizedType.getRawType(), actualTypeArguments) : parameterizedType;
                }
                if (!(type2 instanceof WildcardType)) {
                    return type2;
                }
                WildcardType wildcardType = (WildcardType) type2;
                Type[] lowerBounds = wildcardType.getLowerBounds();
                Type[] upperBounds = wildcardType.getUpperBounds();
                if (lowerBounds.length == 1) {
                    Type resolve5 = resolve(type, cls, lowerBounds[0]);
                    if (resolve5 == lowerBounds[0]) {
                        return wildcardType;
                    }
                    typeArr = new Type[]{Object.class};
                    typeArr2 = new Type[]{resolve5};
                } else {
                    if (upperBounds.length != 1) {
                        return wildcardType;
                    }
                    Type resolve6 = resolve(type, cls, upperBounds[0]);
                    if (resolve6 == upperBounds[0]) {
                        return wildcardType;
                    }
                    typeArr = new Type[]{resolve6};
                    typeArr2 = EMPTY_TYPE_ARRAY;
                }
                return new WildcardTypeImpl(typeArr, typeArr2);
            }
            TypeVariable typeVariable = (TypeVariable) type2;
            r2 = resolveTypeVariable(type, cls, typeVariable);
            if (r2 == typeVariable) {
                break;
            }
            type2 = r2;
        }
        return r2;
    }

    public static String typeToString(Type type) {
        return type instanceof Class ? ((Class) type).getName() : type.toString();
    }

    public static Class<?> declaringClassOf(TypeVariable<?> typeVariable) {
        Object genericDeclaration = typeVariable.getGenericDeclaration();
        if (genericDeclaration instanceof Class) {
            return (Class) genericDeclaration;
        }
        return null;
    }

    public static Type getSupertype(Type type, Class<?> cls, Class<?> cls2) {
        if (cls2.isAssignableFrom(cls)) {
            return resolve(type, cls, getGenericSupertype(type, cls, cls2));
        }
        throw AnonymousClass002.A02();
    }

    public static int hashCodeOrZero(Object obj) {
        return AnonymousClass001.A04(obj);
    }

    public static Type resolveTypeVariable(Type type, Class<?> cls, TypeVariable<?> typeVariable) {
        Class<?> declaringClassOf = declaringClassOf(typeVariable);
        if (declaringClassOf != null) {
            Type genericSupertype = getGenericSupertype(type, cls, declaringClassOf);
            if (genericSupertype instanceof ParameterizedType) {
                return ((ParameterizedType) genericSupertype).getActualTypeArguments()[indexOf(declaringClassOf.getTypeParameters(), typeVariable)];
            }
        }
        return typeVariable;
    }
}
