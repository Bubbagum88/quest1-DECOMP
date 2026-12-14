package androidx.activity;

import X.AnonymousClass016;
import X.C01C;
import X.C02610Qg;
import X.C0BK;
import X.C0BM;
import X.C0BO;
import X.C0QH;
import X.C0QI;
import java.util.ArrayDeque;

/* loaded from: classes.dex */
public class OnBackPressedDispatcher$LifecycleOnBackPressedCancellable implements AnonymousClass016, C0QI {
    public AnonymousClass016 A00;
    public final C02610Qg A01;
    public final C0BM A02;
    public final /* synthetic */ C01C A03;

    public OnBackPressedDispatcher$LifecycleOnBackPressedCancellable(final C01C this$0, C02610Qg lifecycle, C0BM onBackPressedCallback) {
        this.A03 = this$0;
        this.A02 = onBackPressedCallback;
        this.A01 = lifecycle;
        onBackPressedCallback.A04(this);
    }

    @Override // X.C0QI
    public final void A4r(C0BK source, C0BO event) {
        if (source == C0BK.ON_START) {
            final C01C c01c = this.A03;
            final C02610Qg c02610Qg = this.A01;
            c01c.A00.add(c02610Qg);
            AnonymousClass016 anonymousClass016 = new AnonymousClass016(c02610Qg) { // from class: X.09x
                public final C02610Qg A00;

                {
                    this.A00 = c02610Qg;
                }

                @Override // X.AnonymousClass016
                public final void cancel() {
                    ArrayDeque arrayDeque = C01C.this.A00;
                    C02610Qg c02610Qg2 = this.A00;
                    arrayDeque.remove(c02610Qg2);
                    c02610Qg2.A00.remove(this);
                }
            };
            c02610Qg.A00.add(anonymousClass016);
            this.A00 = anonymousClass016;
            return;
        }
        if (source != C0BK.ON_STOP) {
            if (source == C0BK.ON_DESTROY) {
                cancel();
            }
        } else {
            AnonymousClass016 anonymousClass0162 = this.A00;
            if (anonymousClass0162 != null) {
                anonymousClass0162.cancel();
            }
        }
    }

    @Override // X.AnonymousClass016
    public final void cancel() {
        C0QH c0qh = (C0QH) this.A02;
        C0QH.A03("removeObserver");
        c0qh.A01.A01(this);
        this.A01.A00.remove(this);
        AnonymousClass016 anonymousClass016 = this.A00;
        if (anonymousClass016 != null) {
            anonymousClass016.cancel();
            this.A00 = null;
        }
    }
}
