package X;

import java.util.concurrent.CancellationException;

/* renamed from: X.1HO, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1HO implements Runnable {
    public static final String __redex_internal_original_name = "Task$Companion$completeImmediately$1";
    public final /* synthetic */ InterfaceC25131Hb<TResult, TContinuationResult> A00;
    public final /* synthetic */ C1HJ<TResult> A01;
    public final /* synthetic */ C1HL<TContinuationResult> A02;

    public C1HO(InterfaceC25131Hb<TResult, TContinuationResult> interfaceC25131Hb, C1HJ<TResult> c1hj, C1HL<TContinuationResult> c1hl) {
        this.A00 = interfaceC25131Hb;
        this.A01 = c1hj;
        this.A02 = c1hl;
    }

    @Override // java.lang.Runnable
    public final void run() {
        try {
            this.A02.A02(this.A00.ANP(this.A01));
        } catch (CancellationException unused) {
            this.A02.A00();
        } catch (Exception e) {
            this.A02.A01(e);
        }
    }
}
