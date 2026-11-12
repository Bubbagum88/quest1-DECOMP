package X;

import java.lang.reflect.GenericArrayType;
import java.lang.reflect.ParameterizedType;
import java.lang.reflect.Type;
import java.lang.reflect.TypeVariable;
import java.lang.reflect.WildcardType;

/* renamed from: X.1bA, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C29281bA<T> {
    public final int A00;
    public final Class<? super T> A01;
    public final Type A02;

    public C29281bA(Type type) {
        type.getClass();
        Type typeA05 = AbstractC29291bB.A05(type);
        this.A02 = typeA05;
        this.A01 = (Class<? super T>) AbstractC29291bB.A00(typeA05);
        this.A00 = typeA05.hashCode();
    }

    public static void A00(Type type) {
        if (type instanceof TypeVariable) {
            TypeVariable typeVariable = (TypeVariable) type;
            StringBuilder sbA0o = AnonymousClass000.A0o("TypeToken type argument must not contain a type variable; captured type variable ");
            sbA0o.append(typeVariable.getName());
            sbA0o.append(" declared by ");
            sbA0o.append(typeVariable.getGenericDeclaration());
            sbA0o.append("\nSee ");
            AbstractC10410d4.A0i("https://github.com/google/gson/blob/main/Troubleshooting.md#", "typetoken-type-variable", sbA0o);
            throw AnonymousClass000.A0V(sbA0o.toString());
        }
        if (type instanceof GenericArrayType) {
            A00(((GenericArrayType) type).getGenericComponentType());
            return;
        }
        int i = 0;
        if (type instanceof ParameterizedType) {
            ParameterizedType parameterizedType = (ParameterizedType) type;
            Type ownerType = parameterizedType.getOwnerType();
            if (ownerType != null) {
                A00(ownerType);
            }
            Type[] actualTypeArguments = parameterizedType.getActualTypeArguments();
            int length = actualTypeArguments.length;
            while (i < length) {
                A00(actualTypeArguments[i]);
                i++;
            }
            return;
        }
        if (!(type instanceof WildcardType)) {
            if (type == null) {
                throw AnonymousClass000.A0V("TypeToken captured `null` as type argument; probably a compiler / runtime bug");
            }
            return;
        }
        WildcardType wildcardType = (WildcardType) type;
        for (Type type2 : wildcardType.getLowerBounds()) {
            A00(type2);
        }
        Type[] upperBounds = wildcardType.getUpperBounds();
        int length2 = upperBounds.length;
        while (i < length2) {
            A00(upperBounds[i]);
            i++;
        }
    }

    public final boolean equals(Object obj) {
        return (obj instanceof C29281bA) && AbstractC29291bB.A07(this.A02, ((C29281bA) obj).A02);
    }

    public final int hashCode() {
        return this.A00;
    }

    public final String toString() {
        return AbstractC29291bB.A01(this.A02);
    }

    public C29281bA() {
        Type genericSuperclass = getClass().getGenericSuperclass();
        if (genericSuperclass instanceof ParameterizedType) {
            ParameterizedType parameterizedType = (ParameterizedType) genericSuperclass;
            if (parameterizedType.getRawType() == C29281bA.class) {
                Type typeA05 = AbstractC29291bB.A05(parameterizedType.getActualTypeArguments()[0]);
                if (!AbstractC006402v.A00(System.getProperty("gson.allowCapturingTypeVariables"), "true")) {
                    A00(typeA05);
                }
                this.A02 = typeA05;
                this.A01 = (Class<? super T>) AbstractC29291bB.A00(typeA05);
                this.A00 = typeA05.hashCode();
                return;
            }
        } else if (genericSuperclass == C29281bA.class) {
            throw AbstractC10410d4.A06("TypeToken must be created with a type argument: new TypeToken<...>() {}; When using code shrinkers (ProGuard, R8, ...) make sure that generic signatures are preserved.\nSee ", AbstractC10410d4.A0G("https://github.com/google/gson/blob/main/Troubleshooting.md#", "type-token-raw"));
        }
        throw AnonymousClass000.A0Y("Must only create direct subclasses of TypeToken");
    }
}
