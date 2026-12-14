package X;

/* renamed from: X.0z6, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC13300z6 extends AbstractC13630zd implements InterfaceC13740zp, InterfaceC13830zy {
    public C0z0 A00;

    @Override // X.InterfaceC13740zp
    public final C13660zg A3E() {
        return null;
    }

    @Override // X.InterfaceC13740zp
    public final boolean A4b() {
        return true;
    }

    @Override // X.InterfaceC13830zy
    public final void A2B() {
        Object A0A;
        C0z0 c0z0 = this.A00;
        if (c0z0 == null) {
            C0U5.A07("job");
            throw null;
        }
        do {
            A0A = c0z0.A0A();
            if (!(A0A instanceof AbstractC13300z6)) {
                if (!(A0A instanceof InterfaceC13740zp) || ((InterfaceC13740zp) A0A).A3E() == null) {
                    return;
                }
                A09();
                return;
            }
            if (A0A != this) {
                return;
            }
        } while (!C0z0.A01.compareAndSet(c0z0, A0A, C13530zT.A00));
    }

    @Override // X.C13380zE
    public final String toString() {
        StringBuilder A0e = AnonymousClass000.A0e();
        C06910gm.A1I(this, A0e);
        A0e.append("[job@");
        C0z0 c0z0 = this.A00;
        if (c0z0 != null) {
            A0e.append(C06910gm.A0i(c0z0));
            return C06910gm.A0o(A0e, ']');
        }
        C0U5.A07("job");
        throw null;
    }
}
