package X;

import androidx.recyclerview.widget.RecyclerView;
import java.util.concurrent.locks.LockSupport;

/* renamed from: X.0k4, reason: invalid class name */
/* loaded from: classes2.dex */
public final /* synthetic */ class C0k4 {
    public static /* synthetic */ void A00(C08Z c08z) {
        C0kW c0kW;
        C08220lq c08220lq;
        C0k7 c0k7;
        C0Iu c0Iu = C09N.A00;
        Thread currentThread = Thread.currentThread();
        if (c0Iu.A2C(C04V.A00) == null) {
            c0kW = C07780ks.A00();
            c08220lq = new C0TI() { // from class: X.0lq
                @Override // X.C0TI
                public final C0Iu A2O() {
                    return C09N.A00;
                }
            };
            c0Iu = c0Iu.A53(c0kW);
        } else {
            c0kW = (C0kW) C07780ks.A00.get();
            c08220lq = new C0TI() { // from class: X.0lq
                @Override // X.C0TI
                public final C0Iu A2O() {
                    return C09N.A00;
                }
            };
        }
        C07460kC c07460kC = new C07460kC(currentThread, C06040fj.A01(c0Iu, c08220lq), c0kW);
        EnumC06030fi.DEFAULT.invoke(c08z, c07460kC, c07460kC);
        C0kW c0kW2 = c07460kC.A01;
        if (c0kW2 != null) {
            c0kW2.A00++;
            c0kW2.A02 = true;
        }
        while (!Thread.interrupted()) {
            try {
                long A06 = c0kW2 == null ? RecyclerView.FOREVER_NS : c0kW2.A06();
                if (!(c07460kC.A0B() instanceof InterfaceC08460mH)) {
                    Object A00 = C07440kA.A00(c07460kC.A0B());
                    if ((A00 instanceof C0k7) && (c0k7 = (C0k7) A00) != null) {
                        throw c0k7.A00;
                    }
                    return;
                }
                LockSupport.parkNanos(c07460kC, A06);
            } finally {
                if (c0kW2 != null) {
                    c0kW2.A09(false);
                }
            }
        }
        InterruptedException interruptedException = new InterruptedException();
        C07410jw.A0A(interruptedException, c07460kC);
        throw interruptedException;
    }
}
