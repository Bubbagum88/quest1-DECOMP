package androidx.activity;

import androidx.activity.OnBackPressedCallback;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import java.util.ArrayDeque;
import kotlin.C01T;
import kotlin.C01Z;
import kotlin.C02810Xa;
import kotlin.C0ED;
import kotlin.C0EF;
import kotlin.C0EH;
import kotlin.C0GR;

/* loaded from: classes.dex */
public class OnBackPressedDispatcher$LifecycleOnBackPressedCancellable implements C01T, C0GR {

    @Nullable
    public C01T A00;
    public final C02810Xa A01;
    public final C0EF A02;
    public final /* synthetic */ C01Z A03;

    public OnBackPressedDispatcher$LifecycleOnBackPressedCancellable(@NonNull C01Z c01z, @NonNull C02810Xa c02810Xa, C0EF c0ef) {
        this.A03 = c01z;
        this.A02 = c0ef;
        this.A01 = c02810Xa;
        c0ef.A04(this);
    }

    @Override // kotlin.C0GR
    public final void A5r(@NonNull C0ED c0ed, @NonNull C0EH c0eh) {
        if (c0ed == C0ED.ON_START) {
            final C01Z c01z = this.A03;
            final OnBackPressedCallback onBackPressedCallback = this.A01;
            c01z.A00.add(onBackPressedCallback);
            C01T c01t = new C01T(onBackPressedCallback) { // from class: X.0kl
                public final C02810Xa A00;

                {
                    this.A00 = onBackPressedCallback;
                }

                @Override // kotlin.C01T
                public final void cancel() {
                    ArrayDeque<OnBackPressedCallback> arrayDeque = this.A01.A00;
                    C02810Xa c02810Xa = this.A00;
                    arrayDeque.remove(c02810Xa);
                    c02810Xa.A00.remove(this);
                }
            };
            onBackPressedCallback.A00.add(c01t);
            this.A00 = c01t;
            return;
        }
        if (c0ed != C0ED.ON_STOP) {
            if (c0ed == C0ED.ON_DESTROY) {
                cancel();
            }
        } else {
            C01T c01t2 = this.A00;
            if (c01t2 != null) {
                c01t2.cancel();
            }
        }
    }

    @Override // kotlin.C01T
    public final void cancel() {
        this.A02.A05(this);
        this.A01.A00.remove(this);
        C01T c01t = this.A00;
        if (c01t != null) {
            c01t.cancel();
            this.A00 = null;
        }
    }
}
