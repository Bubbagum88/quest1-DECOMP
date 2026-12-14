package X;

import java.lang.reflect.ParameterizedType;
import java.lang.reflect.Type;

/* renamed from: X.1IC, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1IC {
    public C1IC A00;
    public C1IC A01;
    public final Class A02;
    public final ParameterizedType A03;
    public final Type A04;

    public final C1IC A00() {
        C1IC c1ic = this.A01;
        C1IC A00 = c1ic == null ? null : c1ic.A00();
        C1IC c1ic2 = new C1IC(A00, this.A02, this.A03, this.A04);
        if (A00 != null) {
            A00.A00 = c1ic2;
        }
        return c1ic2;
    }

    public final String toString() {
        ParameterizedType parameterizedType = this.A03;
        return parameterizedType != null ? parameterizedType.toString() : this.A02.getName();
    }

    public C1IC(Type type) {
        this.A04 = type;
        if (type instanceof Class) {
            this.A02 = (Class) type;
            this.A03 = null;
        } else {
            if (!(type instanceof ParameterizedType)) {
                throw AnonymousClass000.A0X(C00170Hu.A0B("Type ", AnonymousClass000.A0i(type), " can not be used to construct HierarchicType"));
            }
            ParameterizedType parameterizedType = (ParameterizedType) type;
            this.A03 = parameterizedType;
            this.A02 = (Class) parameterizedType.getRawType();
        }
    }

    public C1IC(C1IC c1ic, Class cls, ParameterizedType parameterizedType, Type type) {
        this.A04 = type;
        this.A02 = cls;
        this.A03 = parameterizedType;
        this.A01 = c1ic;
        this.A00 = null;
    }
}
