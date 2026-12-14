package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import java.lang.reflect.ParameterizedType;
import java.lang.reflect.Type;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class Vg<T> {
    public final int A00;
    public final Type A01;
    public final Class<? super T> A02;

    public final boolean equals(Object obj) {
        return (obj instanceof Vg) && Ve.A04(this.A01, ((Vg) obj).A01);
    }

    public final String toString() {
        return Ve.A01(this.A01);
    }

    public Vg(Type type) {
        if (type == null) {
            throw AnonymousClass00.A0B("type is null");
        }
        Type A02 = Ve.A02(type);
        this.A01 = A02;
        this.A02 = (Class<? super T>) Ve.A00(A02);
        this.A00 = this.A01.hashCode();
        Class<? super T> cls = this.A02;
        if (cls.isPrimitive()) {
            throw AnonymousClass00.A08(AnonymousClass00.A0G(cls.getName(), AnonymousClass00.A0M("Primitive types are not allowed: ")));
        }
    }

    public final int hashCode() {
        return this.A00;
    }

    public Vg() {
        Type genericSuperclass = getClass().getGenericSuperclass();
        if (!(genericSuperclass instanceof Class)) {
            Type A02 = Ve.A02(((ParameterizedType) genericSuperclass).getActualTypeArguments()[0]);
            this.A01 = A02;
            this.A02 = (Class<? super T>) Ve.A00(A02);
            this.A00 = this.A01.hashCode();
            Class<? super T> cls = this.A02;
            if (!cls.isPrimitive()) {
                return;
            } else {
                throw AnonymousClass00.A08(AnonymousClass00.A0G(cls.getName(), AnonymousClass00.A0M("Primitive types are not allowed: ")));
            }
        }
        throw new RuntimeException("Missing type parameter.");
    }
}
