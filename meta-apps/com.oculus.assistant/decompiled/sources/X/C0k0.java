package X;

/* renamed from: X.0k0, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C0k0 extends AbstractC08100le implements InterfaceC08460mH, InterfaceC09010oC {
    public C07410jw A00;

    @Override // X.InterfaceC08460mH
    public final C07370jq A2k() {
        return null;
    }

    @Override // X.InterfaceC08460mH
    public final boolean A3h() {
        return true;
    }

    public final C07410jw A0B() {
        C07410jw c07410jw = this.A00;
        if (c07410jw != null) {
            return c07410jw;
        }
        C02940Rv.A0A("job");
        throw null;
    }

    @Override // X.InterfaceC09010oC
    public final void A1q() {
        Object A0B;
        C07410jw A0B2 = A0B();
        do {
            A0B = A0B2.A0B();
            if (!(A0B instanceof C0k0)) {
                if (!(A0B instanceof InterfaceC08460mH) || ((InterfaceC08460mH) A0B).A2k() == null) {
                    return;
                }
                A08();
                return;
            }
            if (A0B != this) {
                return;
            }
        } while (!C07410jw.A00.compareAndSet(A0B2, A0B, C07440kA.A00));
    }

    @Override // X.C06240gD
    public final String toString() {
        StringBuilder A0L = AnonymousClass000.A0L();
        C0S9.A17(getClass(), this, A0L);
        A0L.append("[job@");
        C0S9.A1J(A0L, System.identityHashCode(A0B()));
        return AnonymousClass000.A0J(A0L, ']');
    }
}
