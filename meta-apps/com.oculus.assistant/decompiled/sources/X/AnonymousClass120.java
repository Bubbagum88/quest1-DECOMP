package X;

import java.io.Serializable;
import java.lang.reflect.GenericArrayType;
import java.lang.reflect.Type;

/* renamed from: X.120, reason: invalid class name */
/* loaded from: classes2.dex */
public final class AnonymousClass120 implements GenericArrayType, Serializable {
    public static final long serialVersionUID = 0;
    public final Type componentType;

    public final boolean equals(Object obj) {
        return (obj instanceof GenericArrayType) && C131411y.A06(this, (Type) obj);
    }

    public final int hashCode() {
        return this.componentType.hashCode();
    }

    public final String toString() {
        return AnonymousClass002.A02(C131411y.A01(this.componentType), "[]");
    }

    public AnonymousClass120(Type type) {
        this.componentType = C131411y.A04(type);
    }

    @Override // java.lang.reflect.GenericArrayType
    public final Type getGenericComponentType() {
        return this.componentType;
    }
}
