package X;

/* renamed from: X.1e1, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC30901e1<T> extends AbstractC31711fc implements InterfaceC17130qB, InterfaceC17170qF<T>, InterfaceC11790fN {
    public final InterfaceC31911fw A00;

    public AbstractC30901e1(InterfaceC31911fw interfaceC31911fw) {
        this._state$volatile = AbstractC31801fl.A00;
        A0L((InterfaceC17130qB) interfaceC31911fw.A5E(InterfaceC17130qB.A00));
        this.A00 = interfaceC31911fw.AIe(this);
    }

    @Override // X.AbstractC31711fc
    public final String A0F() {
        return AbstractC10410d4.A0G(getClass().getSimpleName(), " was cancelled");
    }

    @Override // X.AbstractC31711fc
    public final void A0I(Object obj) {
        if (!(obj instanceof C30951e6)) {
            A0Q();
        } else {
            C30951e6 c30951e6 = (C30951e6) obj;
            A0T(c30951e6.A00, C30951e6.A01.get(c30951e6) == 1);
        }
    }

    public void A0Q() {
    }

    public final void A0R(Integer num, Object obj, C2O2 c2o2) {
        Object c15940ni;
        int iIntValue = num.intValue();
        if (iIntValue == 0) {
            AbstractC30761dm.A00(obj, this, c2o2);
            return;
        }
        if (iIntValue == 2) {
            AbstractC29551be.A02(AbstractC29551be.A01(obj, this, c2o2)).AKw(C2RN.A00);
            return;
        }
        if (iIntValue != 3) {
            throw new C03580Fe();
        }
        try {
            InterfaceC31911fw interfaceC31911fw = this.A00;
            Object objA00 = AbstractC32711hK.A00(null, interfaceC31911fw);
            try {
                if (c2o2 instanceof AbstractC31141eW) {
                    C1IH.A01(c2o2, 2);
                    c15940ni = c2o2.ABF(obj, this);
                } else {
                    c15940ni = AbstractC29551be.A00(obj, this, c2o2);
                }
                if (c15940ni == EnumC11810fP.A02) {
                    return;
                }
            } finally {
                AbstractC32711hK.A01(objA00, interfaceC31911fw);
            }
        } catch (Throwable th) {
            th = th;
            if (th instanceof C17040px) {
                th = ((C17040px) th).cause;
            }
            C12060fs.A0P(th, 0);
            c15940ni = new C15940ni(th);
        }
        AKw(c15940ni);
    }

    public void A0S(Object obj) {
        A0H(obj);
    }

    public void A0T(Throwable th, boolean z) {
    }

    @Override // X.InterfaceC17170qF
    public final InterfaceC31911fw A6G() {
        return this.A00;
    }

    @Override // X.InterfaceC17170qF
    public final void AKw(Object obj) {
        Throwable thA00 = C16830pT.A00(obj);
        if (thA00 != null) {
            obj = new C30951e6(thA00, false);
        }
        Object objA0D = A0D(obj);
        if (objA0D != AbstractC31801fl.A04) {
            A0S(objA0D);
        }
    }

    @Override // X.InterfaceC11790fN
    public final InterfaceC31911fw getCoroutineContext() {
        return this.A00;
    }
}
