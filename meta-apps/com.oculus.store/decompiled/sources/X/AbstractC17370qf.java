package X;

import java.util.concurrent.CancellationException;

/* renamed from: X.0qf, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract /* synthetic */ class AbstractC17370qf {
    public static final InterfaceC17360qe A00(InterfaceC17130qB interfaceC17130qB, AbstractC31721fd abstractC31721fd, boolean z) {
        if (interfaceC17130qB instanceof AbstractC31711fc) {
            return ((AbstractC31711fc) interfaceC17130qB).A0G(abstractC31721fd, z);
        }
        return interfaceC17130qB.ABP(new C18580tQ(abstractC31721fd, 10), abstractC31721fd.A07(), z);
    }

    public static final void A01(CancellationException cancellationException, InterfaceC31911fw interfaceC31911fw) {
        InterfaceC17130qB interfaceC17130qB = (InterfaceC17130qB) interfaceC31911fw.A5E(InterfaceC17130qB.A00);
        if (interfaceC17130qB != null) {
            interfaceC17130qB.A2P(cancellationException);
        }
    }

    public static final void A02(InterfaceC31911fw interfaceC31911fw) {
        InterfaceC17130qB interfaceC17130qB = (InterfaceC17130qB) interfaceC31911fw.A5E(InterfaceC17130qB.A00);
        if (interfaceC17130qB != null && !interfaceC17130qB.isActive()) {
            throw interfaceC17130qB.A62();
        }
    }
}
