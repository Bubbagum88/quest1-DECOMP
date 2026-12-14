package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import java.lang.reflect.ParameterizedType;
import java.lang.reflect.Type;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1w3, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1w3<T> {
    public final int A00;
    public final Type A01;
    public final Class<? super T> A02;

    public final boolean equals(Object obj) {
        return (obj instanceof C1w3) && C1vz.A04(this.A01, ((C1w3) obj).A01);
    }

    public final int hashCode() {
        return this.A00;
    }

    public final String toString() {
        return C1vz.A01(this.A01);
    }

    public C1w3(Type type) {
        if (type == null) {
            throw AnonymousClass001.A0O("type is null");
        }
        Type A02 = C1vz.A02(type);
        this.A01 = A02;
        this.A02 = (Class<? super T>) C1vz.A00(A02);
        this.A00 = A02.hashCode();
        Class<? super T> cls = this.A02;
        if (cls.isPrimitive()) {
            throw AnonymousClass001.A0M(C1Gf.A0N(cls, "Primitive types are not allowed: "));
        }
    }

    public C1w3() {
        Type genericSuperclass = getClass().getGenericSuperclass();
        if (!(genericSuperclass instanceof Class)) {
            Type A02 = C1vz.A02(((ParameterizedType) genericSuperclass).getActualTypeArguments()[0]);
            this.A01 = A02;
            this.A02 = (Class<? super T>) C1vz.A00(A02);
            this.A00 = A02.hashCode();
            Class<? super T> cls = this.A02;
            if (!cls.isPrimitive()) {
                return;
            } else {
                throw AnonymousClass001.A0M(C1Gf.A0N(cls, "Primitive types are not allowed: "));
            }
        }
        throw AnonymousClass002.A05("Missing type parameter.");
    }
}
