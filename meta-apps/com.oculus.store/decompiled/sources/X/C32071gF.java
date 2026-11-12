package X;

/* renamed from: X.1gF, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C32071gF extends AbstractC32091gH implements InterfaceC17390qh {
    public final AbstractC32091gH A00;
    public final String A01;
    public final /* synthetic */ InterfaceC17390qh A02;

    /* JADX WARN: Multi-variable type inference failed */
    public C32071gF(String str, AbstractC32091gH abstractC32091gH) {
        InterfaceC17390qh interfaceC17390qh;
        this.A02 = (!(abstractC32091gH instanceof InterfaceC17390qh) || (interfaceC17390qh = (InterfaceC17390qh) abstractC32091gH) == null) ? AbstractC17380qg.A00 : interfaceC17390qh;
        this.A00 = abstractC32091gH;
        this.A01 = str;
    }

    @Override // X.AbstractC32091gH
    public final boolean A03(InterfaceC31911fw interfaceC31911fw) {
        return this.A00.A03(interfaceC31911fw);
    }

    @Override // X.AbstractC32091gH
    public final void A05(Runnable runnable, InterfaceC31911fw interfaceC31911fw) {
        this.A00.A05(runnable, interfaceC31911fw);
    }

    @Override // X.InterfaceC17390qh
    public final InterfaceC17360qe ABR(Runnable runnable, InterfaceC31911fw interfaceC31911fw, long j) {
        return this.A02.ABR(runnable, interfaceC31911fw, j);
    }

    /* JADX WARN: Incorrect types in method signature: (JLX/1db<-LX/2RN;>;)V */
    @Override // X.InterfaceC17390qh
    public final void ALB(InterfaceC30651db interfaceC30651db, long j) {
        this.A02.ALB(interfaceC30651db, j);
    }

    @Override // X.AbstractC32091gH
    public final String toString() {
        return this.A01;
    }
}
