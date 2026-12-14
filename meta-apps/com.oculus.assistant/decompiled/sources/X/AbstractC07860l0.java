package X;

import android.os.Handler;

/* renamed from: X.0l0, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC07860l0 extends AbstractC08010lQ implements C0iL {
    @Override // X.C0iL
    public final InterfaceC09010oC A3g(final Runnable runnable, C0Iu c0Iu, long j) {
        final C07420jy c07420jy = (C07420jy) this;
        Handler handler = c07420jy.A00;
        if (j > 4611686018427387903L) {
            j = 4611686018427387903L;
        }
        if (handler.postDelayed(runnable, j)) {
            return new InterfaceC09010oC() { // from class: X.0lH
                @Override // X.InterfaceC09010oC
                public final void A1q() {
                    C07420jy c07420jy2 = c07420jy;
                    c07420jy2.A00.removeCallbacks(runnable);
                }
            };
        }
        C07420jy.A00(runnable, c0Iu, c07420jy);
        return C08330m4.A00;
    }
}
