package kotlin;

import android.os.Bundle;
import androidx.annotation.MainThread;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.savedstate.Recreator;
import java.util.Map;
import kotlin.C0EU;
import kotlin.C0EY;
import kotlin.C0GY;

/* renamed from: X.0GZ, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0GZ {
    public final C0GY A00 = new C0GY();
    public final InterfaceC06340uu A01;

    @MainThread
    public final void A00(@Nullable Bundle bundle) {
        String str;
        InterfaceC06340uu interfaceC06340uu = this.A01;
        C0EW lifecycle = interfaceC06340uu.getLifecycle();
        if (((C0vB) lifecycle).A02 == C0EV.INITIALIZED) {
            lifecycle.A04(new Recreator(interfaceC06340uu));
            final C0GY c0gy = this.A00;
            if (!c0gy.A03) {
                if (bundle != null) {
                    c0gy.A01 = bundle.getBundle("androidx.lifecycle.BundlableSavedStateRegistry.key");
                }
                lifecycle.A04(new C0vC() { // from class: androidx.savedstate.SavedStateRegistry$1
                    @Override // kotlin.C0vC
                    public final void onStateChanged(C0EY c0ey, C0EU c0eu) {
                        C0GY c0gy2;
                        boolean z;
                        if (c0eu == C0EU.ON_START) {
                            c0gy2 = C0GY.this;
                            z = true;
                        } else {
                            if (c0eu != C0EU.ON_STOP) {
                                return;
                            }
                            c0gy2 = C0GY.this;
                            z = false;
                        }
                        c0gy2.A00 = z;
                    }
                });
                c0gy.A03 = true;
                return;
            }
            str = "SavedStateRegistry was already restored.";
        } else {
            str = "Restarter must be created only during owner's initialization stage";
        }
        throw AnonymousClass001.A0N(str);
    }

    @MainThread
    public final void A01(@NonNull Bundle bundle) {
        C0GY c0gy = this.A00;
        Bundle A00 = AnonymousClass002.A00();
        Bundle bundle2 = c0gy.A01;
        if (bundle2 != null) {
            A00.putAll(bundle2);
        }
        C03J<String, C0GX> c03j = c0gy.A02;
        C0x0 c0x0 = new C0x0(c03j);
        c03j.A03.put(c0x0, false);
        while (c0x0.hasNext()) {
            Map.Entry entry = (Map.Entry) c0x0.next();
            A00.putBundle(AnonymousClass001.A0f(entry), ((C0GX) entry.getValue()).A8I());
        }
        bundle.putBundle("androidx.lifecycle.BundlableSavedStateRegistry.key", A00);
    }

    public C0GZ(InterfaceC06340uu interfaceC06340uu) {
        this.A01 = interfaceC06340uu;
    }
}
