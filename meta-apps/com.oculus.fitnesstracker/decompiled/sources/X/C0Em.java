package X;

import android.app.Application;
import android.content.Context;
import android.content.ContextWrapper;

/* renamed from: X.0Em, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Em implements C0CS, InterfaceC03410Rz, C0C4 {
    public C0SB A00 = null;
    public C01350Do A01 = null;
    public C0CO A02;
    public final ComponentCallbacksC01480Eq A03;
    public final C0CR A04;

    public final void A00() {
        if (this.A00 == null) {
            this.A00 = new C0SB(this);
            this.A01 = new C01350Do(this);
        }
    }

    @Override // X.C0C4
    public final C0CO A2p() {
        ComponentCallbacksC01480Eq componentCallbacksC01480Eq = this.A03;
        C0CO A2p = componentCallbacksC01480Eq.A2p();
        if (A2p.equals(componentCallbacksC01480Eq.A0M)) {
            A2p = this.A02;
            if (A2p == null) {
                Application application = null;
                Context applicationContext = componentCallbacksC01480Eq.A02().getApplicationContext();
                while (true) {
                    if (!(applicationContext instanceof ContextWrapper)) {
                        break;
                    }
                    if (applicationContext instanceof Application) {
                        application = (Application) applicationContext;
                        break;
                    }
                    applicationContext = ((ContextWrapper) applicationContext).getBaseContext();
                }
                A2p = new C0EW(application, componentCallbacksC01480Eq.A06, this);
            }
            return A2p;
        }
        this.A02 = A2p;
        return A2p;
    }

    public C0Em(ComponentCallbacksC01480Eq componentCallbacksC01480Eq, C0CR c0cr) {
        this.A03 = componentCallbacksC01480Eq;
        this.A04 = c0cr;
    }

    @Override // X.InterfaceC03410Rz
    public final C0Dn A3b() {
        A00();
        return this.A01.A00;
    }

    @Override // X.C0CA
    public final C0C8 getLifecycle() {
        A00();
        return this.A00;
    }

    @Override // X.C0CS
    public final C0CR getViewModelStore() {
        A00();
        return this.A04;
    }
}
