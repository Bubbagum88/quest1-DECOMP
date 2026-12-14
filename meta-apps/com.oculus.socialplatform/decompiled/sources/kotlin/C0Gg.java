package kotlin;

import java.io.Serializable;
import java.lang.annotation.Annotation;
import java.lang.reflect.AnnotatedElement;
import java.lang.reflect.Field;
import java.lang.reflect.Member;
import java.lang.reflect.Type;

/* renamed from: X.0Gg, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Gg extends C0pk implements Serializable {
    public static final long serialVersionUID = 7364428299211355871L;
    public final transient Field A00;
    public C07251Bt _serialization;

    public C0Gg(C07251Bt c07251Bt) {
        super(null);
        this.A00 = null;
        this._serialization = c07251Bt;
    }

    @Override // kotlin.AbstractC07231Br
    public final Class<?> A0F() {
        return this.A00.getType();
    }

    @Override // kotlin.AbstractC07231Br
    public final String A0G() {
        return this.A00.getName();
    }

    @Override // kotlin.AbstractC07231Br
    public final <A extends Annotation> A A0H(Class<A> cls) {
        C07281Bw c07281Bw = super.A00;
        if (c07281Bw == null) {
            return null;
        }
        return (A) c07281Bw.A02(cls);
    }

    @Override // kotlin.AbstractC07231Br
    public final Type A0J() {
        return this.A00.getGenericType();
    }

    @Override // kotlin.C0pk
    public final Class<?> A0L() {
        return this.A00.getDeclaringClass();
    }

    @Override // kotlin.C0pk
    public final Object A0M(Object obj) throws IllegalArgumentException {
        try {
            return this.A00.get(obj);
        } catch (IllegalAccessException e) {
            throw new IllegalArgumentException(C03K.A0E("Failed to getValue() for field ", A0S(), ": ", e.getMessage()), e);
        }
    }

    public final C0Gg A0R(C07281Bw c07281Bw) {
        return new C0Gg(c07281Bw, this.A00);
    }

    public final String A0S() {
        Field field = this.A00;
        return C03K.A0C(field.getDeclaringClass().getName(), "#", field.getName());
    }

    public Object readResolve() {
        C07251Bt c07251Bt = this._serialization;
        Class<?> cls = c07251Bt.clazz;
        try {
            Field declaredField = cls.getDeclaredField(c07251Bt.name);
            if (!declaredField.isAccessible()) {
                C1tn.A06(declaredField);
            }
            return new C0Gg(null, declaredField);
        } catch (Exception unused) {
            throw AnonymousClass001.A0M(C03K.A0E("Could not find method '", this._serialization.name, "' from Class '", cls.getName()));
        }
    }

    public final String toString() {
        return C03K.A0C("[field ", A0S(), "]");
    }

    public Object writeReplace() {
        return new C0Gg(new C07251Bt(this.A00));
    }

    @Override // kotlin.AbstractC07231Br
    public final /* bridge */ /* synthetic */ AnnotatedElement A0I() {
        return this.A00;
    }

    @Override // kotlin.C0pk
    public final Member A0N() {
        return this.A00;
    }

    public C0Gg(C07281Bw c07281Bw, Field field) {
        super(c07281Bw);
        this.A00 = field;
    }
}
