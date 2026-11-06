package kotlin;

import java.lang.reflect.ParameterizedType;
import java.lang.reflect.Type;

/* renamed from: X.0gr, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C03460gr<T> {
    public final int hashCode;
    public final Class<? super T> rawType;
    public final Type type;

    public static AbstractC03710hS A00(C03760hc c03760hc, Type type) {
        return c03760hc.A04(new C03460gr<>(type));
    }

    public final boolean equals(Object obj) {
        return (obj instanceof C03460gr) && C03650hH.A06(this.type, ((C03460gr) obj).type);
    }

    public final String toString() {
        return C03650hH.A01(this.type);
    }

    public C03460gr(Type type) {
        if (type == null) {
            throw null;
        }
        Type typeA03 = C03650hH.A03(type);
        this.type = typeA03;
        this.rawType = (Class<? super T>) C03650hH.A00(typeA03);
        this.hashCode = this.type.hashCode();
    }

    public final int hashCode() {
        return this.hashCode;
    }

    public C03460gr() {
        Type genericSuperclass = getClass().getGenericSuperclass();
        if (!(genericSuperclass instanceof Class)) {
            Type typeA03 = C03650hH.A03(((ParameterizedType) genericSuperclass).getActualTypeArguments()[0]);
            this.type = typeA03;
            this.rawType = (Class<? super T>) C03650hH.A00(typeA03);
            this.hashCode = this.type.hashCode();
            return;
        }
        throw new RuntimeException("Missing type parameter.");
    }
}
