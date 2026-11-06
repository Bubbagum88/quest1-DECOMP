package X;

/* renamed from: X.1wC, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C40861wC extends AbstractC40301vG<AbstractC40081ut<InterfaceC40611vl>, AbstractC40081ut<InterfaceC40611vl>> {
    public int A00;
    public AbstractC40081ut<InterfaceC40611vl> A01;
    public boolean A02;
    public boolean A03;
    public boolean A04;
    public final InterfaceC40391vP A05;
    public final C1vE A06;
    public final InterfaceC40841wA A07;
    public final /* synthetic */ C40871wD A08;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Multi-variable type inference failed */
    public C40861wC(InterfaceC40921wI interfaceC40921wI, InterfaceC40921wI<AbstractC40081ut<InterfaceC40611vl>> interfaceC40921wI2, C1vE c1vE, InterfaceC40841wA interfaceC40841wA, InterfaceC40391vP interfaceC40391vP) {
        super(interfaceC40921wI);
        C12060fs.A0P(interfaceC40841wA, 2);
        this.A08 = interfaceC40921wI2;
        this.A06 = interfaceC40841wA;
        this.A07 = interfaceC40391vP;
        this.A05 = c1vE;
        c1vE.A1b(new C2fN(this, 1));
    }

    public static final void A00(AbstractC40081ut abstractC40081ut, C40861wC c40861wC, int i) {
        if ((i & 1) == 1) {
            if (!A01(c40861wC)) {
                return;
            }
        } else if (c40861wC.A02) {
            return;
        }
        ((AbstractC40301vG) c40861wC).A00.AFW(abstractC40081ut, i);
    }

    public static final boolean A01(C40861wC c40861wC) {
        synchronized (c40861wC) {
            if (c40861wC.A02) {
                return false;
            }
            AbstractC40081ut<InterfaceC40611vl> abstractC40081ut = c40861wC.A01;
            c40861wC.A01 = null;
            c40861wC.A02 = true;
            if (abstractC40081ut == null) {
                return true;
            }
            abstractC40081ut.close();
            return true;
        }
    }

    /* JADX WARN: In static synchronized method top region not synchronized by class const: (r1v0 X.1wC) */
    public static final synchronized boolean A02(C40861wC c40861wC) {
        synchronized (c40861wC) {
            if (c40861wC.A02 || !c40861wC.A03 || c40861wC.A04 || !AbstractC40081ut.A03(c40861wC.A01)) {
                return false;
            }
            c40861wC.A04 = true;
            return true;
        }
    }
}
