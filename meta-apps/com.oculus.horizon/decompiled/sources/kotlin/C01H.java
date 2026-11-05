package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import java.lang.reflect.ParameterizedType;
import java.lang.reflect.Type;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.01H, reason: invalid class name */
/* loaded from: classes.dex */
public final class C01H<T> {
    public final int A00;
    public final Type A01;
    public final Class<? super T> A02;

    public final boolean equals(Object obj) {
        return (obj instanceof C01H) && C00s.A04(this.A01, ((C01H) obj).A01);
    }

    public final String toString() {
        return C00s.A01(this.A01);
    }

    public C01H(Type type) {
        if (type == null) {
            throw AnonymousClass000.A0K("type is null");
        }
        Type typeA02 = C00s.A02(type);
        this.A01 = typeA02;
        this.A02 = (Class<? super T>) C00s.A00(typeA02);
        this.A00 = this.A01.hashCode();
        Class<? super T> cls = this.A02;
        if (cls.isPrimitive()) {
            throw AnonymousClass000.A0H(AnonymousClass000.A0U(cls.getName(), AnonymousClass000.A0e("Primitive types are not allowed: ")));
        }
    }

    public final int hashCode() {
        return this.A00;
    }

    public C01H() {
        Type genericSuperclass = getClass().getGenericSuperclass();
        if (!(genericSuperclass instanceof Class)) {
            Type typeA02 = C00s.A02(((ParameterizedType) genericSuperclass).getActualTypeArguments()[0]);
            this.A01 = typeA02;
            this.A02 = (Class<? super T>) C00s.A00(typeA02);
            this.A00 = this.A01.hashCode();
            Class<? super T> cls = this.A02;
            if (!cls.isPrimitive()) {
                return;
            } else {
                throw AnonymousClass000.A0H(AnonymousClass000.A0U(cls.getName(), AnonymousClass000.A0e("Primitive types are not allowed: ")));
            }
        }
        throw AnonymousClass001.A01("Missing type parameter.");
    }
}
