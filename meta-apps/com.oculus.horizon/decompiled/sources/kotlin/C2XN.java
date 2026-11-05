package kotlin;

import java.lang.annotation.Annotation;
import java.lang.reflect.AnnotatedElement;
import java.lang.reflect.Type;
import java.util.HashMap;

/* renamed from: X.2XN, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C2XN {
    public final Class<?> A0D() {
        if (!(this instanceof C2WO)) {
            return this instanceof C2WG ? ((C2WG) this).A00.getType() : this instanceof C2WA ? ((C2WA) this).A00.getReturnType() : this instanceof C2WL ? ((C2WL) this)._constructor.getDeclaringClass() : ((C2Vf) this).A09;
        }
        Type type = ((C2WO) this)._type;
        return type instanceof Class ? (Class) type : C2VY.A02.A08(null, type)._class;
    }

    public final String A0E() {
        return this instanceof C2WO ? "" : this instanceof C2WG ? ((C2WG) this).A00.getName() : this instanceof C2WA ? ((C2WA) this).A00.getName() : this instanceof C2WL ? ((C2WL) this)._constructor.getName() : ((C2Vf) this).A09.getName();
    }

    public final <A extends Annotation> A A0F(Class<A> cls) {
        C2X8 c2x8;
        if (this instanceof AbstractC11592Wf) {
            c2x8 = ((AbstractC11742Xm) this).A00;
        } else if ((this instanceof C2WO) || (this instanceof C2WG)) {
            c2x8 = ((AbstractC11742Xm) this).A00;
            if (c2x8 == null) {
                return null;
            }
        } else {
            C2Vf c2Vf = (C2Vf) this;
            if (c2Vf.A02 == null) {
                C2Vf.A03(c2Vf);
            }
            c2x8 = c2Vf.A02;
        }
        HashMap<Class<? extends Annotation>, Annotation> map = c2x8.A00;
        if (map != null) {
            return (A) map.get(cls);
        }
        return null;
    }

    public final AnnotatedElement A0G() {
        if (this instanceof C2WO) {
            return null;
        }
        return this instanceof C2WG ? ((C2WG) this).A00 : this instanceof C2WA ? ((C2WA) this).A00 : this instanceof C2WL ? ((C2WL) this)._constructor : ((C2Vf) this).A09;
    }

    public final Type A0H() {
        return this instanceof C2WO ? ((C2WO) this)._type : this instanceof C2WG ? ((C2WG) this).A00.getGenericType() : this instanceof C2WA ? ((C2WA) this).A00.getGenericReturnType() : this instanceof C2WL ? ((C2WL) this)._constructor.getDeclaringClass() : ((C2Vf) this).A09;
    }
}
