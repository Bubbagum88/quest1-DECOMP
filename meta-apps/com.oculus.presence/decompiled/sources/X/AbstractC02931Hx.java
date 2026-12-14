package X;

import java.lang.reflect.Field;

/* renamed from: X.1Hx, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC02931Hx implements C1Jf {
    public final C01850wf A04() {
        C02751He A07;
        if (this instanceof C1IE) {
            return null;
        }
        C1HV c1hv = (C1HV) this;
        if (c1hv.A07) {
            A07 = c1hv.A06();
        } else {
            if (c1hv.A08() != null) {
                return null;
            }
            A07 = c1hv.A07();
        }
        if (A07 != null) {
            return null;
        }
        c1hv.A05();
        return null;
    }

    public final C02821Hm A05() {
        if (this instanceof C1IE) {
            AbstractC02981Ih abstractC02981Ih = ((C1IE) this).A00;
            if (abstractC02981Ih instanceof C02821Hm) {
                return (C02821Hm) abstractC02981Ih;
            }
            return null;
        }
        C1HV c1hv = (C1HV) this;
        C1I1 c1i1 = c1hv.A01;
        if (c1i1 == null) {
            return null;
        }
        C02821Hm c02821Hm = (C02821Hm) c1i1.A01;
        for (C1I1 c1i12 = c1i1.A00; c1i12 != null; c1i12 = c1i12.A00) {
            C02821Hm c02821Hm2 = (C02821Hm) c1i12.A01;
            Class<?> declaringClass = c02821Hm.A00.getDeclaringClass();
            Class<?> declaringClass2 = c02821Hm2.A00.getDeclaringClass();
            if (declaringClass != declaringClass2) {
                if (declaringClass.isAssignableFrom(declaringClass2)) {
                    c02821Hm = c02821Hm2;
                } else if (declaringClass2.isAssignableFrom(declaringClass)) {
                }
            }
            String str = c1hv.A06;
            Field field = c02821Hm.A00;
            String A0B = C00170Hu.A0B(field.getDeclaringClass().getName(), "#", field.getName());
            Field field2 = c02821Hm2.A00;
            throw AnonymousClass000.A0X(C00170Hu.A0F("Multiple fields representing property \"", str, "\": ", A0B, " vs ", C00170Hu.A0B(field2.getDeclaringClass().getName(), "#", field2.getName())));
        }
        return c02821Hm;
    }

    public final C02751He A06() {
        if (this instanceof C1IE) {
            AbstractC02981Ih abstractC02981Ih = ((C1IE) this).A00;
            if (!(abstractC02981Ih instanceof C02751He)) {
                return null;
            }
            C02751He c02751He = (C02751He) abstractC02981Ih;
            if (c02751He.A0P() == 0) {
                return c02751He;
            }
            return null;
        }
        C1HV c1hv = (C1HV) this;
        C1I1 c1i1 = c1hv.A02;
        if (c1i1 == null) {
            return null;
        }
        C02751He c02751He2 = (C02751He) c1i1.A01;
        for (C1I1 c1i12 = c1i1.A00; c1i12 != null; c1i12 = c1i12.A00) {
            C02751He c02751He3 = (C02751He) c1i12.A01;
            Class<?> declaringClass = c02751He2.A00.getDeclaringClass();
            Class<?> declaringClass2 = c02751He3.A00.getDeclaringClass();
            if (declaringClass != declaringClass2) {
                if (declaringClass.isAssignableFrom(declaringClass2)) {
                    c02751He2 = c02751He3;
                } else if (declaringClass2.isAssignableFrom(declaringClass)) {
                }
            }
            throw AnonymousClass000.A0X(C00170Hu.A0F("Conflicting getter definitions for property \"", c1hv.A06, "\": ", c02751He2.A0R(), " vs ", c02751He3.A0R()));
        }
        return c02751He2;
    }

    public final C02751He A07() {
        if (this instanceof C1IE) {
            AbstractC02981Ih abstractC02981Ih = ((C1IE) this).A00;
            if (!(abstractC02981Ih instanceof C02751He)) {
                return null;
            }
            C02751He c02751He = (C02751He) abstractC02981Ih;
            if (c02751He.A0P() == 1) {
                return c02751He;
            }
            return null;
        }
        C1HV c1hv = (C1HV) this;
        C1I1 c1i1 = c1hv.A03;
        if (c1i1 == null) {
            return null;
        }
        C02751He c02751He2 = (C02751He) c1i1.A01;
        for (C1I1 c1i12 = c1i1.A00; c1i12 != null; c1i12 = c1i12.A00) {
            C02751He c02751He3 = (C02751He) c1i12.A01;
            Class<?> declaringClass = c02751He2.A00.getDeclaringClass();
            Class<?> declaringClass2 = c02751He3.A00.getDeclaringClass();
            if (declaringClass != declaringClass2) {
                if (declaringClass.isAssignableFrom(declaringClass2)) {
                    c02751He2 = c02751He3;
                } else if (declaringClass2.isAssignableFrom(declaringClass)) {
                }
            }
            throw AnonymousClass000.A0X(C00170Hu.A0F("Conflicting setter definitions for property \"", c1hv.A06, "\": ", c02751He2.A0R(), " vs ", c02751He3.A0R()));
        }
        return c02751He2;
    }

    public final C02851Hp A08() {
        if (this instanceof C1IE) {
            AbstractC02981Ih abstractC02981Ih = ((C1IE) this).A00;
            if (abstractC02981Ih instanceof C02851Hp) {
                return (C02851Hp) abstractC02981Ih;
            }
            return null;
        }
        C1I1 c1i1 = ((C1HV) this).A00;
        if (c1i1 == null) {
            return null;
        }
        do {
            C02851Hp c02851Hp = (C02851Hp) c1i1.A01;
            if (c02851Hp._owner instanceof C02801Hk) {
                return c02851Hp;
            }
            c1i1 = c1i1.A00;
        } while (c1i1 != null);
        return (C02851Hp) c1i1.A01;
    }
}
