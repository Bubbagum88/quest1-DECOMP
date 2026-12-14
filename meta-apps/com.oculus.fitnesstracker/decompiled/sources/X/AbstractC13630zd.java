package X;

import java.util.concurrent.CancellationException;

/* renamed from: X.0zd, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC13630zd extends C13380zE implements InterfaceC01580Fh {
    public final void A0B(Throwable th) {
        InterfaceC01580Fh interfaceC01580Fh;
        if (this instanceof C13430zJ) {
            C13430zJ c13430zJ = (C13430zJ) this;
            C0z0 c0z0 = c13430zJ.A03;
            C13240yz c13240yz = c13430zJ.A02;
            C13450zL c13450zL = c13430zJ.A01;
            Object obj = c13430zJ.A00;
            C13450zL A04 = C0z0.A04(c13450zL);
            if (A04 != null) {
                while (A04.A00.A4a(new C13430zJ(obj, A04, c13240yz, c0z0), false, false) == C13760zr.A00) {
                    A04 = C0z0.A04(A04);
                    if (A04 == null) {
                    }
                }
                return;
            }
            c0z0.A0D(C0z0.A01(obj, c13240yz, c0z0));
            return;
        }
        if (this instanceof C13540zU) {
            interfaceC01580Fh = ((C13540zU) this).A00;
        } else {
            if (!(this instanceof C13470zN)) {
                if (this instanceof C13450zL) {
                    C13450zL c13450zL2 = (C13450zL) this;
                    C0z0 c0z02 = c13450zL2.A00;
                    C0z0 c0z03 = ((AbstractC13300z6) c13450zL2).A00;
                    if (c0z03 != null) {
                        C0z0.A09(c0z03, c0z02);
                        return;
                    }
                } else {
                    C13310z7 c13310z7 = (C13310z7) this;
                    C13250z1 c13250z1 = c13310z7.A00;
                    C0z0 c0z04 = ((AbstractC13300z6) c13310z7).A00;
                    if (c0z04 != null) {
                        CancellationException A2g = c0z04.A2g();
                        if (((AbstractC13280z4) c13250z1).A00 == 2) {
                            C13260z2 c13260z2 = (C13260z2) c13250z1.A01;
                            if (c13260z2._reusableCancellableContinuation != null) {
                                while (true) {
                                    Object obj2 = c13260z2._reusableCancellableContinuation;
                                    C12940yP c12940yP = C13270z3.A00;
                                    if (C0U5.A09(obj2, c12940yP)) {
                                        if (C13260z2.A04.compareAndSet(c13260z2, c12940yP, A2g)) {
                                            return;
                                        }
                                    } else {
                                        if (obj2 instanceof Throwable) {
                                            return;
                                        }
                                        if (C13260z2.A04.compareAndSet(c13260z2, obj2, null)) {
                                            break;
                                        }
                                    }
                                }
                            }
                        }
                        C13250z1.A04(A2g, c13250z1);
                        C13250z1.A05(c13250z1);
                        return;
                    }
                }
                C0U5.A07("job");
                throw null;
            }
            C13470zN c13470zN = (C13470zN) this;
            if (!C13470zN.A01.compareAndSet(c13470zN, 0, 1)) {
                return;
            } else {
                interfaceC01580Fh = c13470zN.A00;
            }
        }
        interfaceC01580Fh.invoke(th);
    }
}
