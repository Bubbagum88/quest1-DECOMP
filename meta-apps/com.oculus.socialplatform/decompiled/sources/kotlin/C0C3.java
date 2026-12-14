package kotlin;

import java.lang.reflect.ParameterizedType;
import java.lang.reflect.Type;

/* renamed from: X.0C3, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0C3<T> {
    public final int A00;
    public final Class<? super T> A01;
    public final Type A02;

    public static C07z A00(C06E c06e, Type type) {
        return c06e.A03(new C0C3<>(type));
    }

    public final boolean equals(Object obj) {
        return (obj instanceof C0C3) && C09K.A06(this.A02, ((C0C3) obj).A02);
    }

    public final String toString() {
        return C09K.A01(this.A02);
    }

    public C0C3(Type type) {
        Type A03 = C09K.A03(type);
        this.A02 = A03;
        this.A01 = (Class<? super T>) C09K.A00(A03);
        this.A00 = A03.hashCode();
    }

    public final int hashCode() {
        return this.A00;
    }

    public C0C3() {
        Type genericSuperclass = getClass().getGenericSuperclass();
        if (!(genericSuperclass instanceof Class)) {
            Type A03 = C09K.A03(((ParameterizedType) genericSuperclass).getActualTypeArguments()[0]);
            this.A02 = A03;
            this.A01 = (Class<? super T>) C09K.A00(A03);
            this.A00 = A03.hashCode();
            return;
        }
        throw AnonymousClass002.A05("Missing type parameter.");
    }
}
