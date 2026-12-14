package X;

import java.lang.annotation.Annotation;
import java.lang.reflect.Type;
import java.lang.reflect.TypeVariable;
import java.util.HashMap;

/* renamed from: X.1AM, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C1AM extends C1CX {
    public static final long serialVersionUID = 1;
    public final C1CF[] _paramAnnotations;

    public final C1AR A0M(C19g c19g, TypeVariable[] typeVariableArr) {
        int length;
        if (typeVariableArr != null && (length = typeVariableArr.length) > 0) {
            C19g c19g2 = new C19g(c19g.A02, c19g, c19g.A04, c19g.A05);
            c19g = c19g2;
            int i = 0;
            do {
                TypeVariable typeVariable = typeVariableArr[i];
                c19g2.A04(typeVariable.getName());
                Type type = typeVariable.getBounds()[0];
                c19g2.A03(type == null ? new C1B7(Object.class) : c19g2.A04.A09(c19g2, type), typeVariable.getName());
                i++;
            } while (i < length);
        }
        return c19g.A04.A09(c19g, A0I());
    }

    public final Object A0O(Object obj) {
        return this instanceof C1AC ? ((C1AC) this).A00.invoke(null, obj) : ((C1AW) this)._constructor.newInstance(obj);
    }

    public final Type A0P(int i) {
        Type[] genericParameterTypes = this instanceof C1AC ? ((C1AC) this).A00.getGenericParameterTypes() : ((C1AW) this)._constructor.getGenericParameterTypes();
        if (i >= genericParameterTypes.length) {
            return null;
        }
        return genericParameterTypes[i];
    }

    public final void A0Q(Annotation annotation, int i) {
        C1CF[] c1cfArr = this._paramAnnotations;
        C1CF c1cf = c1cfArr[i];
        if (c1cf == null) {
            c1cf = new C1CF();
            c1cfArr[i] = c1cf;
        }
        HashMap hashMap = c1cf.A00;
        if (hashMap == null) {
            hashMap = AnonymousClass000.A0T();
            c1cf.A00 = hashMap;
        }
        hashMap.put(annotation.annotationType(), annotation);
    }

    public C1AM(C1CF c1cf, C1CF[] c1cfArr) {
        super(c1cf);
        this._paramAnnotations = c1cfArr;
    }

    public final C13901Ae A0N(int i) {
        Type A0P = A0P(i);
        C1CF[] c1cfArr = this._paramAnnotations;
        return new C13901Ae(this, (c1cfArr == null || i < 0 || i > c1cfArr.length) ? null : c1cfArr[i], A0P, i);
    }
}
