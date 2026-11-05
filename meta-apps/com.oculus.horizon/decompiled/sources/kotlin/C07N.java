package kotlin;

import com.squareup.okhttp.HttpUrl;
import java.io.Serializable;
import java.lang.reflect.GenericArrayType;
import java.lang.reflect.Type;

/* renamed from: X.07N, reason: invalid class name */
/* loaded from: classes.dex */
public final class C07N implements GenericArrayType, Serializable {
    public static final long serialVersionUID = 0;
    public final Type componentType;

    public final boolean equals(Object obj) {
        return (obj instanceof GenericArrayType) && C006306m.A06(this, (Type) obj);
    }

    public final int hashCode() {
        return this.componentType.hashCode();
    }

    public final String toString() {
        return AnonymousClass000.A0U(HttpUrl.PATH_SEGMENT_ENCODE_SET_URI, AnonymousClass000.A0e(C006306m.A01(this.componentType)));
    }

    public C07N(Type type) {
        this.componentType = C006306m.A03(type);
    }

    @Override // java.lang.reflect.GenericArrayType
    public final Type getGenericComponentType() {
        return this.componentType;
    }
}
