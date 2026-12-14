package kotlin;

import java.lang.annotation.Annotation;
import java.lang.reflect.AnnotatedElement;
import java.lang.reflect.Member;
import java.lang.reflect.Type;

/* renamed from: X.0Gf, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Gf extends C0pk {
    public static final long serialVersionUID = 1;
    public final int _index;
    public final C0Ge _owner;
    public final Type _type;

    @Override // kotlin.AbstractC07231Br
    public final String A0G() {
        return "";
    }

    @Override // kotlin.AbstractC07231Br
    public final AnnotatedElement A0I() {
        return null;
    }

    @Override // kotlin.AbstractC07231Br
    public final Class<?> A0F() {
        Type type = this._type;
        return type instanceof Class ? (Class) type : C08461ua.A0A().A0H(type)._class;
    }

    @Override // kotlin.AbstractC07231Br
    public final <A extends Annotation> A A0H(Class<A> cls) {
        C07281Bw c07281Bw = this.A00;
        if (c07281Bw == null) {
            return null;
        }
        return (A) c07281Bw.A02(cls);
    }

    @Override // kotlin.C0pk
    public final Class<?> A0L() {
        return this._owner.A0L();
    }

    @Override // kotlin.C0pk
    public final Object A0M(Object obj) throws UnsupportedOperationException {
        throw C03K.A0I(this._owner.A0L(), "Cannot call getValue() on constructor parameter of ");
    }

    @Override // kotlin.C0pk
    public final Member A0N() {
        return this._owner.A0N();
    }

    public final C0Gf A0R(C07281Bw c07281Bw) {
        return c07281Bw == this.A00 ? this : this._owner.A0T(c07281Bw, this._index);
    }

    public final String toString() {
        StringBuilder A0j = AnonymousClass001.A0j("[parameter #");
        A0j.append(this._index);
        A0j.append(", annotations: ");
        A0j.append(this.A00);
        return AnonymousClass001.A0Z("]", A0j);
    }

    public C0Gf(C0Ge c0Ge, C07281Bw c07281Bw, Type type, int i) {
        super(c07281Bw);
        this._owner = c0Ge;
        this._type = type;
        this._index = i;
    }

    @Override // kotlin.AbstractC07231Br
    public final Type A0J() {
        return this._type;
    }
}
