package X;

import android.os.Looper;
import java.util.concurrent.CancellationException;
import kotlin.jvm.internal.KtLambdaShape1S0000000;

/* renamed from: X.0y6, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC12810y6 extends C0w9 implements InterfaceC12560xb {
    public static final C12840y9 A00 = new AbstractC12860yC() { // from class: X.0y9
        {
            C12570xc c12570xc = InterfaceC12560xb.A00;
            new KtLambdaShape1S0000000(1);
        }
    };

    public AbstractC12810y6() {
        super(InterfaceC12560xb.A00);
    }

    public final AbstractC12810y6 A01(int i) {
        if (this instanceof ExecutorC12830y8) {
            return C12970yS.A00.A01(i);
        }
        if (this instanceof RunnableC12820y7) {
            RunnableC12820y7 runnableC12820y7 = (RunnableC12820y7) this;
            C0wQ.A00(i);
            if (i >= runnableC12820y7.A00) {
                return runnableC12820y7;
            }
            C0wQ.A00(i);
            return new RunnableC12820y7(runnableC12820y7, i);
        }
        if (this instanceof C0yE) {
            throw new UnsupportedOperationException("limitedParallelism is not supported for Dispatchers.Unconfined");
        }
        if (!(this instanceof C0wP)) {
            if (this instanceof AbstractC13460zM) {
                C0wQ.A00(i);
                return this;
            }
            C0wQ.A00(i);
            return new RunnableC12820y7(this, i);
        }
        C0wP c0wP = (C0wP) this;
        if (c0wP instanceof C0wH) {
            C0wH.A00((C0wH) c0wP);
            throw null;
        }
        C0wQ.A00(i);
        return c0wP;
    }

    public final void A02(Runnable runnable, InterfaceC12520xX interfaceC12520xX) {
        AbstractC12810y6 abstractC12810y6;
        boolean z;
        if (this instanceof C12970yS) {
            C12980yT.A01.A00.A04(runnable, C12990yU.A05);
            return;
        }
        if (this instanceof C12980yT) {
            ((C12980yT) this).A00.A04(runnable, C12990yU.A06);
            return;
        }
        if (this instanceof ExecutorC12830y8) {
            abstractC12810y6 = ExecutorC12830y8.A00;
        } else {
            if (this instanceof RunnableC12820y7) {
                RunnableC12820y7 runnableC12820y7 = (RunnableC12820y7) this;
                runnableC12820y7.A03.A02(runnable);
                int i = runnableC12820y7.A04;
                int i2 = runnableC12820y7.A00;
                if (i < i2) {
                    synchronized (runnableC12820y7.A01) {
                        if (runnableC12820y7.A04 >= i2) {
                            z = false;
                        } else {
                            z = true;
                            runnableC12820y7.A04++;
                        }
                    }
                    if (z) {
                        runnableC12820y7.A02.A02(runnableC12820y7, runnableC12820y7);
                        return;
                    }
                    return;
                }
                return;
            }
            if (this instanceof C0wH) {
                C0wH.A00((C0wH) this);
                throw null;
            }
            if (!(this instanceof C0wG)) {
                if (!(this instanceof C0yE)) {
                    ((AnonymousClass102) this).A0A(runnable);
                    return;
                } else {
                    if (interfaceC12520xX.A2b(C0yF.A00) == null) {
                        throw new UnsupportedOperationException("Dispatchers.Unconfined.dispatch function can only be used by the yield function. If you wrap Unconfined dispatcher in your code, make sure you properly delegate isDispatchNeeded and dispatch calls.");
                    }
                    return;
                }
            }
            C0wG c0wG = (C0wG) this;
            if (c0wG.A00.post(runnable)) {
                return;
            }
            StringBuilder A0h = AnonymousClass000.A0h("The task was rejected, the handler underlying the dispatcher '");
            A0h.append(c0wG);
            CancellationException cancellationException = new CancellationException(AnonymousClass000.A0P("' was closed", A0h));
            InterfaceC13150yn interfaceC13150yn = (InterfaceC13150yn) interfaceC12520xX.A2b(InterfaceC13150yn.A00);
            if (interfaceC13150yn != null) {
                interfaceC13150yn.A1b(cancellationException);
            }
            abstractC12810y6 = C12870yD.A01;
        }
        abstractC12810y6.A02(runnable, interfaceC12520xX);
    }

    public final boolean A03() {
        if (this instanceof C0wH) {
            C0wH.A00((C0wH) this);
            throw null;
        }
        if (this instanceof C0wG) {
            C0wG c0wG = (C0wG) this;
            if (c0wG.A02 && C0U5.A09(Looper.myLooper(), c0wG.A00.getLooper())) {
                return false;
            }
        } else if (this instanceof C0yE) {
            return false;
        }
        return true;
    }

    public String toString() {
        return C000200j.A0F(AnonymousClass000.A0J(this), C06910gm.A0i(this), '@');
    }
}
