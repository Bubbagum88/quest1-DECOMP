package kotlin;

import com.squareup.okhttp.HttpUrl;
import java.io.Serializable;
import java.lang.reflect.GenericArrayType;
import java.lang.reflect.Type;

/* renamed from: X.0F7, reason: invalid class name */
/* loaded from: classes.dex */
public class C0F7 implements GenericArrayType, AnonymousClass014, Serializable {
    public static final long serialVersionUID = 0;
    public final Type componentType;

    public final boolean equals(Object obj) {
        return (obj instanceof GenericArrayType) && C00s.A04(this, (Type) obj);
    }

    public final int hashCode() {
        return this.componentType.hashCode();
    }

    public final String toString() {
        return AnonymousClass000.A0U(HttpUrl.PATH_SEGMENT_ENCODE_SET_URI, AnonymousClass000.A0e(C00s.A01(this.componentType)));
    }

    public C0F7(Type type) {
        this.componentType = C00s.A02(type);
    }

    @Override // java.lang.reflect.GenericArrayType
    public final Type getGenericComponentType() {
        return this.componentType;
    }
}
