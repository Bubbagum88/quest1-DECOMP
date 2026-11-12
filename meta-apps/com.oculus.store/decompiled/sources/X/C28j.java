package X;

import java.util.concurrent.Executor;

/* renamed from: X.28j, reason: invalid class name */
/* loaded from: classes.dex */
public final class C28j implements C2BJ {
    public final C2DY A00;
    public final InterfaceC16980pn A01;
    public final InterfaceC16980pn A02;
    public final C2BG A03 = new C2BG();

    public C28j(InterfaceC39391ta interfaceC39391ta, InterfaceC44842Cd interfaceC44842Cd, C442129r c442129r, C437527r c437527r, C2DY c2dy, Executor executor, Executor executor2) {
        this.A00 = c2dy;
        this.A02 = new C36021nD(new C2AH(interfaceC44842Cd, c437527r, this));
        this.A01 = new C36021nD(new C438928i(interfaceC39391ta, c442129r, this, executor, executor2));
    }

    @Override // X.C2BJ
    public final C2DY A6C() {
        return this.A00;
    }

    @Override // X.C2BJ
    public final C442029q A6I() {
        return (C442029q) this.A01.getValue();
    }

    @Override // X.C2BJ
    public final C29K A7V() {
        return (C29K) this.A02.getValue();
    }

    @Override // X.C2BJ
    public final C2BG A8v() {
        return this.A03;
    }
}
