package X;

import android.util.Log;

/* renamed from: X.1v0, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C40151v0 {
    public final InterfaceC40141uz A00;

    public C40151v0(final C40171v2 c40171v2) {
        this.A00 = new InterfaceC40141uz(this) { // from class: X.1uw
            public final /* synthetic */ C40151v0 A00;

            {
                this.A00 = this;
            }

            @Override // X.InterfaceC40141uz
            public final void AKe(C40071us<Object> c40071us, Throwable th) {
                Object objA01 = c40071us.A01();
                AbstractC25841Lg.A0B("Fresco", "Finalized without closing: %x %x (type = %s).\nStack:\n%s", Integer.valueOf(System.identityHashCode(this)), Integer.valueOf(System.identityHashCode(c40071us)), objA01 != null ? objA01.getClass().getName() : "<value is null>", th == null ? "" : Log.getStackTraceString(th));
            }
        };
    }
}
