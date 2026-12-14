package X;

import X.C02940Rv;
import X.C0BK;
import X.C0BO;
import X.C0D1;
import android.os.Bundle;
import androidx.savedstate.Recreator;
import java.util.Map;

/* renamed from: X.0D3, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0D3 {
    public boolean A00;
    public final C0D1 A01 = new C0D1();
    public final C0Q3 A02;

    public final void A01(Bundle bundle) {
        C02940Rv.A07(bundle, 0);
        C0D1 c0d1 = this.A01;
        Bundle bundle2 = new Bundle();
        Bundle bundle3 = c0d1.A00;
        if (bundle3 != null) {
            bundle2.putAll(bundle3);
        }
        C001401a c001401a = c0d1.A05;
        C002601x c002601x = new C002601x(c001401a);
        c001401a.A03.put(c002601x, false);
        while (c002601x.hasNext()) {
            Map.Entry entry = (Map.Entry) c002601x.next();
            bundle2.putBundle((String) entry.getKey(), ((C0D0) entry.getValue()).A5s());
        }
        if (bundle2.isEmpty()) {
            return;
        }
        bundle.putBundle("androidx.lifecycle.BundlableSavedStateRegistry.key", bundle2);
    }

    public final void A00(Bundle bundle) {
        String A0E;
        if (!this.A00) {
            C0Q3 c0q3 = this.A02;
            C0BM A2i = c0q3.A2i();
            C02940Rv.A03(A2i);
            if (((C0QH) A2i).A02 == C0BL.INITIALIZED) {
                A2i.A04(new Recreator(c0q3));
                final C0D1 c0d1 = this.A01;
                if (!c0d1.A02) {
                    A2i.A04(new C0QI() { // from class: androidx.savedstate.SavedStateRegistry$$ExternalSyntheticLambda0
                        @Override // X.C0QI
                        public final void A4r(C0BK c0bk, C0BO c0bo) {
                            C0D1 c0d12 = C0D1.this;
                            C02940Rv.A07(c0bk, 2);
                            if (c0bk == C0BK.ON_START) {
                                c0d12.A03 = true;
                            } else if (c0bk == C0BK.ON_STOP) {
                                c0d12.A03 = false;
                            }
                        }
                    });
                    c0d1.A02 = true;
                    this.A00 = true;
                } else {
                    A0E = "SavedStateRegistry was already attached.";
                }
            } else {
                A0E = "Restarter must be created only during owner's initialization stage";
            }
            throw AnonymousClass000.A0A(A0E.toString());
        }
        C0BM A2i2 = this.A02.A2i();
        C02940Rv.A03(A2i2);
        C0QH c0qh = (C0QH) A2i2;
        if (!c0qh.A02.isAtLeast(C0BL.STARTED)) {
            C0D1 c0d12 = this.A01;
            if (!c0d12.A02) {
                A0E = "You must call performAttach() before calling performRestore(Bundle).";
            } else {
                if (!c0d12.A04) {
                    c0d12.A00 = bundle != null ? bundle.getBundle("androidx.lifecycle.BundlableSavedStateRegistry.key") : null;
                    c0d12.A04 = true;
                    return;
                }
                A0E = "SavedStateRegistry was already restored.";
            }
        } else {
            A0E = AnonymousClass000.A0E(c0qh.A02, AnonymousClass000.A0O("performRestore cannot be called when owner is "));
        }
        throw AnonymousClass000.A0A(A0E.toString());
    }

    public C0D3(C0Q3 c0q3) {
        this.A02 = c0q3;
    }
}
