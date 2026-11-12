package X;

import java.io.Serializable;
import java.lang.reflect.Modifier;
import java.lang.reflect.ParameterizedType;
import java.lang.reflect.Type;
import java.util.Arrays;

/* renamed from: X.1bC, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C29301bC implements ParameterizedType, Serializable {
    public static final long serialVersionUID = 0;
    public final Type ownerType;
    public final Type rawType;
    public final Type[] typeArguments;

    /* JADX WARN: Multi-variable type inference failed */
    public C29301bC(Type type, Class<?> cls, Type... typeArr) {
        Type typeA05;
        type.getClass();
        if (cls != null) {
            typeA05 = AbstractC29291bB.A05(cls);
        } else {
            if (!Modifier.isStatic(type.getModifiers()) && type.getDeclaringClass() != null) {
                throw AnonymousClass000.A0V(AnonymousClass003.A0c("Must specify owner type for ", type));
            }
            typeA05 = null;
        }
        this.ownerType = typeA05;
        this.rawType = AbstractC29291bB.A05(type);
        Type[] typeArr2 = (Type[]) typeArr.clone();
        this.typeArguments = typeArr2;
        int length = typeArr2.length;
        for (int i = 0; i < length; i++) {
            this.typeArguments[i].getClass();
            AbstractC29291bB.A06(this.typeArguments[i]);
            Type[] typeArr3 = this.typeArguments;
            typeArr3[i] = AbstractC29291bB.A05(typeArr3[i]);
        }
    }

    public final boolean equals(Object obj) {
        return (obj instanceof ParameterizedType) && AbstractC29291bB.A07(this, (Type) obj);
    }

    @Override // java.lang.reflect.ParameterizedType
    public final Type[] getActualTypeArguments() {
        return (Type[]) this.typeArguments.clone();
    }

    @Override // java.lang.reflect.ParameterizedType
    public final Type getOwnerType() {
        return this.ownerType;
    }

    @Override // java.lang.reflect.ParameterizedType
    public final Type getRawType() {
        return this.rawType;
    }

    public final int hashCode() {
        int iHashCode = Arrays.hashCode(this.typeArguments) ^ this.rawType.hashCode();
        Type type = this.ownerType;
        return iHashCode ^ (type != null ? type.hashCode() : 0);
    }

    public final String toString() {
        int length = this.typeArguments.length;
        if (length == 0) {
            return AbstractC29291bB.A01(this.rawType);
        }
        StringBuilder sbA0m = AnonymousClass000.A0m((length + 1) * 30);
        sbA0m.append(AbstractC29291bB.A01(this.rawType));
        sbA0m.append("<");
        sbA0m.append(AbstractC29291bB.A01(this.typeArguments[0]));
        for (int i = 1; i < length; i++) {
            AnonymousClass000.A1Q(sbA0m);
            sbA0m.append(AbstractC29291bB.A01(this.typeArguments[i]));
        }
        return AnonymousClass000.A0i(">", sbA0m);
    }
}
