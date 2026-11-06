package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import java.lang.reflect.ParameterizedType;
import java.lang.reflect.Type;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0gi, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03400gi<T> {
    public final int A00;
    public final Type A01;
    public final Class<? super T> A02;

    public final boolean equals(Object obj) {
        return (obj instanceof C03400gi) && C0gg.A04(this.A01, ((C03400gi) obj).A01);
    }

    public final String toString() {
        return C0gg.A01(this.A01);
    }

    public C03400gi(Type type) {
        if (type == null) {
            throw AnonymousClass000.A0I("type is null");
        }
        Type typeA02 = C0gg.A02(type);
        this.A01 = typeA02;
        this.A02 = (Class<? super T>) C0gg.A00(typeA02);
        this.A00 = this.A01.hashCode();
        Class<? super T> cls = this.A02;
        if (cls.isPrimitive()) {
            throw AnonymousClass000.A0G(AnonymousClass000.A0Q(cls.getName(), AnonymousClass000.A0X("Primitive types are not allowed: ")));
        }
    }

    public final int hashCode() {
        return this.A00;
    }

    public C03400gi() {
        Type genericSuperclass = getClass().getGenericSuperclass();
        if (!(genericSuperclass instanceof Class)) {
            Type typeA02 = C0gg.A02(((ParameterizedType) genericSuperclass).getActualTypeArguments()[0]);
            this.A01 = typeA02;
            this.A02 = (Class<? super T>) C0gg.A00(typeA02);
            this.A00 = this.A01.hashCode();
            Class<? super T> cls = this.A02;
            if (!cls.isPrimitive()) {
                return;
            } else {
                throw AnonymousClass000.A0G(AnonymousClass000.A0Q(cls.getName(), AnonymousClass000.A0X("Primitive types are not allowed: ")));
            }
        }
        throw new RuntimeException("Missing type parameter.");
    }
}
