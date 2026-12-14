package X;

/* renamed from: X.0zG, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C13400zG extends AbstractC13330z9 {
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r1v0, types: [java.lang.Object] */
    /* JADX WARN: Type inference failed for: r1v2, types: [X.0zE] */
    @Override // X.AbstractC13340zA
    public final Object A01(Object obj) {
        Object A01;
        while (true) {
            A01 = super.A01(obj);
            C12940yP c12940yP = C13560zW.A04;
            if (A01 == c12940yP) {
                return c12940yP;
            }
            if (A01 == C13560zW.A03) {
                C13620zc c13620zc = this.A00;
                C13420zI c13420zI = new C13420zI(obj);
                do {
                    A01 = c13620zc.A05();
                    if (A01 instanceof InterfaceC13610zb) {
                        if (A01 instanceof C13410zH) {
                            break;
                        }
                    }
                } while (!A01.A0A(c13420zI, c13620zc));
                return c12940yP;
            }
            if (!(A01 instanceof C13410zH)) {
                throw AnonymousClass000.A0G(C0U5.A00("Invalid offerInternal result ", A01));
            }
        }
        return A01;
    }
}
