package kotlin;

import java.lang.reflect.ParameterizedType;
import java.lang.reflect.Type;

/* renamed from: X.hs, reason: case insensitive filesystem */
/* loaded from: classes2.dex */
public class C0240hs<T> {
    public final int hashCode;
    public final Class<? super T> rawType;
    public final Type type;

    public static iw A00(hM hMVar, Type type) {
        return hMVar.A03(new C0240hs<>(type));
    }

    public final boolean equals(Object obj) {
        return (obj instanceof C0240hs) && hX.A06(this.type, ((C0240hs) obj).type);
    }

    public final String toString() {
        return hX.A01(this.type);
    }

    public C0240hs(Type type) {
        if (type == null) {
            throw null;
        }
        Type A03 = hX.A03(type);
        this.type = A03;
        this.rawType = (Class<? super T>) hX.A00(A03);
        this.hashCode = this.type.hashCode();
    }

    public final int hashCode() {
        return this.hashCode;
    }

    public C0240hs() {
        Type genericSuperclass = getClass().getGenericSuperclass();
        if (!(genericSuperclass instanceof Class)) {
            Type A03 = hX.A03(((ParameterizedType) genericSuperclass).getActualTypeArguments()[0]);
            this.type = A03;
            this.rawType = (Class<? super T>) hX.A00(A03);
            this.hashCode = this.type.hashCode();
            return;
        }
        throw new RuntimeException("Missing type parameter.");
    }
}
