package kotlin;

import java.lang.annotation.Annotation;
import java.lang.reflect.Type;
import java.lang.reflect.TypeVariable;

/* renamed from: X.0Ge, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0Ge extends C0pk {
    public static final long serialVersionUID = 1;
    public final C07281Bw[] _paramAnnotations;

    public abstract Object A0U() throws Exception;

    public abstract Object A0V(Object obj) throws Exception;

    public abstract Object A0W(Object[] objArr) throws Exception;

    public abstract Type A0X(int i);

    @Override // kotlin.AbstractC07231Br
    public final <A extends Annotation> A A0H(Class<A> cls) {
        return (A) this.A00.A02(cls);
    }

    public final C0qE A0R(C1ub c1ub, TypeVariable<?>[] typeVariableArr) {
        int length;
        if (typeVariableArr != null && (length = typeVariableArr.length) > 0) {
            c1ub = c1ub.A04();
            int i = 0;
            do {
                TypeVariable<?> typeVariable = typeVariableArr[i];
                c1ub.A06(typeVariable.getName());
                Type type = typeVariable.getBounds()[0];
                c1ub.A05(type == null ? C08461ua.A00() : c1ub.A03(type), typeVariable.getName());
                i++;
            } while (i < length);
        }
        return c1ub.A03(A0J());
    }

    public final C0Gf A0T(C07281Bw c07281Bw, int i) {
        this._paramAnnotations[i] = c07281Bw;
        return A0S(i);
    }

    public final void A0Y(Annotation annotation, int i) {
        C07281Bw[] c07281BwArr = this._paramAnnotations;
        C07281Bw c07281Bw = c07281BwArr[i];
        if (c07281Bw == null) {
            c07281Bw = new C07281Bw();
            c07281BwArr[i] = c07281Bw;
        }
        c07281Bw.A03(annotation);
    }

    public C0Ge(C07281Bw c07281Bw, C07281Bw[] c07281BwArr) {
        super(c07281Bw);
        this._paramAnnotations = c07281BwArr;
    }

    public final C0Gf A0S(int i) {
        Type A0X = A0X(i);
        C07281Bw[] c07281BwArr = this._paramAnnotations;
        return new C0Gf(this, (c07281BwArr == null || i < 0 || i > c07281BwArr.length) ? null : c07281BwArr[i], A0X, i);
    }
}
