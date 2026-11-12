package X;

import java.util.concurrent.CancellationException;

/* renamed from: X.1HN, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1HN implements Runnable {
    public static final String __redex_internal_original_name = "Task$Companion$completeAfterTask$1";
    public final /* synthetic */ InterfaceC25131Hb<TResult, C1HJ<TContinuationResult>> A00;
    public final /* synthetic */ C1HJ<TResult> A01;
    public final /* synthetic */ C1HL<TContinuationResult> A02;

    public C1HN(InterfaceC25131Hb<TResult, C1HJ<TContinuationResult>> interfaceC25131Hb, C1HJ<TResult> c1hj, C1HL<TContinuationResult> c1hl) {
        this.A00 = interfaceC25131Hb;
        this.A01 = c1hj;
        this.A02 = c1hl;
    }

    @Override // java.lang.Runnable
    public final void run() {
        try {
            C1HJ c1hj = (C1HJ) this.A00.ANP(this.A01);
            if (c1hj == null) {
                this.A02.A02(null);
            } else {
                c1hj.A01(new C52532g0(this.A02, 2), C1HJ.A0A);
            }
        } catch (CancellationException unused) {
            this.A02.A00();
        } catch (Exception e) {
            this.A02.A01(e);
        }
    }
}
