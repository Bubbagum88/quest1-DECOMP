package X;

/* renamed from: X.1gC, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C32041gC implements InterfaceC30651db<C2RN>, InterfaceC36311ng {
    public final Object A00;
    public final C31991g5<C2RN> A01;
    public final /* synthetic */ C33861jS A02;

    /* JADX WARN: Multi-variable type inference failed */
    public C32041gC(Object obj, C31991g5<? super C2RN> c31991g5, Object obj2) {
        this.A02 = obj2;
        this.A01 = c31991g5;
        this.A00 = obj;
    }

    @Override // X.InterfaceC30651db
    public final boolean A2Q(Throwable th) {
        return this.A01.A2Q(th);
    }

    @Override // X.InterfaceC30651db
    public final void A2j() throws C17040px {
        C31991g5<C2RN> c31991g5 = this.A01;
        C31991g5.A06(c31991g5, ((C1g8) c31991g5).A00);
    }

    @Override // X.InterfaceC17170qF
    public final InterfaceC31911fw A6G() {
        return this.A01.A01;
    }

    @Override // X.InterfaceC30651db
    public final void ABM(C2O1<? super Throwable, C2RN> c2o1) {
        this.A01.ABM(c2o1);
    }

    @Override // X.InterfaceC36311ng
    public final void ABN(AbstractC35941n5<?> abstractC35941n5, int i) {
        this.A01.ABN(abstractC35941n5, i);
    }

    @Override // X.InterfaceC30651db
    public final /* bridge */ /* synthetic */ void AKu(Object obj, C2O3 c2o3) throws C17040px {
        C33861jS c33861jS = this.A02;
        C33861jS.A01.set(c33861jS, this.A00);
        C31991g5<C2RN> c31991g5 = this.A01;
        C0GW c0gw = new C0GW(this, 15, c33861jS);
        C31991g5.A03(obj, new C12740hN(c0gw, 0), c31991g5, ((C1g8) c31991g5).A00);
    }

    @Override // X.InterfaceC30651db
    public final /* bridge */ /* synthetic */ void AKv(Object obj, AbstractC32091gH abstractC32091gH) throws C17040px {
        this.A01.AKv(obj, abstractC32091gH);
    }

    @Override // X.InterfaceC17170qF
    public final void AKw(Object obj) {
        this.A01.AKw(obj);
    }

    @Override // X.InterfaceC30651db
    public final /* bridge */ /* synthetic */ Object ANZ(Object obj, Object obj2, C2O3 c2o3) {
        C33861jS c33861jS = this.A02;
        C31221ef c31221efA02 = C31991g5.A02(obj, obj2, new C2SX(this, 1, c33861jS), this.A01);
        if (c31221efA02 != null) {
            C33861jS.A01.set(c33861jS, this.A00);
        }
        return c31221efA02;
    }

    @Override // X.InterfaceC30651db
    public final Object ANa(Throwable th) {
        return this.A01.ANa(th);
    }

    @Override // X.InterfaceC30651db
    public final boolean isActive() {
        return this.A01.isActive();
    }
}
