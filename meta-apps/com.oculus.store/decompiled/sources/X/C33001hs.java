package X;

/* renamed from: X.1hs, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C33001hs implements InterfaceC32671hG {
    public static final C34991lY A01 = new C34991lY();
    public final InterfaceC32511gx A00;

    public C33001hs(InterfaceC32511gx interfaceC32511gx) {
        C12060fs.A0P(interfaceC32511gx, 0);
        this.A00 = interfaceC32511gx;
    }

    @Override // X.InterfaceC31911fw
    public final <R> R A55(R r, C2O2<? super R, ? super InterfaceC32671hG, ? extends R> c2o2) {
        C12060fs.A0P(c2o2, 2);
        return c2o2.ABF(r, this);
    }

    @Override // X.InterfaceC32671hG, X.InterfaceC31911fw
    public final <E extends InterfaceC32671hG> E A5E(InterfaceC32521gy<E> interfaceC32521gy) {
        return (E) AbstractC32651hE.A00(this, interfaceC32521gy);
    }

    @Override // X.InterfaceC32671hG
    public final InterfaceC32521gy<C33001hs> A7s() {
        return A01;
    }

    @Override // X.InterfaceC31911fw
    public final InterfaceC31911fw ACn(InterfaceC32521gy<?> interfaceC32521gy) {
        return AbstractC32651hE.A01(this, interfaceC32521gy);
    }

    @Override // X.InterfaceC31911fw
    public final InterfaceC31911fw AIe(InterfaceC31911fw interfaceC31911fw) {
        return AbstractC32651hE.A02(this, interfaceC31911fw);
    }
}
