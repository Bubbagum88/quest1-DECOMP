package X;

import java.util.concurrent.CancellationException;

/* renamed from: X.0k8, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C0k8 extends AbstractC08440mF implements InterfaceC08480mK {
    public final C07410jw A00;

    @Override // X.InterfaceC010608g
    public final /* bridge */ /* synthetic */ Object A3d(Object obj) {
        A0A((Throwable) obj);
        return C0EC.A00;
    }

    public C0k8(C07410jw c07410jw) {
        this.A00 = c07410jw;
    }

    @Override // X.InterfaceC08480mK
    public final boolean A1W(Throwable th) {
        C07410jw A0B = A0B();
        if (A0B instanceof C03200Us) {
            return false;
        }
        if (!(th instanceof CancellationException)) {
            if (!C07410jw.A0A(th, A0B)) {
                return false;
            }
            if ((A0B instanceof C07450kB) && !((C07450kB) A0B).A00) {
                return false;
            }
        }
        return true;
    }
}
