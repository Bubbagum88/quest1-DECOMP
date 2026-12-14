package kotlin;

import java.lang.reflect.ParameterizedType;
import java.lang.reflect.Type;

/* renamed from: X.1ui, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C08481ui {
    public C08481ui A00;
    public C08481ui A01;
    public final Class<?> A02;
    public final ParameterizedType A03;
    public final Type A04;

    public C08481ui(C08481ui c08481ui, Class cls, ParameterizedType parameterizedType, Type type) {
        this.A04 = type;
        this.A02 = cls;
        this.A03 = parameterizedType;
        this.A01 = c08481ui;
        this.A00 = null;
    }

    public final C08481ui A00() {
        C08481ui c08481ui = this.A01;
        C08481ui A00 = c08481ui == null ? null : c08481ui.A00();
        C08481ui c08481ui2 = new C08481ui(A00, this.A02, this.A03, this.A04);
        if (A00 != null) {
            A00.A00 = c08481ui2;
        }
        return c08481ui2;
    }

    public final String toString() {
        ParameterizedType parameterizedType = this.A03;
        return parameterizedType != null ? parameterizedType.toString() : this.A02.getName();
    }

    public C08481ui(Type type) {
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
            throw AnonymousClass001.A0M(C03K.A0C("Type ", AnonymousClass001.A0U(type), " can not be used to construct HierarchicType"));
        }
    }
}
