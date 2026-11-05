package kotlin;

import java.io.Serializable;
import java.lang.reflect.Member;

/* renamed from: X.2Xm, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC11742Xm extends C2XN implements Serializable {
    public static final long serialVersionUID = 7364428299211355871L;
    public final transient C2X8 A00;

    public final Class<?> A0I() {
        return this instanceof C2WO ? ((C2WO) this)._owner.A0I() : this instanceof C2WG ? ((C2WG) this).A00.getDeclaringClass() : this instanceof C2WA ? ((C2WA) this).A00.getDeclaringClass() : ((C2WL) this)._constructor.getDeclaringClass();
    }

    public final Member A0J() {
        return this instanceof C2WO ? ((C2WO) this)._owner.A0J() : this instanceof C2WG ? ((C2WG) this).A00 : this instanceof C2WA ? ((C2WA) this).A00 : ((C2WL) this)._constructor;
    }

    public AbstractC11742Xm(C2X8 c2x8) {
        this.A00 = c2x8;
    }
}
