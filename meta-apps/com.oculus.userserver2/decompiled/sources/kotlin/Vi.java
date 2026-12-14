package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import java.lang.reflect.ParameterizedType;
import java.lang.reflect.Type;

@Nullsafe(Nullsafe.Mode.STRICT)
/* loaded from: classes.dex */
public final class Vi<T> {
    public final Vj A00 = BW.INSTANCE;
    public final Vg<T> A01;
    public final int A02;

    public final boolean equals(Object obj) {
        if (obj == this) {
            return true;
        }
        if (!(obj instanceof Vi)) {
            return false;
        }
        Vi vi = (Vi) obj;
        return this.A00.equals(vi.A00) && this.A01.equals(vi.A01);
    }

    public final String toString() {
        StringBuilder A0N = AnonymousClass00.A0N("Key[type=");
        A0N.append(this.A01);
        A0N.append(", annotation=");
        A0N.append(this.A00);
        return AnonymousClass00.A0G("]", A0N);
    }

    public Vi() {
        Type genericSuperclass = getClass().getGenericSuperclass();
        if (genericSuperclass instanceof Class) {
            throw new RuntimeException("Missing type parameter.");
        }
        Vg<T> vg = new Vg<>(Ve.A02(((ParameterizedType) genericSuperclass).getActualTypeArguments()[0]));
        this.A01 = vg;
        this.A02 = (vg.hashCode() * 31) + this.A00.hashCode();
    }

    public final int hashCode() {
        return this.A02;
    }
}
