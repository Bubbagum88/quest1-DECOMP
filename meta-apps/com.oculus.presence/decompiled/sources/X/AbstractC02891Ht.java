package X;

import java.lang.annotation.Annotation;
import java.lang.reflect.Type;
import java.util.HashMap;

/* renamed from: X.1Ht, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC02891Ht extends AbstractC02981Ih {
    public static final long serialVersionUID = 1;
    public final C1IG[] _paramAnnotations;

    public final Object A0M(Object obj) {
        return this instanceof C02751He ? ((C02751He) this).A00.invoke(null, obj) : ((C02801Hk) this)._constructor.newInstance(obj);
    }

    public final Type A0N(int i) {
        Type[] genericParameterTypes;
        if (this instanceof C02751He) {
            genericParameterTypes = ((C02751He) this).A00.getGenericParameterTypes();
            if (i >= genericParameterTypes.length) {
                return null;
            }
        } else {
            genericParameterTypes = ((C02801Hk) this)._constructor.getGenericParameterTypes();
            if (i >= genericParameterTypes.length) {
                return null;
            }
        }
        return genericParameterTypes[i];
    }

    public final void A0O(Annotation annotation, int i) {
        C1IG[] c1igArr = this._paramAnnotations;
        C1IG c1ig = c1igArr[i];
        if (c1ig == null) {
            c1ig = new C1IG();
            c1igArr[i] = c1ig;
        }
        HashMap hashMap = c1ig.A00;
        if (hashMap == null) {
            hashMap = AnonymousClass001.A11();
            c1ig.A00 = hashMap;
        }
        hashMap.put(annotation.annotationType(), annotation);
    }

    public AbstractC02891Ht(C1IG c1ig, C1IG[] c1igArr) {
        super(c1ig);
        this._paramAnnotations = c1igArr;
    }

    public final C02851Hp A0L(int i) {
        Type A0N = A0N(i);
        C1IG[] c1igArr = this._paramAnnotations;
        return new C02851Hp(this, (c1igArr == null || i < 0 || i > c1igArr.length) ? null : c1igArr[i], A0N, i);
    }
}
