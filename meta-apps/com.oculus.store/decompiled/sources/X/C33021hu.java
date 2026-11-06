package X;

import java.util.LinkedHashMap;
import java.util.Map;
import java.util.concurrent.TimeUnit;

/* renamed from: X.1hu, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C33021hu {
    public final long A00;
    public final InterfaceC32621hB A01;
    public final InterfaceC35071lg A02;
    public final Object A03;
    public final Map<C34911lQ, Runnable> A04;

    public C33021hu(InterfaceC32621hB interfaceC32621hB, InterfaceC35071lg interfaceC35071lg) {
        long millis = TimeUnit.MINUTES.toMillis(90L);
        this.A01 = interfaceC32621hB;
        this.A02 = interfaceC35071lg;
        this.A00 = millis;
        this.A03 = new Object();
        this.A04 = new LinkedHashMap();
    }

    public final void A00(C34911lQ c34911lQ) {
        Runnable runnableRemove;
        C12060fs.A0P(c34911lQ, 0);
        synchronized (this.A03) {
            runnableRemove = this.A04.remove(c34911lQ);
        }
        if (runnableRemove != null) {
            ((C32411gn) this.A01).A00.removeCallbacks(runnableRemove);
        }
    }

    public final void A01(final C34911lQ c34911lQ) {
        C12060fs.A0P(c34911lQ, 0);
        Runnable runnable = new Runnable() { // from class: X.1kQ
            public static final String __redex_internal_original_name = "TimeLimiter$$ExternalSyntheticLambda0";

            @Override // java.lang.Runnable
            public final void run() {
                C33021hu c33021hu = this;
                c33021hu.A02.AND(c34911lQ, 3);
            }
        };
        synchronized (this.A03) {
            this.A04.put(c34911lQ, runnable);
        }
        InterfaceC32621hB interfaceC32621hB = this.A01;
        ((C32411gn) interfaceC32621hB).A00.postDelayed(runnable, this.A00);
    }
}
