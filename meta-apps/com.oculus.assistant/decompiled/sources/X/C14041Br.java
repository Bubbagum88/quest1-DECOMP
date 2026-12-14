package X;

import java.lang.reflect.ParameterizedType;
import java.lang.reflect.Type;

/* renamed from: X.1Br, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C14041Br {
    public C14041Br A00;
    public C14041Br A01;
    public final Class A02;
    public final ParameterizedType A03;
    public final Type A04;

    public C14041Br(C14041Br c14041Br, Class cls, ParameterizedType parameterizedType, Type type) {
        this.A04 = type;
        this.A02 = cls;
        this.A03 = parameterizedType;
        this.A01 = c14041Br;
        this.A00 = null;
    }

    public final C14041Br A00() {
        C14041Br c14041Br = this.A01;
        C14041Br A00 = c14041Br == null ? null : c14041Br.A00();
        C14041Br c14041Br2 = new C14041Br(A00, this.A02, this.A03, this.A04);
        if (A00 != null) {
            A00.A00 = c14041Br2;
        }
        return c14041Br2;
    }

    public final String toString() {
        ParameterizedType parameterizedType = this.A03;
        return parameterizedType != null ? parameterizedType.toString() : this.A02.getName();
    }

    public C14041Br(Type type) {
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
            throw AnonymousClass000.A09(AnonymousClass002.A07("Type ", AnonymousClass000.A0C(type), " can not be used to construct HierarchicType"));
        }
    }
}
