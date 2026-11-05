package kotlin;

import java.lang.annotation.Annotation;
import java.lang.reflect.Type;
import java.util.HashMap;

/* renamed from: X.2Wf, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC11592Wf extends AbstractC11742Xm {
    public static final long serialVersionUID = 1;
    public final C2X8[] _paramAnnotations;

    public final Object A0L(Object obj) throws Exception {
        return this instanceof C2WA ? ((C2WA) this).A00.invoke(null, AnonymousClass000.A1a(obj)) : ((C2WL) this)._constructor.newInstance(AnonymousClass000.A1a(obj));
    }

    public final Type A0M(int i) {
        Type[] genericParameterTypes = this instanceof C2WA ? ((C2WA) this).A00.getGenericParameterTypes() : ((C2WL) this)._constructor.getGenericParameterTypes();
        if (i >= genericParameterTypes.length) {
            return null;
        }
        return genericParameterTypes[i];
    }

    public final void A0N(Annotation annotation, int i) {
        C2X8[] c2x8Arr = this._paramAnnotations;
        C2X8 c2x8 = c2x8Arr[i];
        if (c2x8 == null) {
            c2x8 = new C2X8();
            c2x8Arr[i] = c2x8;
        }
        HashMap<Class<? extends Annotation>, Annotation> mapA0l = c2x8.A00;
        if (mapA0l == null) {
            mapA0l = AnonymousClass000.A0l();
            c2x8.A00 = mapA0l;
        }
        mapA0l.put(annotation.annotationType(), annotation);
    }

    public AbstractC11592Wf(C2X8 c2x8, C2X8[] c2x8Arr) {
        super(c2x8);
        this._paramAnnotations = c2x8Arr;
    }

    public final C2WO A0K(int i) {
        Type typeA0M = A0M(i);
        C2X8[] c2x8Arr = this._paramAnnotations;
        return new C2WO(this, (c2x8Arr == null || i < 0 || i > c2x8Arr.length) ? null : c2x8Arr[i], typeA0M, i);
    }
}
