package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import java.lang.reflect.ParameterizedType;
import java.lang.reflect.Type;

@Nullsafe(Nullsafe.Mode.STRICT)
/* renamed from: X.0gk, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03410gk<T> {
    public final InterfaceC03420gl A00 = C0Kq.INSTANCE;
    public final C03400gi<T> A01;
    public final int A02;

    public final boolean equals(Object obj) {
        if (obj == this) {
            return true;
        }
        if (!(obj instanceof C03410gk)) {
            return false;
        }
        C03410gk c03410gk = (C03410gk) obj;
        return this.A00.equals(c03410gk.A00) && this.A01.equals(c03410gk.A01);
    }

    public final String toString() {
        StringBuilder sbA0Y = AnonymousClass000.A0Y("Key[type=");
        sbA0Y.append(this.A01);
        sbA0Y.append(", annotation=");
        sbA0Y.append(this.A00);
        return AnonymousClass000.A0Q("]", sbA0Y);
    }

    public C03410gk() {
        Type genericSuperclass = getClass().getGenericSuperclass();
        if (genericSuperclass instanceof Class) {
            throw new RuntimeException("Missing type parameter.");
        }
        C03400gi<T> c03400gi = new C03400gi<>(C0gg.A02(((ParameterizedType) genericSuperclass).getActualTypeArguments()[0]));
        this.A01 = c03400gi;
        this.A02 = (c03400gi.hashCode() * 31) + this.A00.hashCode();
    }

    public final int hashCode() {
        return this.A02;
    }
}
