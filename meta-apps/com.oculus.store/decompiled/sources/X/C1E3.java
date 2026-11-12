package X;

import android.content.Context;

/* renamed from: X.1E3, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C1E3 {
    public final Object A00;

    public C1E3(Object obj) {
        this.A00 = obj;
    }

    /* JADX WARN: Multi-variable type inference failed */
    public final Object A00() {
        if (this instanceof C24741Dt) {
            C11Y.A00.getValue();
            throw AnonymousClass000.A0V("The given FoaUserSession does not implement FoaUserScopeObjCache");
        }
        C24721Dr c24721Dr = (C24721Dr) this;
        Context context = c24721Dr.A00;
        return context instanceof C1E6 ? ((C1E6) context).A92(c24721Dr.A02) : C24641Df.A00(context).get(c24721Dr.A01);
    }
}
