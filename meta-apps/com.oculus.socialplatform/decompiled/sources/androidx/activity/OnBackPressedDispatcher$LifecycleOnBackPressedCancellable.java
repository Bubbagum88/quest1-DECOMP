package androidx.activity;

import androidx.activity.OnBackPressedCallback;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import java.util.ArrayDeque;
import kotlin.C01j;
import kotlin.C0EU;
import kotlin.C0EW;
import kotlin.C0EY;
import kotlin.C0vC;
import kotlin.C0vW;
import kotlin.InterfaceC002001d;

/* loaded from: classes.dex */
public class OnBackPressedDispatcher$LifecycleOnBackPressedCancellable implements InterfaceC002001d, C0vC {

    @Nullable
    public InterfaceC002001d A00;
    public final C0vW A01;
    public final C0EW A02;
    public final /* synthetic */ C01j A03;

    public OnBackPressedDispatcher$LifecycleOnBackPressedCancellable(@NonNull final C01j this$0, @NonNull C0vW lifecycle, C0EW onBackPressedCallback) {
        this.A03 = this$0;
        this.A02 = onBackPressedCallback;
        this.A01 = lifecycle;
        onBackPressedCallback.A04(this);
    }

    @Override // kotlin.InterfaceC002001d
    public final void cancel() {
        this.A02.A05(this);
        this.A01.A00.remove(this);
        InterfaceC002001d interfaceC002001d = this.A00;
        if (interfaceC002001d != null) {
            interfaceC002001d.cancel();
            this.A00 = null;
        }
    }

    @Override // kotlin.C0vC
    public final void onStateChanged(@NonNull C0EY source, @NonNull C0EU event) {
        if (event == C0EU.ON_START) {
            final C01j c01j = this.A03;
            final OnBackPressedCallback onBackPressedCallback = this.A01;
            c01j.A00.add(onBackPressedCallback);
            InterfaceC002001d interfaceC002001d = new InterfaceC002001d(onBackPressedCallback) { // from class: X.0x9
                public final C0vW A00;

                {
                    this.A00 = onBackPressedCallback;
                }

                @Override // kotlin.InterfaceC002001d
                public final void cancel() {
                    ArrayDeque<OnBackPressedCallback> arrayDeque = C01j.this.A00;
                    C0vW c0vW = this.A00;
                    arrayDeque.remove(c0vW);
                    c0vW.A00.remove(this);
                }
            };
            onBackPressedCallback.A00.add(interfaceC002001d);
            this.A00 = interfaceC002001d;
            return;
        }
        if (event != C0EU.ON_STOP) {
            if (event == C0EU.ON_DESTROY) {
                cancel();
            }
        } else {
            InterfaceC002001d interfaceC002001d2 = this.A00;
            if (interfaceC002001d2 != null) {
                interfaceC002001d2.cancel();
            }
        }
    }
}
