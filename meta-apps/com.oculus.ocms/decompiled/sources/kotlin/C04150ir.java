package kotlin;

import java.lang.reflect.ParameterizedType;
import java.lang.reflect.Type;

/* renamed from: X.0ir, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C04150ir {
    public C04150ir A00;
    public C04150ir A01;
    public final Class<?> A02;
    public final ParameterizedType A03;
    public final Type A04;

    public C04150ir(C04150ir c04150ir, Class cls, ParameterizedType parameterizedType, Type type) {
        this.A04 = type;
        this.A02 = cls;
        this.A03 = parameterizedType;
        this.A01 = c04150ir;
        this.A00 = null;
    }

    public final C04150ir A00() {
        C04150ir c04150ir = this.A01;
        C04150ir c04150irA00 = c04150ir == null ? null : c04150ir.A00();
        C04150ir c04150ir2 = new C04150ir(c04150irA00, this.A02, this.A03, this.A04);
        if (c04150irA00 != null) {
            c04150irA00.A00 = c04150ir2;
        }
        return c04150ir2;
    }

    public final String toString() {
        ParameterizedType parameterizedType = this.A03;
        return parameterizedType != null ? parameterizedType.toString() : this.A02.getName();
    }

    public C04150ir(Type type) {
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
            throw AnonymousClass000.A0G(AnonymousClass008.A0C("Type ", AnonymousClass000.A0M(type), " can not be used to construct HierarchicType"));
        }
    }
}
