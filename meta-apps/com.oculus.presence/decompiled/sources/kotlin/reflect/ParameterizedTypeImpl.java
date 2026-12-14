package kotlin.reflect;

import X.AnonymousClass001;
import java.lang.reflect.ParameterizedType;
import java.lang.reflect.Type;
import java.util.Arrays;
import java.util.List;
import kotlin.collections.ArraysKt___ArraysKt;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes.dex */
public final class ParameterizedTypeImpl implements ParameterizedType, TypeImpl {
    public final Type ownerType;
    public final Class rawType;
    public final Type[] typeArguments;

    public ParameterizedTypeImpl(Class cls, Type type, List list) {
        Intrinsics.A03(cls, 1);
        Intrinsics.A03(list, 3);
        this.rawType = cls;
        this.ownerType = type;
        this.typeArguments = (Type[]) list.toArray(new Type[0]);
    }

    public boolean equals(Object obj) {
        if (obj instanceof ParameterizedType) {
            ParameterizedType parameterizedType = (ParameterizedType) obj;
            if (Intrinsics.areEqual(this.rawType, parameterizedType.getRawType()) && Intrinsics.areEqual(this.ownerType, parameterizedType.getOwnerType()) && Arrays.equals(getActualTypeArguments(), parameterizedType.getActualTypeArguments())) {
                return true;
            }
        }
        return false;
    }

    public int hashCode() {
        return (this.rawType.hashCode() ^ AnonymousClass001.A08(this.ownerType)) ^ Arrays.hashCode(getActualTypeArguments());
    }

    @Override // java.lang.reflect.ParameterizedType
    public Type[] getActualTypeArguments() {
        return this.typeArguments;
    }

    @Override // java.lang.reflect.ParameterizedType
    public Type getOwnerType() {
        return this.ownerType;
    }

    @Override // java.lang.reflect.ParameterizedType
    public Type getRawType() {
        return this.rawType;
    }

    @Override // java.lang.reflect.Type, kotlin.reflect.TypeImpl
    public String getTypeName() {
        String typeToString;
        StringBuilder A0z = AnonymousClass001.A0z();
        Type type = this.ownerType;
        if (type != null) {
            A0z.append(TypesJVMKt.typeToString(type));
            A0z.append("$");
            typeToString = this.rawType.getSimpleName();
        } else {
            typeToString = TypesJVMKt.typeToString(this.rawType);
        }
        A0z.append(typeToString);
        Type[] typeArr = this.typeArguments;
        if (typeArr.length != 0) {
            ArraysKt___ArraysKt.joinTo(typeArr, A0z, ", ", "<", ">", -1, "...", ParameterizedTypeImpl$getTypeName$1$1.INSTANCE);
        }
        return AnonymousClass001.A0u(A0z);
    }

    public String toString() {
        return getTypeName();
    }
}
