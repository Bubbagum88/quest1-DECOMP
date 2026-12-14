package X;

import X.C0C6;
import X.C0CA;
import X.C0Dn;
import android.os.Bundle;
import androidx.savedstate.Recreator;
import java.util.Map;

/* renamed from: X.0Do, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C01350Do {
    public final C0Dn A00 = new C0Dn();
    public final InterfaceC03410Rz A01;

    public final void A00(Bundle bundle) {
        String str;
        InterfaceC03410Rz interfaceC03410Rz = this.A01;
        C0C8 lifecycle = interfaceC03410Rz.getLifecycle();
        if (((C0SB) lifecycle).A02 == C0C7.INITIALIZED) {
            lifecycle.A04(new Recreator(interfaceC03410Rz));
            final C0Dn c0Dn = this.A00;
            if (!c0Dn.A03) {
                if (bundle != null) {
                    c0Dn.A01 = bundle.getBundle("androidx.lifecycle.BundlableSavedStateRegistry.key");
                }
                lifecycle.A04(new C0SC() { // from class: androidx.savedstate.SavedStateRegistry$1
                    @Override // X.C0SC
                    public final void onStateChanged(C0CA c0ca, C0C6 c0c6) {
                        C0Dn c0Dn2;
                        boolean z;
                        if (c0c6 == C0C6.ON_START) {
                            c0Dn2 = C0Dn.this;
                            z = true;
                        } else {
                            if (c0c6 != C0C6.ON_STOP) {
                                return;
                            }
                            c0Dn2 = C0Dn.this;
                            z = false;
                        }
                        c0Dn2.A00 = z;
                    }
                });
                c0Dn.A03 = true;
                return;
            }
            str = "SavedStateRegistry was already restored.";
        } else {
            str = "Restarter must be created only during owner's initialization stage";
        }
        throw AnonymousClass000.A0G(str);
    }

    public final void A01(Bundle bundle) {
        C0Dn c0Dn = this.A00;
        Bundle bundle2 = new Bundle();
        Bundle bundle3 = c0Dn.A01;
        if (bundle3 != null) {
            bundle2.putAll(bundle3);
        }
        C000901l c000901l = c0Dn.A02;
        C0TW c0tw = new C0TW(c000901l);
        AnonymousClass001.A0d(c0tw, c000901l.A03, false);
        while (c0tw.hasNext()) {
            Map.Entry entry = (Map.Entry) c0tw.next();
            bundle2.putBundle(AnonymousClass000.A0U(entry), ((C0Dm) entry.getValue()).A7G());
        }
        bundle.putBundle("androidx.lifecycle.BundlableSavedStateRegistry.key", bundle2);
    }

    public C01350Do(InterfaceC03410Rz interfaceC03410Rz) {
        this.A01 = interfaceC03410Rz;
    }
}
