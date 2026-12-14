package X;

import java.lang.annotation.Annotation;
import java.lang.reflect.Type;
import java.lang.reflect.TypeVariable;
import java.util.HashMap;

/* renamed from: X.08y, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC007508y extends C0K8 {
    public static final long serialVersionUID = 1;
    public final C0K7[] _paramAnnotations;

    public abstract Object A0P();

    public abstract Object A0Q(Object obj);

    public abstract Object A0R(Object[] objArr);

    public abstract Type A0S(int i);

    @Override // X.AbstractC04260aK
    public final Annotation A0H(Class cls) {
        HashMap hashMap = this.A00.A00;
        if (hashMap == null) {
            return null;
        }
        return (Annotation) hashMap.get(cls);
    }

    public final C0LL A0N(C0ZS c0zs, TypeVariable[] typeVariableArr) {
        int length;
        if (typeVariableArr != null && (length = typeVariableArr.length) > 0) {
            C0ZS c0zs2 = new C0ZS(c0zs.A02, c0zs, c0zs.A04, c0zs.A05);
            c0zs = c0zs2;
            int i = 0;
            do {
                TypeVariable typeVariable = typeVariableArr[i];
                c0zs2.A04(typeVariable.getName());
                Type type = typeVariable.getBounds()[0];
                c0zs2.A03(type == null ? new C04J(Object.class) : c0zs2.A04.A08(c0zs2, type), typeVariable.getName());
                i++;
            } while (i < length);
        }
        return c0zs.A04.A08(c0zs, A0J());
    }

    public final void A0T(Annotation annotation, int i) {
        C0K7[] c0k7Arr = this._paramAnnotations;
        C0K7 c0k7 = c0k7Arr[i];
        if (c0k7 == null) {
            c0k7 = new C0K7();
            c0k7Arr[i] = c0k7;
        }
        HashMap hashMap = c0k7.A00;
        if (hashMap == null) {
            hashMap = AnonymousClass000.A0j();
            c0k7.A00 = hashMap;
        }
        hashMap.put(annotation.annotationType(), annotation);
    }

    public AbstractC007508y(C0K7 c0k7, C0K7[] c0k7Arr) {
        super(c0k7);
        this._paramAnnotations = c0k7Arr;
    }

    public final C007608z A0O(int i) {
        Type A0S = A0S(i);
        C0K7[] c0k7Arr = this._paramAnnotations;
        return new C007608z(this, (c0k7Arr == null || i < 0 || i > c0k7Arr.length) ? null : c0k7Arr[i], A0S, i);
    }
}
