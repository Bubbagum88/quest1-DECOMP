package kotlin;

import java.lang.annotation.Annotation;
import java.lang.reflect.Type;
import java.util.HashMap;

/* renamed from: X.0CT, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0CT extends C0TH {
    public static final long serialVersionUID = 1;
    public final C0TG[] _paramAnnotations;

    public abstract Object A0M() throws Exception;

    public abstract Object A0N(Object obj) throws Exception;

    public abstract Object A0O(Object[] objArr) throws Exception;

    public abstract Type A0P(int i);

    @Override // kotlin.AbstractC02740Va
    public final <A extends Annotation> A A0G(Class<A> cls) {
        HashMap<Class<? extends Annotation>, Annotation> map = this.A00.A00;
        if (map == null) {
            return null;
        }
        return (A) map.get(cls);
    }

    public final void A0Q(Annotation annotation, int i) {
        C0TG[] c0tgArr = this._paramAnnotations;
        C0TG c0tg = c0tgArr[i];
        if (c0tg == null) {
            c0tg = new C0TG();
            c0tgArr[i] = c0tg;
        }
        HashMap<Class<? extends Annotation>, Annotation> mapA0e = c0tg.A00;
        if (mapA0e == null) {
            mapA0e = AnonymousClass000.A0e();
            c0tg.A00 = mapA0e;
        }
        mapA0e.put(annotation.annotationType(), annotation);
    }

    public C0CT(C0TG c0tg, C0TG[] c0tgArr) {
        super(c0tg);
        this._paramAnnotations = c0tgArr;
    }

    public final C0CU A0L(int i) {
        Type typeA0P = A0P(i);
        C0TG[] c0tgArr = this._paramAnnotations;
        return new C0CU(this, (c0tgArr == null || i < 0 || i > c0tgArr.length) ? null : c0tgArr[i], typeA0P, i);
    }
}
