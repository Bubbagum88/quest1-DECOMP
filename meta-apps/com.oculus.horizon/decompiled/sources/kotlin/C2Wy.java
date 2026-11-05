package kotlin;

import java.lang.reflect.ParameterizedType;
import java.lang.reflect.Type;

/* renamed from: X.2Wy, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2Wy {
    public C2Wy A00;
    public C2Wy A01;
    public final Class<?> A02;
    public final ParameterizedType A03;
    public final Type A04;

    public final C2Wy A00() {
        C2Wy c2Wy = this.A01;
        C2Wy c2WyA00 = c2Wy == null ? null : c2Wy.A00();
        C2Wy c2Wy2 = new C2Wy(c2WyA00, this.A02, this.A03, this.A04);
        if (c2WyA00 != null) {
            c2WyA00.A00 = c2Wy2;
        }
        return c2Wy2;
    }

    public final String toString() {
        ParameterizedType parameterizedType = this.A03;
        return parameterizedType != null ? parameterizedType.toString() : this.A02.getName();
    }

    public C2Wy(Type type) {
        this.A04 = type;
        if (type instanceof Class) {
            this.A02 = (Class) type;
            this.A03 = null;
        } else {
            if (!(type instanceof ParameterizedType)) {
                throw AnonymousClass000.A0H(C003303x.A09("Type ", AnonymousClass000.A0Q(type), " can not be used to construct HierarchicType"));
            }
            ParameterizedType parameterizedType = (ParameterizedType) type;
            this.A03 = parameterizedType;
            this.A02 = (Class) parameterizedType.getRawType();
        }
    }

    public C2Wy(C2Wy c2Wy, Class cls, ParameterizedType parameterizedType, Type type) {
        this.A04 = type;
        this.A02 = cls;
        this.A03 = parameterizedType;
        this.A01 = c2Wy;
        this.A00 = null;
    }
}
