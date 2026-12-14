package kotlin.reflect;

import X.AnonymousClass000;
import java.lang.reflect.GenericArrayType;
import java.lang.reflect.Type;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes.dex */
public final class GenericArrayTypeImpl implements GenericArrayType, TypeImpl {
    public final Type elementType;

    public GenericArrayTypeImpl(Type type) {
        Intrinsics.A03(type, 1);
        this.elementType = type;
    }

    public boolean equals(Object obj) {
        return (obj instanceof GenericArrayType) && Intrinsics.areEqual(getGenericComponentType(), ((GenericArrayType) obj).getGenericComponentType());
    }

    @Override // java.lang.reflect.Type, kotlin.reflect.TypeImpl
    public String getTypeName() {
        return AnonymousClass000.A0k("[]", AnonymousClass000.A0n(TypesJVMKt.typeToString(this.elementType)));
    }

    @Override // java.lang.reflect.GenericArrayType
    public Type getGenericComponentType() {
        return this.elementType;
    }

    public int hashCode() {
        return getGenericComponentType().hashCode();
    }

    public String toString() {
        return getTypeName();
    }
}
