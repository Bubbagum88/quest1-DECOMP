package kotlin;

import java.lang.reflect.ParameterizedType;
import java.lang.reflect.Type;

/* renamed from: X.03d, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C002303d<T> {
    public final int hashCode;
    public final Class<? super T> rawType;
    public final Type type;

    public static C08j A00(C09x c09x, Type type) {
        return c09x.A05(new C002303d<>(type));
    }

    public final boolean equals(Object obj) {
        return (obj instanceof C002303d) && C006306m.A06(this.type, ((C002303d) obj).type);
    }

    public final String toString() {
        return C006306m.A01(this.type);
    }

    public C002303d(Type type) {
        if (type == null) {
            throw null;
        }
        Type typeA03 = C006306m.A03(type);
        this.type = typeA03;
        this.rawType = (Class<? super T>) C006306m.A00(typeA03);
        this.hashCode = this.type.hashCode();
    }

    public final int hashCode() {
        return this.hashCode;
    }

    public C002303d() {
        Type genericSuperclass = getClass().getGenericSuperclass();
        if (!(genericSuperclass instanceof Class)) {
            Type typeA03 = C006306m.A03(((ParameterizedType) genericSuperclass).getActualTypeArguments()[0]);
            this.type = typeA03;
            this.rawType = (Class<? super T>) C006306m.A00(typeA03);
            this.hashCode = this.type.hashCode();
            return;
        }
        throw AnonymousClass001.A01("Missing type parameter.");
    }
}
