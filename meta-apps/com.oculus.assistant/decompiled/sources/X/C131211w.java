package X;

import java.lang.reflect.ParameterizedType;
import java.lang.reflect.Type;

/* renamed from: X.11w, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C131211w {
    public final int A00;
    public final Class A01;
    public final Type A02;

    public static C11U A00(C130311m c130311m, Type type) {
        return c130311m.A00(new C131211w(type));
    }

    public final boolean equals(Object obj) {
        return (obj instanceof C131211w) && C131411y.A06(this.A02, ((C131211w) obj).A02);
    }

    public final String toString() {
        return C131411y.A01(this.A02);
    }

    public C131211w() {
        Type genericSuperclass = getClass().getGenericSuperclass();
        if (genericSuperclass instanceof Class) {
            throw C0SA.A0K("Missing type parameter.");
        }
        Type A04 = C131411y.A04(((ParameterizedType) genericSuperclass).getActualTypeArguments()[0]);
        this.A02 = A04;
        this.A01 = C131411y.A00(A04);
        this.A00 = A04.hashCode();
    }

    public final int hashCode() {
        return this.A00;
    }

    public C131211w(Type type) {
        Type A04 = C131411y.A04(type);
        this.A02 = A04;
        this.A01 = C131411y.A00(A04);
        this.A00 = A04.hashCode();
    }
}
