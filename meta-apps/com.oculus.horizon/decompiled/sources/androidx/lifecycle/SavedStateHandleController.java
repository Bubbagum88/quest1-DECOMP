package androidx.lifecycle;

import androidx.annotation.NonNull;
import java.util.Map;
import kotlin.C0ED;
import kotlin.C0EE;
import kotlin.C0EF;
import kotlin.C0EH;
import kotlin.C0EU;
import kotlin.C0EV;
import kotlin.C0GQ;
import kotlin.C0GR;
import kotlin.C0Zv;

/* loaded from: classes.dex */
public final class SavedStateHandleController implements C0GR {
    public boolean A00 = false;
    public final C0EU A01;
    public final String A02;

    public static void A01(final C0EF c0ef, final C0GQ c0gq) throws NoSuchMethodException, SecurityException {
        C0EE c0ee = ((C0Zv) c0ef).A02;
        if (c0ee == C0EE.INITIALIZED || c0ee.isAtLeast(C0EE.STARTED)) {
            c0gq.A01();
        } else {
            c0ef.A04(new C0GR() { // from class: androidx.lifecycle.SavedStateHandleController.1
                @Override // kotlin.C0GR
                public final void A5r(@NonNull C0ED c0ed, @NonNull C0EH c0eh) throws NoSuchMethodException, SecurityException {
                    if (c0ed == C0ED.ON_START) {
                        c0ef.A05(this);
                        c0gq.A01();
                    }
                }
            });
        }
    }

    public static void A00(C0EF c0ef, C0EV c0ev, C0GQ c0gq) {
        Object obj;
        Map<String, Object> map = c0ev.A00;
        synchronized (map) {
            obj = map.get("androidx.lifecycle.savedstate.vm.tag");
        }
        SavedStateHandleController savedStateHandleController = (SavedStateHandleController) obj;
        if (savedStateHandleController == null || savedStateHandleController.A00) {
            return;
        }
        savedStateHandleController.A00 = true;
        c0ef.A04(savedStateHandleController);
        c0gq.A02(savedStateHandleController.A01.A01, savedStateHandleController.A02);
        A01(c0ef, c0gq);
    }

    @Override // kotlin.C0GR
    public final void A5r(@NonNull C0ED c0ed, @NonNull C0EH c0eh) {
        if (c0ed == C0ED.ON_DESTROY) {
            this.A00 = false;
            c0eh.getLifecycle().A05(this);
        }
    }

    public SavedStateHandleController(C0EU c0eu, String str) {
        this.A02 = str;
        this.A01 = c0eu;
    }
}
