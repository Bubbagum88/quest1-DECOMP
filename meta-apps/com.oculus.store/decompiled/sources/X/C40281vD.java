package X;

import java.util.concurrent.Executor;

/* renamed from: X.1vD, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C40281vD implements InterfaceC39771uH<C39501tl> {
    public final C39651u3 A00;
    public final Executor A01;
    public final InterfaceC39771uH<C39501tl> A02;
    public final InterfaceC39811uM A03;
    public final boolean A04;

    public C40281vD(C39651u3 c39651u3, InterfaceC39771uH interfaceC39771uH, InterfaceC39811uM interfaceC39811uM, Executor executor, boolean z) {
        this.A01 = executor;
        this.A00 = c39651u3;
        this.A02 = interfaceC39771uH;
        this.A03 = interfaceC39811uM;
        this.A04 = z;
    }

    @Override // X.InterfaceC39771uH
    public final void AIw(InterfaceC40921wI<C39501tl> interfaceC40921wI, InterfaceC40391vP interfaceC40391vP) {
        this.A02.AIw(new C40251vA(interfaceC40921wI, interfaceC40391vP, this, this.A03, this.A04), interfaceC40391vP);
    }
}
