package X;

import java.lang.annotation.Annotation;
import java.lang.reflect.AnnotatedElement;
import java.lang.reflect.Type;
import java.util.HashMap;

/* renamed from: X.1If, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C1If {
    public final Class A0E() {
        if (!(this instanceof C02851Hp)) {
            return this instanceof C02821Hm ? ((C02821Hm) this).A00.getType() : this instanceof C02751He ? ((C02751He) this).A00.getReturnType() : this instanceof C02801Hk ? ((C02801Hk) this)._constructor.getDeclaringClass() : ((C1HU) this).A09;
        }
        Type type = ((C02851Hp) this)._type;
        return type instanceof Class ? (Class) type : C1HZ.A02.A0A(null, type)._class;
    }

    public final String A0F() {
        return this instanceof C02851Hp ? "" : this instanceof C02821Hm ? ((C02821Hm) this).A00.getName() : this instanceof C02751He ? ((C02751He) this).A00.getName() : this instanceof C02801Hk ? ((C02801Hk) this)._constructor.getName() : ((C1HU) this).A09.getName();
    }

    public final Annotation A0G(Class cls) {
        C1IG c1ig;
        if (this instanceof AbstractC02891Ht) {
            c1ig = ((AbstractC02981Ih) this).A00;
        } else if ((this instanceof C02851Hp) || (this instanceof C02821Hm)) {
            c1ig = ((AbstractC02981Ih) this).A00;
            if (c1ig == null) {
                return null;
            }
        } else {
            C1HU c1hu = (C1HU) this;
            C1HU.A04(c1hu);
            c1ig = c1hu.A02;
        }
        HashMap hashMap = c1ig.A00;
        if (hashMap != null) {
            return (Annotation) hashMap.get(cls);
        }
        return null;
    }

    public final AnnotatedElement A0H() {
        if (this instanceof C02851Hp) {
            return null;
        }
        return this instanceof C02821Hm ? ((C02821Hm) this).A00 : this instanceof C02751He ? ((C02751He) this).A00 : this instanceof C02801Hk ? ((C02801Hk) this)._constructor : ((C1HU) this).A09;
    }

    public final Type A0I() {
        return this instanceof C02851Hp ? ((C02851Hp) this)._type : this instanceof C02821Hm ? ((C02821Hm) this).A00.getGenericType() : this instanceof C02751He ? ((C02751He) this).A00.getGenericReturnType() : this instanceof C02801Hk ? ((C02801Hk) this)._constructor.getDeclaringClass() : ((C1HU) this).A09;
    }
}
