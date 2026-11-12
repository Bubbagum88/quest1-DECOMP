package X;

/* renamed from: X.1fg, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC31751fg implements InterfaceC32671hG {
    public final InterfaceC32521gy<?> A00;

    public AbstractC31751fg(InterfaceC32521gy<?> interfaceC32521gy) {
        this.A00 = interfaceC32521gy;
    }

    @Override // X.InterfaceC31911fw
    public final /* bridge */ <R> R A55(R r, C2O2<? super R, ? super InterfaceC32671hG, ? extends R> c2o2) {
        C12060fs.A0P(c2o2, 2);
        return c2o2.ABF(r, this);
    }

    @Override // X.InterfaceC32671hG, X.InterfaceC31911fw
    public /* bridge */ <E extends InterfaceC32671hG> E A5E(InterfaceC32521gy<E> interfaceC32521gy) {
        return (E) AbstractC32651hE.A00(this, interfaceC32521gy);
    }

    @Override // X.InterfaceC32671hG
    public final InterfaceC32521gy<?> A7s() {
        return this.A00;
    }

    @Override // X.InterfaceC31911fw
    public /* bridge */ InterfaceC31911fw ACn(InterfaceC32521gy<?> interfaceC32521gy) {
        return AbstractC32651hE.A01(this, interfaceC32521gy);
    }

    @Override // X.InterfaceC31911fw
    public final /* bridge */ InterfaceC31911fw AIe(InterfaceC31911fw interfaceC31911fw) {
        return AbstractC32651hE.A02(this, interfaceC31911fw);
    }
}
