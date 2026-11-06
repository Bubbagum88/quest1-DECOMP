package X;

import java.util.concurrent.Executor;

/* renamed from: X.1gm, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C32401gm {
    public final InterfaceC28711aD<Throwable> A00;
    public final InterfaceC28711aD<Throwable> A01;
    public final InterfaceC31531fG A02;
    public final C32591h8 A03;
    public final InterfaceC32621hB A04;
    public final InterfaceC32611hA A05;
    public final AbstractC31171ea A06;
    public final Executor A07;
    public final Executor A08;
    public final InterfaceC31911fw A09;

    public C32401gm() {
        AbstractC32091gH abstractC32091gH = AbstractC32351gh.A00;
        this.A07 = AbstractC32241gW.A00(abstractC32091gH.A04(null, Math.max(1, Math.min(Runtime.getRuntime().availableProcessors() - 1, 4))));
        this.A09 = abstractC32091gH;
        this.A08 = AbstractC32241gW.A00(abstractC32091gH);
        this.A02 = new C32571h5();
        this.A06 = C32421go.A00;
        this.A03 = C32591h8.A00;
        this.A04 = new C32411gn();
        this.A00 = null;
        this.A01 = null;
        this.A05 = new InterfaceC32611hA() { // from class: X.1h0
        };
    }

    public C32401gm(C1ZS c1zs) {
        AbstractC32091gH abstractC32091gH = AbstractC32351gh.A00;
        this.A07 = AbstractC32241gW.A00(abstractC32091gH.A04(null, Math.max(1, Math.min(Runtime.getRuntime().availableProcessors() - 1, 4))));
        this.A09 = abstractC32091gH;
        Executor executor = c1zs.A03;
        this.A08 = executor == null ? AbstractC32241gW.A00(abstractC32091gH) : executor;
        this.A02 = new C32571h5();
        AbstractC31171ea abstractC31171ea = c1zs.A02;
        this.A06 = abstractC31171ea == null ? C32421go.A00 : abstractC31171ea;
        this.A03 = C32591h8.A00;
        this.A04 = new C32411gn();
        this.A00 = c1zs.A00;
        this.A01 = c1zs.A01;
        this.A05 = new InterfaceC32611hA() { // from class: X.1h0
        };
    }
}
