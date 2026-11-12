package X;

import java.util.concurrent.CancellationException;

/* JADX WARN: Incorrect class signature: super class is equals to this class */
/* renamed from: X.1eB, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C30991eB<E> extends AbstractC30901e1 implements InterfaceC31061eM<E>, InterfaceC31061eM {
    public final C1eL<E> A00;

    public C30991eB(InterfaceC31911fw interfaceC31911fw, C1eL<E> c1eL) {
        super(interfaceC31911fw);
        this.A00 = c1eL;
    }

    @Override // X.AbstractC31711fc
    public final void A0K(Throwable th) {
        CancellationException c12310ge;
        if (!(th instanceof CancellationException) || (c12310ge = (CancellationException) th) == null) {
            c12310ge = new C12310ge(A0F(), th, this);
        }
        this.A00.A2P(c12310ge);
        A0O(c12310ge);
    }

    @Override // X.AbstractC30901e1
    public final /* bridge */ /* synthetic */ void A0Q() {
        this.A00.A2d(null);
    }

    @Override // X.AbstractC30901e1
    public final void A0T(Throwable th, boolean z) {
        if (this.A00.A2d(th) || z) {
            return;
        }
        AbstractC17020pv.A00(th, super.A00);
    }

    @Override // X.AbstractC31711fc, X.InterfaceC17130qB
    public final void A2P(CancellationException cancellationException) {
        if (isCancelled()) {
            return;
        }
        if (cancellationException == null) {
            cancellationException = new C12310ge(A0F(), null, this);
        }
        A0K(cancellationException);
    }

    @Override // X.InterfaceC31031eG
    public final boolean A2d(Throwable th) {
        return this.A00.A2d(th);
    }

    @Override // X.InterfaceC31031eG
    public final void ABO(C2O1<? super Throwable, C2RN> c2o1) {
        this.A00.ABO(c2o1);
    }

    @Override // X.InterfaceC31031eG
    public final boolean ABW() {
        return this.A00.ABW();
    }

    public final C35801mr AC8() {
        return this.A00.AC8();
    }

    public final Object AJn(InterfaceC17170qF<? super C1eJ<? extends E>> interfaceC17170qF) {
        return this.A00.AJn(interfaceC17170qF);
    }

    @Override // X.InterfaceC31031eG
    public final Object ALN(E e, InterfaceC17170qF<? super C2RN> interfaceC17170qF) {
        return this.A00.ALN(e, interfaceC17170qF);
    }

    public final Object ANY() {
        return this.A00.ANY();
    }

    @Override // X.InterfaceC31031eG
    public final Object ANb(E e) {
        return this.A00.ANb(e);
    }
}
