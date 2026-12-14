package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import java.lang.reflect.ParameterizedType;
import java.lang.reflect.Type;

@Nullsafe(Nullsafe.Mode.STRICT)
/* renamed from: X.1w4, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1w4<T> {
    public final C1w9 A00 = C1w6.INSTANCE;
    public final C1w3<T> A01;
    public final int A02;

    public final boolean equals(Object obj) {
        if (obj == this) {
            return true;
        }
        if (!(obj instanceof C1w4)) {
            return false;
        }
        C1w4 c1w4 = (C1w4) obj;
        return this.A00.equals(c1w4.A00) && this.A01.equals(c1w4.A01);
    }

    public final int hashCode() {
        return this.A02;
    }

    public final String toString() {
        StringBuilder A0j = AnonymousClass001.A0j("Key[type=");
        A0j.append(this.A01);
        A0j.append(", annotation=");
        A0j.append(this.A00);
        return AnonymousClass001.A0Z("]", A0j);
    }

    public C1w4() {
        Type genericSuperclass = getClass().getGenericSuperclass();
        if (genericSuperclass instanceof Class) {
            throw AnonymousClass002.A05("Missing type parameter.");
        }
        C1w3<T> c1w3 = new C1w3<>(C1vz.A02(((ParameterizedType) genericSuperclass).getActualTypeArguments()[0]));
        this.A01 = c1w3;
        this.A02 = C1Gf.A04(this.A00, c1w3.hashCode() * 31);
    }
}
