package kotlin;

import android.os.Bundle;
import androidx.annotation.MainThread;
import androidx.savedstate.Recreator;
import java.util.Map;
import kotlin.C0087Fi;
import kotlin.E0;
import kotlin.EnumC0071Dw;
import kotlin.Metadata;
import kotlin.QQ;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u00000\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000b\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0004\u0018\u0000 \u00122\u00020\u0001:\u0001\u0012B\u000f\b\u0002\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004J\b\u0010\u000b\u001a\u00020\fH\u0007J\u0012\u0010\r\u001a\u00020\f2\b\u0010\u000e\u001a\u0004\u0018\u00010\u000fH\u0007J\u0010\u0010\u0010\u001a\u00020\f2\u0006\u0010\u0011\u001a\u00020\u000fH\u0007R\u000e\u0010\u0005\u001a\u00020\u0006X\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u0011\u0010\u0007\u001a\u00020\b¢\u0006\b\n\u0000\u001a\u0004\b\t\u0010\n¨\u0006\u0013"}, d2 = {"Landroidx/savedstate/SavedStateRegistryController;", "", "owner", "Landroidx/savedstate/SavedStateRegistryOwner;", "(Landroidx/savedstate/SavedStateRegistryOwner;)V", "attached", "", "savedStateRegistry", "Landroidx/savedstate/SavedStateRegistry;", "getSavedStateRegistry", "()Landroidx/savedstate/SavedStateRegistry;", "performAttach", "", "performRestore", "savedState", "Landroid/os/Bundle;", "performSave", "outBundle", "Companion", "savedstate_release"}, k = 1, mv = {1, 6, 0}, xi = C0228fR.A0j)
/* renamed from: X.Fk, reason: case insensitive filesystem */
/* loaded from: classes.dex */
public final class C0088Fk {
    public boolean A00;

    @NotNull
    public final C0087Fi A01 = new C0087Fi();

    @NotNull
    public final KK A02;

    @MainThread
    public final void A01(@NotNull Bundle bundle) {
        QQ.A00(0, bundle);
        C0087Fi c0087Fi = this.A01;
        Bundle bundle2 = new Bundle();
        Bundle bundle3 = c0087Fi.A00;
        if (bundle3 != null) {
            bundle2.putAll(bundle3);
        }
        C2z<String, InterfaceC0086Fh> c2z = c0087Fi.A05;
        C0110Lv c0110Lv = new C0110Lv(c2z);
        c2z.A03.put(c0110Lv, false);
        while (c0110Lv.hasNext()) {
            Map.Entry entry = (Map.Entry) c0110Lv.next();
            bundle2.putBundle(AnonymousClass00.A0J(entry), ((InterfaceC0086Fh) entry.getValue()).A2g());
        }
        if (bundle2.isEmpty()) {
            return;
        }
        bundle.putBundle("androidx.lifecycle.BundlableSavedStateRegistry.key", bundle2);
    }

    @MainThread
    public final void A00(@Nullable Bundle bundle) {
        String A0F;
        if (!this.A00) {
            KK kk = this.A02;
            AbstractC0073Dy lifecycle = kk.getLifecycle();
            QQ.A01(lifecycle);
            if (((C0096Kb) lifecycle).A02 == EnumC0072Dx.INITIALIZED) {
                lifecycle.A04(new Recreator(kk));
                final C0087Fi c0087Fi = this.A01;
                if (!c0087Fi.A01) {
                    lifecycle.A04(new Kc() { // from class: androidx.savedstate.-$$Lambda$SavedStateRegistry$CqP5hIcoHyJUbYEbKEjMbQCsJTE
                        @Override // kotlin.Kc
                        public final void A23(EnumC0071Dw enumC0071Dw, E0 e0) {
                            C0087Fi c0087Fi2 = C0087Fi.this;
                            QQ.A00(2, enumC0071Dw);
                            if (enumC0071Dw == EnumC0071Dw.ON_START) {
                                c0087Fi2.A02 = true;
                            } else if (enumC0071Dw == EnumC0071Dw.ON_STOP) {
                                c0087Fi2.A02 = false;
                            }
                        }
                    });
                    c0087Fi.A01 = true;
                    this.A00 = true;
                } else {
                    A0F = "SavedStateRegistry was already attached.";
                }
            } else {
                A0F = "Restarter must be created only during owner's initialization stage";
            }
            throw AnonymousClass00.A0A(A0F.toString());
        }
        AbstractC0073Dy lifecycle2 = this.A02.getLifecycle();
        QQ.A01(lifecycle2);
        C0096Kb c0096Kb = (C0096Kb) lifecycle2;
        if (!c0096Kb.A02.isAtLeast(EnumC0072Dx.STARTED)) {
            C0087Fi c0087Fi2 = this.A01;
            if (!c0087Fi2.A01) {
                A0F = "You must call performAttach() before calling performRestore(Bundle).";
            } else {
                if (!c0087Fi2.A03) {
                    c0087Fi2.A00 = bundle != null ? bundle.getBundle("androidx.lifecycle.BundlableSavedStateRegistry.key") : null;
                    c0087Fi2.A03 = true;
                    return;
                }
                A0F = "SavedStateRegistry was already restored.";
            }
        } else {
            A0F = AnonymousClass00.A0F(c0096Kb.A02, AnonymousClass00.A0N("performRestore cannot be called when owner is "));
        }
        throw AnonymousClass00.A0A(A0F.toString());
    }

    public C0088Fk(KK kk) {
        this.A02 = kk;
    }
}
