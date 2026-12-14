package androidx.lifecycle;

import X.C0C6;
import X.C0C7;
import X.C0C8;
import X.C0CA;
import X.C0CM;
import X.C0CN;
import X.C0Dn;
import X.C0SB;
import X.C0SC;
import java.util.Map;

/* loaded from: classes.dex */
public final class SavedStateHandleController implements C0SC {
    public boolean A00 = false;
    public final C0CM A01;
    public final String A02;

    public static void A01(final C0C8 registry, final C0Dn lifecycle) {
        C0C7 c0c7 = ((C0SB) registry).A02;
        if (c0c7 == C0C7.INITIALIZED || c0c7.isAtLeast(C0C7.STARTED)) {
            lifecycle.A01();
        } else {
            registry.A04(new C0SC() { // from class: androidx.lifecycle.SavedStateHandleController.1
                @Override // X.C0SC
                public final void onStateChanged(C0CA source, C0C6 event) {
                    if (event == C0C6.ON_START) {
                        C0C8.this.A05(this);
                        lifecycle.A01();
                    }
                }
            });
        }
    }

    public static void A00(C0C8 viewModel, C0CN registry, C0Dn lifecycle) {
        Object obj;
        Map map = registry.A00;
        synchronized (map) {
            obj = map.get("androidx.lifecycle.savedstate.vm.tag");
        }
        SavedStateHandleController savedStateHandleController = (SavedStateHandleController) obj;
        if (savedStateHandleController == null || savedStateHandleController.A00) {
            return;
        }
        savedStateHandleController.A00 = true;
        viewModel.A04(savedStateHandleController);
        lifecycle.A02(savedStateHandleController.A01.A00, savedStateHandleController.A02);
        A01(viewModel, lifecycle);
    }

    @Override // X.C0SC
    public final void onStateChanged(C0CA source, C0C6 event) {
        if (event == C0C6.ON_DESTROY) {
            this.A00 = false;
            source.getLifecycle().A05(this);
        }
    }

    public SavedStateHandleController(C0CM key, String handle) {
        this.A02 = handle;
        this.A01 = key;
    }
}
