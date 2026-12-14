package kotlin;

import java.io.Serializable;
import java.lang.reflect.GenericArrayType;
import java.lang.reflect.Type;

/* renamed from: X.090, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass090 implements GenericArrayType, Serializable {
    public static final long serialVersionUID = 0;
    public final Type componentType;

    public final boolean equals(Object obj) {
        return (obj instanceof GenericArrayType) && C09K.A06(this, (Type) obj);
    }

    public final int hashCode() {
        return this.componentType.hashCode();
    }

    public final String toString() {
        return AnonymousClass001.A0Z("[]", AnonymousClass001.A0i(C09K.A01(this.componentType)));
    }

    public AnonymousClass090(Type type) {
        this.componentType = C09K.A03(type);
    }

    @Override // java.lang.reflect.GenericArrayType
    public final Type getGenericComponentType() {
        return this.componentType;
    }
}
