package androidx.activity;

import androidx.activity.OnBackPressedCallback;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import java.util.ArrayDeque;
import kotlin.AbstractC01000Dw;
import kotlin.C002101a;
import kotlin.C01U;
import kotlin.C02830Vo;
import kotlin.C0Du;
import kotlin.C0VX;
import kotlin.InterfaceC01020Dy;

/* loaded from: classes.dex */
public class OnBackPressedDispatcher$LifecycleOnBackPressedCancellable implements C01U, C0VX {

    @Nullable
    public C01U A00;
    public final C02830Vo A01;
    public final AbstractC01000Dw A02;
    public final /* synthetic */ C002101a A03;

    public OnBackPressedDispatcher$LifecycleOnBackPressedCancellable(@NonNull C002101a c002101a, @NonNull C02830Vo c02830Vo, AbstractC01000Dw abstractC01000Dw) {
        this.A03 = c002101a;
        this.A02 = abstractC01000Dw;
        this.A01 = c02830Vo;
        abstractC01000Dw.A04(this);
    }

    @Override // kotlin.C0VX
    public final void A4u(@NonNull C0Du c0Du, @NonNull InterfaceC01020Dy interfaceC01020Dy) {
        if (c0Du == C0Du.ON_START) {
            final C002101a c002101a = this.A03;
            final OnBackPressedCallback onBackPressedCallback = this.A01;
            c002101a.A00.add(onBackPressedCallback);
            C01U c01u = new C01U(onBackPressedCallback) { // from class: X.0Wf
                public final C02830Vo A00;

                {
                    this.A00 = onBackPressedCallback;
                }

                @Override // kotlin.C01U
                public final void cancel() {
                    ArrayDeque<OnBackPressedCallback> arrayDeque = this.A01.A00;
                    C02830Vo c02830Vo = this.A00;
                    arrayDeque.remove(c02830Vo);
                    c02830Vo.A00.remove(this);
                }
            };
            onBackPressedCallback.A00.add(c01u);
            this.A00 = c01u;
            return;
        }
        if (c0Du != C0Du.ON_STOP) {
            if (c0Du == C0Du.ON_DESTROY) {
                cancel();
            }
        } else {
            C01U c01u2 = this.A00;
            if (c01u2 != null) {
                c01u2.cancel();
            }
        }
    }

    @Override // kotlin.C01U
    public final void cancel() {
        this.A02.A05(this);
        this.A01.A00.remove(this);
        C01U c01u = this.A00;
        if (c01u != null) {
            c01u.cancel();
            this.A00 = null;
        }
    }
}
