package X;

/* renamed from: X.1uG, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C39761uG implements InterfaceC39771uH<C39501tl> {
    public final InterfaceC39751uF<C39501tl>[] A00;

    public C39761uG(InterfaceC39751uF<C39501tl>... interfaceC39751uFArr) {
        interfaceC39751uFArr.getClass();
        this.A00 = interfaceC39751uFArr;
        int length = interfaceC39751uFArr.length;
        if (0 >= length) {
            throw new IndexOutOfBoundsException(AbstractC28951ad.A00("%s (%s) must be less than size (%s)", "index", 0, Integer.valueOf(length)));
        }
    }

    public static boolean A00(InterfaceC40921wI interfaceC40921wI, InterfaceC40391vP interfaceC40391vP, C39761uG c39761uG, int i) {
        C39671u6 c39671u6 = ((C437827v) interfaceC40391vP).A07.A08;
        while (true) {
            InterfaceC39751uF<C39501tl>[] interfaceC39751uFArr = c39761uG.A00;
            if (i >= interfaceC39751uFArr.length) {
                return false;
            }
            if (interfaceC39751uFArr[i].A2N(c39671u6)) {
                if (i == -1) {
                    return false;
                }
                interfaceC39751uFArr[i].AIw(new C39831uO(interfaceC40921wI, interfaceC40391vP, c39761uG, i), interfaceC40391vP);
                return true;
            }
            i++;
        }
    }

    @Override // X.InterfaceC39771uH
    public final void AIw(InterfaceC40921wI<C39501tl> interfaceC40921wI, InterfaceC40391vP interfaceC40391vP) {
        if (((C437827v) interfaceC40391vP).A07.A08 == null || !A00(interfaceC40921wI, interfaceC40391vP, this, 0)) {
            interfaceC40921wI.AFW(null, 1);
        }
    }
}
