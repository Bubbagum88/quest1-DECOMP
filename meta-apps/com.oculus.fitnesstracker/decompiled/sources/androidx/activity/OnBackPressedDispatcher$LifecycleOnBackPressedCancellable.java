package androidx.activity;

import X.C01G;
import X.C01M;
import X.C0C6;
import X.C0C8;
import X.C0CA;
import X.C0SC;
import X.C0ST;
import java.util.ArrayDeque;

/* loaded from: classes.dex */
public class OnBackPressedDispatcher$LifecycleOnBackPressedCancellable implements C01G, C0SC {
    public C01G A00;
    public final C0ST A01;
    public final C0C8 A02;
    public final /* synthetic */ C01M A03;

    public OnBackPressedDispatcher$LifecycleOnBackPressedCancellable(final C01M this$0, C0ST lifecycle, C0C8 onBackPressedCallback) {
        this.A03 = this$0;
        this.A02 = onBackPressedCallback;
        this.A01 = lifecycle;
        onBackPressedCallback.A04(this);
    }

    @Override // X.C01G
    public final void cancel() {
        this.A02.A05(this);
        this.A01.A00.remove(this);
        C01G c01g = this.A00;
        if (c01g != null) {
            c01g.cancel();
            this.A00 = null;
        }
    }

    @Override // X.C0SC
    public final void onStateChanged(C0CA source, C0C6 event) {
        if (event == C0C6.ON_START) {
            final C01M c01m = this.A03;
            final C0ST c0st = this.A01;
            c01m.A00.add(c0st);
            C01G c01g = new C01G(c0st) { // from class: X.0Te
                public final C0ST A00;

                {
                    this.A00 = c0st;
                }

                @Override // X.C01G
                public final void cancel() {
                    ArrayDeque arrayDeque = C01M.this.A00;
                    C0ST c0st2 = this.A00;
                    arrayDeque.remove(c0st2);
                    c0st2.A00.remove(this);
                }
            };
            c0st.A00.add(c01g);
            this.A00 = c01g;
            return;
        }
        if (event != C0C6.ON_STOP) {
            if (event == C0C6.ON_DESTROY) {
                cancel();
            }
        } else {
            C01G c01g2 = this.A00;
            if (c01g2 != null) {
                c01g2.cancel();
            }
        }
    }
}
