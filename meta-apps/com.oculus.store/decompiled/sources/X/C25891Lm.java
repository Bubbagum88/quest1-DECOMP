package X;

import java.util.concurrent.Executor;
import java.util.concurrent.ExecutorService;

/* renamed from: X.1Lm, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C25891Lm extends AbstractC40291vF<C1LC> {
    public final Executor A00;
    public final C26161Mn A01;
    public final C1M2 A02;

    public C25891Lm(C1M2 c1m2) {
        C1M6 c1m6 = c1m2.A0L;
        C12060fs.A0L(c1m6);
        ExecutorService executorServiceA02 = c1m6.A02();
        C12060fs.A0L(executorServiceA02);
        this.A02 = c1m2;
        this.A00 = executorServiceA02;
        this.A01 = new C26161Mn();
    }

    public static final void A00(InterfaceC25941Lr interfaceC25941Lr, Exception exc, C1M4 c1m4) {
        if (!c1m4.A00.A06()) {
            interfaceC25941Lr.AES(exc);
            return;
        }
        C1U1 c1u1 = ((C40231v8) interfaceC25941Lr).A00;
        InterfaceC40391vP interfaceC40391vP = c1u1.A04;
        ((C437827v) interfaceC40391vP).A05.AGH(interfaceC40391vP, "NetworkFetchProducer", null);
        c1u1.A03.ADc();
    }
}
