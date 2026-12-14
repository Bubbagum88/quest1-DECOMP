package X;

import java.lang.reflect.ParameterizedType;
import java.lang.reflect.Type;

/* renamed from: X.0ZT, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0ZT {
    public C0ZT A00;
    public C0ZT A01;
    public final Class A02;
    public final ParameterizedType A03;
    public final Type A04;

    public C0ZT(C0ZT c0zt, Class cls, ParameterizedType parameterizedType, Type type) {
        this.A04 = type;
        this.A02 = cls;
        this.A03 = parameterizedType;
        this.A01 = c0zt;
        this.A00 = null;
    }

    public final C0ZT A00() {
        C0ZT c0zt = this.A01;
        C0ZT A00 = c0zt == null ? null : c0zt.A00();
        C0ZT c0zt2 = new C0ZT(A00, this.A02, this.A03, this.A04);
        if (A00 != null) {
            A00.A00 = c0zt2;
        }
        return c0zt2;
    }

    public final String toString() {
        ParameterizedType parameterizedType = this.A03;
        return parameterizedType != null ? parameterizedType.toString() : this.A02.getName();
    }

    public C0ZT(Type type) {
        this.A04 = type;
        if (type instanceof Class) {
            this.A02 = (Class) type;
            this.A03 = null;
        } else {
            if (type instanceof ParameterizedType) {
                ParameterizedType parameterizedType = (ParameterizedType) type;
                this.A03 = parameterizedType;
                this.A02 = (Class) parameterizedType.getRawType();
                return;
            }
            throw AnonymousClass000.A0E(C000200j.A0H("Type ", AnonymousClass000.A0K(type), " can not be used to construct HierarchicType"));
        }
    }
}
