package androidx.lifecycle;

import androidx.annotation.NonNull;
import java.util.Map;
import kotlin.AbstractC0073Dy;
import kotlin.C0087Fi;
import kotlin.C0096Kb;
import kotlin.E0;
import kotlin.ED;
import kotlin.EE;
import kotlin.EnumC0071Dw;
import kotlin.EnumC0072Dx;
import kotlin.Kc;

/* loaded from: classes.dex */
public final class SavedStateHandleController implements Kc {
    public boolean A00 = false;
    public final ED A01;
    public final String A02;

    public static void A01(final AbstractC0073Dy abstractC0073Dy, final C0087Fi c0087Fi) {
        EnumC0072Dx enumC0072Dx = ((C0096Kb) abstractC0073Dy).A02;
        if (enumC0072Dx == EnumC0072Dx.INITIALIZED || enumC0072Dx.isAtLeast(EnumC0072Dx.STARTED)) {
            c0087Fi.A01();
        } else {
            abstractC0073Dy.A04(new Kc() { // from class: androidx.lifecycle.SavedStateHandleController.1
                @Override // kotlin.Kc
                public final void A23(@NonNull EnumC0071Dw enumC0071Dw, @NonNull E0 e0) {
                    if (enumC0071Dw == EnumC0071Dw.ON_START) {
                        AbstractC0073Dy.this.A05(this);
                        c0087Fi.A01();
                    }
                }
            });
        }
    }

    public static void A00(AbstractC0073Dy abstractC0073Dy, EE ee, C0087Fi c0087Fi) {
        Object obj;
        Map<String, Object> map = ee.A00;
        synchronized (map) {
            obj = map.get("androidx.lifecycle.savedstate.vm.tag");
        }
        SavedStateHandleController savedStateHandleController = (SavedStateHandleController) obj;
        if (savedStateHandleController == null || savedStateHandleController.A00) {
            return;
        }
        savedStateHandleController.A00 = true;
        abstractC0073Dy.A04(savedStateHandleController);
        c0087Fi.A02(savedStateHandleController.A01.A01, savedStateHandleController.A02);
        A01(abstractC0073Dy, c0087Fi);
    }

    @Override // kotlin.Kc
    public final void A23(@NonNull EnumC0071Dw enumC0071Dw, @NonNull E0 e0) {
        if (enumC0071Dw == EnumC0071Dw.ON_DESTROY) {
            this.A00 = false;
            e0.getLifecycle().A05(this);
        }
    }

    public SavedStateHandleController(ED ed, String str) {
        this.A02 = str;
        this.A01 = ed;
    }
}
