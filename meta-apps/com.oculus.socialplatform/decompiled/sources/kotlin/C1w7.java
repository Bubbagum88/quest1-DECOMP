package kotlin;

import java.io.Serializable;
import java.lang.reflect.GenericArrayType;
import java.lang.reflect.Type;

/* renamed from: X.1w7, reason: invalid class name */
/* loaded from: classes2.dex */
public class C1w7 implements GenericArrayType, C1wA, Serializable {
    public static final long serialVersionUID = 0;
    public final Type componentType;

    public final boolean equals(Object obj) {
        return (obj instanceof GenericArrayType) && C1vz.A04(this, (Type) obj);
    }

    @Override // java.lang.reflect.GenericArrayType
    public final Type getGenericComponentType() {
        return this.componentType;
    }

    public final int hashCode() {
        return this.componentType.hashCode();
    }

    public final String toString() {
        return C03K.A05(C1vz.A01(this.componentType), "[]");
    }

    public C1w7(Type type) {
        this.componentType = C1vz.A02(type);
    }
}
