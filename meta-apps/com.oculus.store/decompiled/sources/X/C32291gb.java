package X;

/* renamed from: X.1gb, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C32291gb extends AbstractC32091gH {
    public static final C32291gb A00 = new C32291gb();

    @Override // X.AbstractC32091gH
    public final AbstractC32091gH A04(String str, int i) {
        AbstractC32321ge.A00(i);
        return i >= AbstractC32311gd.A02 ? str != null ? new C32071gF(str, this) : this : super.A04(str, i);
    }

    @Override // X.AbstractC32091gH
    public final void A05(Runnable runnable, InterfaceC31911fw interfaceC31911fw) {
        C32301gc.A01.A00.A04(runnable, true, true);
    }

    @Override // X.AbstractC32091gH
    public final void A06(Runnable runnable, InterfaceC31911fw interfaceC31911fw) {
        C32301gc.A01.A00.A04(runnable, true, false);
    }

    @Override // X.AbstractC32091gH
    public final String toString() {
        return "Dispatchers.IO";
    }
}
