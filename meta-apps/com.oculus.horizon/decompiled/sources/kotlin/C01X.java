package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import java.lang.reflect.ParameterizedType;
import java.lang.reflect.Type;

@Nullsafe(Nullsafe.Mode.STRICT)
/* renamed from: X.01X, reason: invalid class name */
/* loaded from: classes.dex */
public final class C01X<T> {
    public final AnonymousClass035 A00 = C0F8.INSTANCE;
    public final C01H<T> A01;
    public final int A02;

    public final boolean equals(Object obj) {
        if (obj == this) {
            return true;
        }
        if (!(obj instanceof C01X)) {
            return false;
        }
        C01X c01x = (C01X) obj;
        return this.A00.equals(c01x.A00) && this.A01.equals(c01x.A01);
    }

    public final String toString() {
        StringBuilder sbA0f = AnonymousClass000.A0f("Key[type=");
        sbA0f.append(this.A01);
        sbA0f.append(", annotation=");
        sbA0f.append(this.A00);
        return AnonymousClass000.A0U("]", sbA0f);
    }

    public C01X() {
        Type genericSuperclass = getClass().getGenericSuperclass();
        if (genericSuperclass instanceof Class) {
            throw AnonymousClass001.A01("Missing type parameter.");
        }
        C01H<T> c01h = new C01H<>(C00s.A02(((ParameterizedType) genericSuperclass).getActualTypeArguments()[0]));
        this.A01 = c01h;
        this.A02 = (c01h.hashCode() * 31) + this.A00.hashCode();
    }

    public final int hashCode() {
        return this.A02;
    }
}
