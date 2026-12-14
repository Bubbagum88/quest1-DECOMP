package X;

import android.os.Looper;
import java.util.concurrent.CancellationException;
import java.util.concurrent.RejectedExecutionException;
import kotlin.jvm.internal.KtLambdaShape0S0000000;

/* renamed from: X.0kS, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC07560kS extends C04W implements C04V {
    public static final C07810kv A00 = new C09X() { // from class: X.0kv
        {
            C09T c09t = C04V.A00;
            new KtLambdaShape0S0000000(9);
        }
    };

    @Override // X.C04W, X.C09S, X.C0Iu
    public final C09S A2C(C0IO c0io) {
        C09S c09s;
        C02940Rv.A07(c0io, 1);
        if (c0io instanceof C09X) {
            C09X c09x = (C09X) c0io;
            C0IO A2g = A2g();
            C02940Rv.A07(A2g, 0);
            if ((A2g == c09x || c09x.A00 == A2g) && (c09s = (C09S) c09x.A01.A3d(this)) != null) {
                return c09s;
            }
        } else if (C04V.A00 == c0io) {
            return this;
        }
        return null;
    }

    /* JADX WARN: Code restructure failed: missing block: B:11:0x001e, code lost:
    
        if (r0 != null) goto L10;
     */
    /* JADX WARN: Code restructure failed: missing block: B:12:0x0020, code lost:
    
        r2 = X.C09N.A00;
     */
    /* JADX WARN: Code restructure failed: missing block: B:14:0x0027, code lost:
    
        if (X.C04V.A00 == r3) goto L10;
     */
    /* JADX WARN: Code restructure failed: missing block: B:6:0x0016, code lost:
    
        if (r3.A00 == r1) goto L8;
     */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r2v2 */
    /* JADX WARN: Type inference failed for: r2v4 */
    /* JADX WARN: Type inference failed for: r2v5 */
    /* JADX WARN: Type inference failed for: r2v6 */
    /* JADX WARN: Type inference failed for: r2v7 */
    @Override // X.C04W, X.C0Iu
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final X.C0Iu A3x(X.C0IO r3) {
        /*
            r2 = this;
            r0 = 1
            X.C02940Rv.A07(r3, r0)
            boolean r0 = r3 instanceof X.C09X
            if (r0 == 0) goto L25
            X.09X r3 = (X.C09X) r3
            X.0IO r1 = r2.A2g()
            r0 = 0
            X.C02940Rv.A07(r1, r0)
            if (r1 == r3) goto L18
            X.0IO r0 = r3.A00
            if (r0 != r1) goto L22
        L18:
            X.08g r0 = r3.A01
            java.lang.Object r0 = r0.A3d(r2)
            if (r0 == 0) goto L22
        L20:
            X.09N r2 = X.C09N.A00
        L22:
            X.0Iu r2 = (X.C0Iu) r2
            return r2
        L25:
            X.09T r0 = X.C04V.A00
            if (r0 != r3) goto L22
            goto L20
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC07560kS.A3x(X.0IO):X.0Iu");
    }

    public AbstractC07560kS() {
        super(C04V.A00);
    }

    public final AbstractC07560kS A02(int i) {
        if (this instanceof ExecutorC07730km) {
            return C0lS.A00.A02(i);
        }
        if (this instanceof C0kT) {
            C0kT c0kT = (C0kT) this;
            C0l3.A00(i);
            if (i >= c0kT.A00) {
                return c0kT;
            }
            C0l3.A00(i);
            return new C0kT(c0kT, i);
        }
        if (this instanceof C0l7) {
            throw C0SA.A0R("limitedParallelism is not supported for Dispatchers.Unconfined");
        }
        if (this instanceof AbstractC08010lQ) {
            this = (AbstractC08010lQ) this;
            if (this instanceof C07590kY) {
                C07590kY.A00((C07590kY) this);
                throw null;
            }
        } else if (!(this instanceof C0kW)) {
            C0l3.A00(i);
            return new C0kT(this, i);
        }
        C0l3.A00(i);
        return this;
    }

    public final void A03(Runnable runnable, C0Iu c0Iu) {
        AbstractC07560kS abstractC07560kS;
        boolean z;
        if (this instanceof C0lS) {
            C08020lT.A01.A00.A04(runnable, C08060la.A05, false);
            return;
        }
        if (this instanceof C0kT) {
            C0kT c0kT = (C0kT) this;
            c0kT.A03.A02(runnable);
            int i = c0kT.runningWorkers;
            int i2 = c0kT.A00;
            if (i < i2) {
                synchronized (c0kT.A01) {
                    if (c0kT.runningWorkers >= i2) {
                        z = false;
                    } else {
                        z = true;
                        c0kT.runningWorkers++;
                    }
                }
                if (z) {
                    c0kT.A02.A03(c0kT, c0kT);
                    return;
                }
                return;
            }
            return;
        }
        if (this instanceof C07590kY) {
            C07590kY.A00((C07590kY) this);
            throw null;
        }
        if (this instanceof C07420jy) {
            C07420jy c07420jy = (C07420jy) this;
            if (c07420jy.A00.post(runnable)) {
                return;
            }
            C07420jy.A00(runnable, c0Iu, c07420jy);
            return;
        }
        if (this instanceof C0l7) {
            C07940lJ c07940lJ = (C07940lJ) c0Iu.A2C(C07940lJ.A01);
            if (c07940lJ == null) {
                throw C0SA.A0R("Dispatchers.Unconfined.dispatch function can only be used by the yield function. If you wrap Unconfined dispatcher in your code, make sure you properly delegate isDispatchNeeded and dispatch calls.");
            }
            c07940lJ.A00 = true;
            return;
        }
        if (this instanceof C08020lT) {
            ((C08020lT) this).A00.A04(runnable, C08060la.A06, false);
            return;
        }
        if (this instanceof ExecutorC07730km) {
            abstractC07560kS = ExecutorC07730km.A00;
        } else {
            if (!(this instanceof C07700kj)) {
                ((C0lV) this).A0D(runnable);
                return;
            }
            try {
                ((C07700kj) this).A00.execute(runnable);
                return;
            } catch (RejectedExecutionException e) {
                CancellationException cancellationException = new CancellationException("The task was rejected");
                cancellationException.initCause(e);
                C0hF A002 = C0hF.A00(c0Iu);
                if (A002 != null) {
                    C07410jw.A0A(cancellationException, (C07410jw) A002);
                }
                abstractC07560kS = C07990lO.A01;
            }
        }
        abstractC07560kS.A03(runnable, c0Iu);
    }

    public final void A04(Runnable runnable, C0Iu c0Iu) {
        boolean z;
        if (this instanceof C0lS) {
            C08020lT.A01.A00.A04(runnable, C08060la.A05, true);
            return;
        }
        if (this instanceof C08020lT) {
            ((C08020lT) this).A00.A04(runnable, C08060la.A06, true);
            return;
        }
        if (this instanceof ExecutorC07730km) {
            ExecutorC07730km.A00.A04(runnable, c0Iu);
            return;
        }
        if (!(this instanceof C0kT)) {
            A03(runnable, c0Iu);
            return;
        }
        C0kT c0kT = (C0kT) this;
        c0kT.A03.A02(runnable);
        int i = c0kT.runningWorkers;
        int i2 = c0kT.A00;
        if (i < i2) {
            synchronized (c0kT.A01) {
                if (c0kT.runningWorkers >= i2) {
                    z = false;
                } else {
                    z = true;
                    c0kT.runningWorkers++;
                }
            }
            if (z) {
                c0kT.A02.A04(c0kT, c0kT);
            }
        }
    }

    public final boolean A05() {
        if (this instanceof C07590kY) {
            C07590kY.A00((C07590kY) this);
            throw null;
        }
        if (this instanceof C07420jy) {
            C07420jy c07420jy = (C07420jy) this;
            if (c07420jy.A02 && C02940Rv.A0D(Looper.myLooper(), c07420jy.A00.getLooper())) {
                return false;
            }
        } else if (this instanceof C0l7) {
            return false;
        }
        return true;
    }

    @Override // X.C04V
    public final C0Gs A3c(C0Gs c0Gs) {
        return new C07520kJ(c0Gs, this);
    }

    @Override // X.C04V
    public final void A5a(C0Gs c0Gs) {
        C07510kI c07510kI;
        C07520kJ c07520kJ = (C07520kJ) c0Gs;
        while (c07520kJ._reusableCancellableContinuation == C07530kK.A00) {
        }
        Object obj = c07520kJ._reusableCancellableContinuation;
        if (!(obj instanceof C07510kI) || (c07510kI = (C07510kI) obj) == null) {
            return;
        }
        c07510kI.A0D();
    }

    public String toString() {
        return AnonymousClass002.A04(C0S9.A0f(this), C0SA.A0O(this), '@');
    }
}
