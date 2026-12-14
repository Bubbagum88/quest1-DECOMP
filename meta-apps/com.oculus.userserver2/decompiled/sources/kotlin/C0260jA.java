package kotlin;

import com.squareup.okhttp.HttpUrl;
import java.io.Serializable;
import java.lang.reflect.GenericArrayType;
import java.lang.reflect.Type;

/* renamed from: X.jA, reason: case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C0260jA implements GenericArrayType, Serializable {
    public static final long serialVersionUID = 0;
    public final Type componentType;

    public final boolean equals(Object obj) {
        return (obj instanceof GenericArrayType) && hX.A06(this, (Type) obj);
    }

    public final int hashCode() {
        return this.componentType.hashCode();
    }

    public final String toString() {
        return C0Z.A02(hX.A01(this.componentType), HttpUrl.PATH_SEGMENT_ENCODE_SET_URI);
    }

    public C0260jA(Type type) {
        this.componentType = hX.A03(type);
    }

    @Override // java.lang.reflect.GenericArrayType
    public final Type getGenericComponentType() {
        return this.componentType;
    }
}
