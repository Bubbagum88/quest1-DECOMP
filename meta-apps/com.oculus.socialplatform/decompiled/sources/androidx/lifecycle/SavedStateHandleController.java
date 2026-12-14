package androidx.lifecycle;

import androidx.annotation.NonNull;
import kotlin.AnonymousClass001;
import kotlin.C0EU;
import kotlin.C0EV;
import kotlin.C0EW;
import kotlin.C0EY;
import kotlin.C0El;
import kotlin.C0GY;
import kotlin.C0vB;
import kotlin.C0vC;

/* loaded from: classes.dex */
public final class SavedStateHandleController implements C0vC {
    public boolean A00 = false;
    public final C0El A01;
    public final String A02;

    public static void A01(final C0EW registry, final C0GY lifecycle) {
        C0EV c0ev = ((C0vB) registry).A02;
        if (c0ev == C0EV.INITIALIZED || c0ev.isAtLeast(C0EV.STARTED)) {
            lifecycle.A01();
        } else {
            registry.A04(new C0vC() { // from class: androidx.lifecycle.SavedStateHandleController.1
                @Override // kotlin.C0vC
                public final void onStateChanged(@NonNull C0EY source, @NonNull C0EU event) {
                    if (event == C0EU.ON_START) {
                        C0EW.this.A05(this);
                        lifecycle.A01();
                    }
                }
            });
        }
    }

    public static final void A00(C0EW c0ew, SavedStateHandleController savedStateHandleController, C0GY c0gy) {
        if (savedStateHandleController.A00) {
            throw AnonymousClass001.A0N("Already attached to lifecycleOwner");
        }
        savedStateHandleController.A00 = true;
        c0ew.A04(savedStateHandleController);
        c0gy.A02(savedStateHandleController.A01.A01, savedStateHandleController.A02);
    }

    @Override // kotlin.C0vC
    public final void onStateChanged(@NonNull C0EY source, @NonNull C0EU event) {
        if (event == C0EU.ON_DESTROY) {
            this.A00 = false;
            source.getLifecycle().A05(this);
        }
    }

    public SavedStateHandleController(C0El key, String handle) {
        this.A02 = handle;
        this.A01 = key;
    }
}
