package kotlin;

import java.lang.reflect.Field;

/* renamed from: X.2Wt, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC11682Wt implements InterfaceC12092ae {
    public final C11782Xx A04() {
        C2WA c2waA07;
        if (this instanceof C11712Xa) {
            return null;
        }
        C2Vh c2Vh = (C2Vh) this;
        if (c2Vh.A07) {
            c2waA07 = c2Vh.A06();
        } else {
            if (c2Vh.A08() != null) {
                return null;
            }
            c2waA07 = c2Vh.A07();
        }
        if (c2waA07 != null) {
            return null;
        }
        c2Vh.A05();
        return null;
    }

    /* JADX WARN: Multi-variable type inference failed */
    public final C2WG A05() {
        if (this instanceof C11712Xa) {
            AbstractC11742Xm abstractC11742Xm = ((C11712Xa) this).A00;
            if (abstractC11742Xm instanceof C2WG) {
                return (C2WG) abstractC11742Xm;
            }
            return null;
        }
        C2Vh c2Vh = (C2Vh) this;
        C2WU<C2WG> c2wu = c2Vh.A01;
        if (c2wu == null) {
            return null;
        }
        C2WG c2wg = c2wu.A01;
        for (C2WU c2wu2 = c2wu.A00; c2wu2 != null; c2wu2 = c2wu2.A00) {
            C2WG c2wg2 = (C2WG) c2wu2.A01;
            Class<?> declaringClass = c2wg.A00.getDeclaringClass();
            Class<?> declaringClass2 = c2wg2.A00.getDeclaringClass();
            if (declaringClass != declaringClass2) {
                if (declaringClass.isAssignableFrom(declaringClass2)) {
                    c2wg = c2wg2;
                } else if (declaringClass2.isAssignableFrom(declaringClass)) {
                }
            }
            String str = c2Vh.A06;
            Field field = c2wg.A00;
            String strA09 = C003303x.A09(field.getDeclaringClass().getName(), "#", field.getName());
            Field field2 = c2wg2.A00;
            throw AnonymousClass000.A0H(C003303x.A0E("Multiple fields representing property \"", str, "\": ", strA09, " vs ", C003303x.A09(field2.getDeclaringClass().getName(), "#", field2.getName())));
        }
        return c2wg;
    }

    /* JADX WARN: Multi-variable type inference failed */
    public final C2WA A06() {
        if (this instanceof C11712Xa) {
            AbstractC11742Xm abstractC11742Xm = ((C11712Xa) this).A00;
            if (!(abstractC11742Xm instanceof C2WA)) {
                return null;
            }
            C2WA c2wa = (C2WA) abstractC11742Xm;
            if (c2wa.A0O() == 0) {
                return c2wa;
            }
            return null;
        }
        C2Vh c2Vh = (C2Vh) this;
        C2WU<C2WA> c2wu = c2Vh.A02;
        if (c2wu == null) {
            return null;
        }
        C2WA c2wa2 = c2wu.A01;
        for (C2WU c2wu2 = c2wu.A00; c2wu2 != null; c2wu2 = c2wu2.A00) {
            C2WA c2wa3 = (C2WA) c2wu2.A01;
            Class<?> declaringClass = c2wa2.A00.getDeclaringClass();
            Class<?> declaringClass2 = c2wa3.A00.getDeclaringClass();
            if (declaringClass != declaringClass2) {
                if (declaringClass.isAssignableFrom(declaringClass2)) {
                    c2wa2 = c2wa3;
                } else if (declaringClass2.isAssignableFrom(declaringClass)) {
                }
            }
            throw AnonymousClass000.A0H(C003303x.A0E("Conflicting getter definitions for property \"", c2Vh.A06, "\": ", c2wa2.A0Q(), " vs ", c2wa3.A0Q()));
        }
        return c2wa2;
    }

    /* JADX WARN: Multi-variable type inference failed */
    public final C2WA A07() {
        if (this instanceof C11712Xa) {
            AbstractC11742Xm abstractC11742Xm = ((C11712Xa) this).A00;
            if (!(abstractC11742Xm instanceof C2WA)) {
                return null;
            }
            C2WA c2wa = (C2WA) abstractC11742Xm;
            if (c2wa.A0O() == 1) {
                return c2wa;
            }
            return null;
        }
        C2Vh c2Vh = (C2Vh) this;
        C2WU<C2WA> c2wu = c2Vh.A03;
        if (c2wu == null) {
            return null;
        }
        C2WA c2wa2 = c2wu.A01;
        for (C2WU c2wu2 = c2wu.A00; c2wu2 != null; c2wu2 = c2wu2.A00) {
            C2WA c2wa3 = (C2WA) c2wu2.A01;
            Class<?> declaringClass = c2wa2.A00.getDeclaringClass();
            Class<?> declaringClass2 = c2wa3.A00.getDeclaringClass();
            if (declaringClass != declaringClass2) {
                if (declaringClass.isAssignableFrom(declaringClass2)) {
                    c2wa2 = c2wa3;
                } else if (declaringClass2.isAssignableFrom(declaringClass)) {
                }
            }
            throw AnonymousClass000.A0H(C003303x.A0E("Conflicting setter definitions for property \"", c2Vh.A06, "\": ", c2wa2.A0Q(), " vs ", c2wa3.A0Q()));
        }
        return c2wa2;
    }

    /* JADX WARN: Multi-variable type inference failed */
    public final C2WO A08() {
        if (this instanceof C11712Xa) {
            AbstractC11742Xm abstractC11742Xm = ((C11712Xa) this).A00;
            if (abstractC11742Xm instanceof C2WO) {
                return (C2WO) abstractC11742Xm;
            }
            return null;
        }
        C2WU c2wu = ((C2Vh) this).A00;
        if (c2wu == null) {
            return null;
        }
        do {
            C2WO c2wo = (C2WO) c2wu.A01;
            if (c2wo._owner instanceof C2WL) {
                return c2wo;
            }
            c2wu = c2wu.A00;
        } while (c2wu != null);
        return (C2WO) c2wu.A01;
    }
}
