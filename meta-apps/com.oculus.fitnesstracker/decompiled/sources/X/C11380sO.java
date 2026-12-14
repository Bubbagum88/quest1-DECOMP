package X;

import android.util.Log;

/* renamed from: X.0sO, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C11380sO {
    public final InterfaceC11310sH A00;

    public C11380sO(final C14C c14c) {
        this.A00 = new InterfaceC11310sH() { // from class: X.0sN
            @Override // X.InterfaceC11310sH
            public final void A76(C11290sF c11290sF, Throwable th) {
                Object A01 = c11290sF.A01();
                C0GF.A09("Fresco", "Finalized without closing: %x %x (type = %s).\nStack:\n%s", C06920gn.A0Q(this), C06920gn.A0Q(c11290sF), A01 != null ? AnonymousClass000.A0K(A01) : "<value is null>", th == null ? "" : Log.getStackTraceString(th));
            }
        };
    }
}
