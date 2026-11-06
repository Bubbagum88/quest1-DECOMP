package X;

/* renamed from: X.1gH, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC32091gH extends AbstractC31751fg implements InterfaceC32511gx {
    public static final C32251gX A00 = new AbstractC32191gR<InterfaceC32511gx, AbstractC32091gH>() { // from class: X.1gX
        {
            C32501gw c32501gw = InterfaceC32511gx.A00;
            new C0AP(18);
        }
    };

    public AbstractC32091gH() {
        super(InterfaceC32511gx.A00);
    }

    public boolean A03(InterfaceC31911fw interfaceC31911fw) {
        return true;
    }

    public AbstractC32091gH A04(String str, int i) {
        AbstractC32321ge.A00(i);
        return new C32111gJ(str, this, i);
    }

    public void A05(Runnable runnable, InterfaceC31911fw interfaceC31911fw) {
        AbstractC32001g6.A01(runnable, interfaceC31911fw, this);
    }

    public void A06(Runnable runnable, InterfaceC31911fw interfaceC31911fw) {
        if (this instanceof C32071gF) {
            ((C32071gF) this).A00.A06(runnable, interfaceC31911fw);
            return;
        }
        if (this instanceof C17140qC) {
            C17140qC c17140qC = (C17140qC) this;
            if (c17140qC.A00.post(runnable)) {
                return;
            }
            C17140qC.A00(runnable, interfaceC31911fw, c17140qC);
            return;
        }
        C32331gf c32331gf = (C32331gf) interfaceC31911fw.A5E(C32331gf.A01);
        if (c32331gf == null) {
            throw new UnsupportedOperationException("Dispatchers.Unconfined.dispatch function can only be used by the yield function. If you wrap Unconfined dispatcher in your code, make sure you properly delegate isDispatchNeeded and dispatch calls.");
        }
        c32331gf.A00 = true;
    }

    @Override // X.AbstractC31751fg, X.InterfaceC32671hG, X.InterfaceC31911fw
    public final /* bridge */ <E extends InterfaceC32671hG> E A5E(InterfaceC32521gy<E> interfaceC32521gy) {
        E e;
        C12060fs.A0P(interfaceC32521gy, 1);
        if (interfaceC32521gy instanceof AbstractC32191gR) {
            AbstractC32191gR abstractC32191gR = (AbstractC32191gR) interfaceC32521gy;
            InterfaceC32521gy<?> interfaceC32521gy2 = this.A00;
            if ((interfaceC32521gy2 == abstractC32191gR || abstractC32191gR.A00 == interfaceC32521gy2) && (e = (E) abstractC32191gR.A01.ABE(this)) != null) {
                return e;
            }
        } else if (InterfaceC32511gx.A00 == interfaceC32521gy) {
            return this;
        }
        return null;
    }

    @Override // X.AbstractC31751fg, X.InterfaceC31911fw
    public final /* bridge */ InterfaceC31911fw ACn(InterfaceC32521gy<?> interfaceC32521gy) {
        AbstractC32191gR abstractC32191gR;
        InterfaceC32521gy<?> interfaceC32521gy2;
        InterfaceC31911fw interfaceC31911fw = this;
        C12060fs.A0P(interfaceC32521gy, 1);
        if (!(interfaceC32521gy instanceof AbstractC32191gR) ? InterfaceC32511gx.A00 == interfaceC32521gy : !(((interfaceC32521gy2 = this.A00) != (abstractC32191gR = (AbstractC32191gR) interfaceC32521gy) && abstractC32191gR.A00 != interfaceC32521gy2) || abstractC32191gR.A01.ABE(this) == null)) {
            interfaceC31911fw = C31781fj.A00;
        }
        return interfaceC31911fw;
    }

    public String toString() {
        return AbstractC10410d4.A0I(AnonymousClass000.A0g(this), Integer.toHexString(System.identityHashCode(this)), '@');
    }
}
