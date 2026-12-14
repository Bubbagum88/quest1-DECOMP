package X;

/* renamed from: X.0zD, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C13370zD extends AbstractC13500zQ {
    public final int A00 = 1;
    public final C13250z1 A01;

    public C13370zD(C13250z1 c13250z1) {
        this.A01 = c13250z1;
    }

    @Override // X.InterfaceC13610zb
    public final void A1k(Object obj) {
        C13250z1 c13250z1 = this.A01;
        C13250z1.A06(c13250z1, ((AbstractC13280z4) c13250z1).A00);
    }

    @Override // X.InterfaceC13610zb
    public final C12940yP A8A(Object obj, AbstractC13810zw abstractC13810zw) {
        Object obj2;
        C13250z1 c13250z1 = this.A01;
        if (this.A00 == 1) {
            obj = new C08250kB(obj);
        }
        if (abstractC13810zw != null) {
            throw AnonymousClass000.A0I("desc");
        }
        do {
            obj2 = c13250z1._state;
            if (!(obj2 instanceof InterfaceC03720Tx)) {
                return null;
            }
        } while (!C13250z1.A04.compareAndSet(c13250z1, obj2, C13250z1.A00(obj, (InterfaceC03720Tx) obj2, ((AbstractC13280z4) c13250z1).A00)));
        C13250z1.A05(c13250z1);
        return C13780zt.A00;
    }

    @Override // X.C13380zE
    public final String toString() {
        StringBuilder A0h = AnonymousClass000.A0h("ReceiveElement@");
        A0h.append(C06910gm.A0i(this));
        A0h.append("[receiveMode=");
        A0h.append(this.A00);
        return C06910gm.A0o(A0h, ']');
    }
}
