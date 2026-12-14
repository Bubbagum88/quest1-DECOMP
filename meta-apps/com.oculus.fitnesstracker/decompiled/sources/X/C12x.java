package X;

/* renamed from: X.12x, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C12x extends AbstractC11190s5 {
    public final InterfaceC145213d A00;
    public final C13Q A01;

    public C12x(InterfaceC145213d interfaceC145213d, InterfaceC147113y interfaceC147113y, C13Q c13q) {
        C0U5.A04(interfaceC147113y, 1);
        this.A01 = c13q;
        this.A00 = interfaceC145213d;
        AnonymousClass148.A00();
        this.A04 = c13q.A0C;
        AnonymousClass148.A00();
        interfaceC145213d.A6C(c13q);
        AnonymousClass148.A00();
        interfaceC147113y.A6l(new C144712y(this), c13q);
    }

    public void A0E(C13L c13l, Object obj, int i) {
        C0U5.A04(c13l, 2);
        boolean A1U = C06910gm.A1U(i);
        if (super.A0C(obj, c13l.A0C, A1U) && A1U) {
            this.A00.A6E(this.A01);
        }
    }

    @Override // X.AbstractC11190s5
    public final boolean A09() {
        if (!super.A09()) {
            return false;
        }
        if (A0B()) {
            return true;
        }
        InterfaceC145213d interfaceC145213d = this.A00;
        C13Q c13q = this.A01;
        interfaceC145213d.A68(c13q);
        c13q.A04();
        return true;
    }
}
