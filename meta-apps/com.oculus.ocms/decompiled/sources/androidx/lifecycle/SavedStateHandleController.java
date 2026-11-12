package androidx.lifecycle;

import androidx.annotation.NonNull;
import java.util.Map;
import kotlin.AbstractC01000Dw;
import kotlin.C01100Fs;
import kotlin.C0Du;
import kotlin.C0EB;
import kotlin.C0EC;
import kotlin.C0VW;
import kotlin.C0VX;
import kotlin.EnumC00990Dv;
import kotlin.InterfaceC01020Dy;

/* loaded from: classes.dex */
public final class SavedStateHandleController implements C0VX {
    public boolean A00 = false;
    public final C0EB A01;
    public final String A02;

    public static void A01(final AbstractC01000Dw abstractC01000Dw, final C01100Fs c01100Fs) throws NoSuchMethodException, SecurityException {
        EnumC00990Dv enumC00990Dv = ((C0VW) abstractC01000Dw).A02;
        if (enumC00990Dv == EnumC00990Dv.INITIALIZED || enumC00990Dv.isAtLeast(EnumC00990Dv.STARTED)) {
            c01100Fs.A01();
        } else {
            abstractC01000Dw.A04(new C0VX() { // from class: androidx.lifecycle.SavedStateHandleController.1
                @Override // kotlin.C0VX
                public final void A4u(@NonNull C0Du c0Du, @NonNull InterfaceC01020Dy interfaceC01020Dy) throws NoSuchMethodException, SecurityException {
                    if (c0Du == C0Du.ON_START) {
                        abstractC01000Dw.A05(this);
                        c01100Fs.A01();
                    }
                }
            });
        }
    }

    public static void A00(AbstractC01000Dw abstractC01000Dw, C0EC c0ec, C01100Fs c01100Fs) {
        Object obj;
        Map<String, Object> map = c0ec.A00;
        synchronized (map) {
            obj = map.get("androidx.lifecycle.savedstate.vm.tag");
        }
        SavedStateHandleController savedStateHandleController = (SavedStateHandleController) obj;
        if (savedStateHandleController == null || savedStateHandleController.A00) {
            return;
        }
        savedStateHandleController.A00 = true;
        abstractC01000Dw.A04(savedStateHandleController);
        c01100Fs.A02(savedStateHandleController.A01.A01, savedStateHandleController.A02);
        A01(abstractC01000Dw, c01100Fs);
    }

    @Override // kotlin.C0VX
    public final void A4u(@NonNull C0Du c0Du, @NonNull InterfaceC01020Dy interfaceC01020Dy) {
        if (c0Du == C0Du.ON_DESTROY) {
            this.A00 = false;
            interfaceC01020Dy.getLifecycle().A05(this);
        }
    }

    public SavedStateHandleController(C0EB c0eb, String str) {
        this.A02 = str;
        this.A01 = c0eb;
    }
}
