package X;

import java.io.Serializable;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Member;

/* renamed from: X.1CX, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C1CX extends C1Bt implements Serializable {
    public static final long serialVersionUID = 7364428299211355871L;
    public final transient C1CF A00;

    public final Class A0J() {
        return this instanceof C13901Ae ? ((C13901Ae) this)._owner.A0J() : this instanceof C1AP ? ((C1AP) this).A00.getDeclaringClass() : this instanceof C1AC ? ((C1AC) this).A00.getDeclaringClass() : ((C1AW) this)._constructor.getDeclaringClass();
    }

    public final Object A0K(Object obj) {
        if (this instanceof C13901Ae) {
            throw C0SA.A0R(C0S9.A0d(((C13901Ae) this)._owner.A0J(), "Cannot call getValue() on constructor parameter of "));
        }
        if (this instanceof C1AP) {
            C1AP c1ap = (C1AP) this;
            try {
                return c1ap.A00.get(obj);
            } catch (IllegalAccessException e) {
                throw new IllegalArgumentException(AnonymousClass002.A08("Failed to getValue() for field ", c1ap.A0M(), ": ", e.getMessage()), e);
            }
        }
        if (!(this instanceof C1AC)) {
            throw C0SA.A0R(C0S9.A0d(((C1AW) this)._constructor.getDeclaringClass(), "Cannot call getValue() on constructor of "));
        }
        C1AC c1ac = (C1AC) this;
        try {
            return C0S9.A0Y(obj, c1ac.A00);
        } catch (IllegalAccessException e2) {
            throw new IllegalArgumentException(AnonymousClass002.A08("Failed to getValue() with method ", c1ac.A0T(), ": ", e2.getMessage()), e2);
        } catch (InvocationTargetException e3) {
            throw new IllegalArgumentException(AnonymousClass002.A08("Failed to getValue() with method ", c1ac.A0T(), ": ", e3.getMessage()), e3);
        }
    }

    public final Member A0L() {
        return this instanceof C13901Ae ? ((C13901Ae) this)._owner.A0L() : this instanceof C1AP ? ((C1AP) this).A00 : this instanceof C1AC ? ((C1AC) this).A00 : ((C1AW) this)._constructor;
    }

    public C1CX(C1CF c1cf) {
        this.A00 = c1cf;
    }
}
