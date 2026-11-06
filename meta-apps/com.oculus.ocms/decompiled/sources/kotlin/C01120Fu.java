package kotlin;

import android.os.Bundle;
import androidx.annotation.MainThread;
import java.util.Map;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u00000\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000b\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0004\u0018\u0000 \u00122\u00020\u0001:\u0001\u0012B\u000f\b\u0002\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004J\b\u0010\u000b\u001a\u00020\fH\u0007J\u0012\u0010\r\u001a\u00020\f2\b\u0010\u000e\u001a\u0004\u0018\u00010\u000fH\u0007J\u0010\u0010\u0010\u001a\u00020\f2\u0006\u0010\u0011\u001a\u00020\u000fH\u0007R\u000e\u0010\u0005\u001a\u00020\u0006X\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u0011\u0010\u0007\u001a\u00020\b¢\u0006\b\n\u0000\u001a\u0004\b\t\u0010\n¨\u0006\u0013"}, d2 = {"Landroidx/savedstate/SavedStateRegistryController;", "", "owner", "Landroidx/savedstate/SavedStateRegistryOwner;", "(Landroidx/savedstate/SavedStateRegistryOwner;)V", "attached", "", "savedStateRegistry", "Landroidx/savedstate/SavedStateRegistry;", "getSavedStateRegistry", "()Landroidx/savedstate/SavedStateRegistry;", "performAttach", "", "performRestore", "savedState", "Landroid/os/Bundle;", "performSave", "outBundle", "Companion", "savedstate_release"}, k = 1, mv = {1, 6, 0}, xi = 48)
/* renamed from: X.0Fu, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C01120Fu {
    public boolean A00;

    @NotNull
    public final C01100Fs A01 = new C01100Fs();

    @NotNull
    public final C0VG A02;

    @MainThread
    public final void A01(@NotNull Bundle bundle) {
        C0Z0.A06(bundle, 0);
        C01100Fs c01100Fs = this.A01;
        Bundle bundleA05 = AnonymousClass000.A05();
        Bundle bundle2 = c01100Fs.A00;
        if (bundle2 != null) {
            bundleA05.putAll(bundle2);
        }
        AnonymousClass031<String, C0Fr> anonymousClass031 = c01100Fs.A05;
        C0WW c0ww = new C0WW(anonymousClass031);
        anonymousClass031.A03.put(c0ww, false);
        while (c0ww.hasNext()) {
            Map.Entry entry = (Map.Entry) c0ww.next();
            bundleA05.putBundle((String) entry.getKey(), ((C0Fr) entry.getValue()).A5x());
        }
        if (bundleA05.isEmpty()) {
            return;
        }
        bundle.putBundle("androidx.lifecycle.BundlableSavedStateRegistry.key", bundleA05);
    }

    /* JADX WARN: Removed duplicated region for block: B:11:0x004a  */
    /* JADX WARN: Removed duplicated region for block: B:21:0x0069  */
    @androidx.annotation.MainThread
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A00(@org.jetbrains.annotations.Nullable android.os.Bundle r6) {
        /*
            r5 = this;
            boolean r0 = r5.A00
            if (r0 != 0) goto L33
            X.0VG r4 = r5.A02
            X.0Dw r3 = r4.getLifecycle()
            kotlin.C0Z0.A03(r3)
            r0 = r3
            X.0VW r0 = (kotlin.C0VW) r0
            X.0Dv r1 = r0.A02
            X.0Dv r0 = kotlin.EnumC00990Dv.INITIALIZED
            r2 = 1
            if (r1 != r0) goto L79
            androidx.savedstate.Recreator r0 = new androidx.savedstate.Recreator
            r0.<init>(r4)
            r3.A04(r0)
            X.0Fs r1 = r5.A01
            boolean r0 = r1.A01
            r0 = r0 ^ 1
            if (r0 == 0) goto L76
            androidx.savedstate.-$$Lambda$SavedStateRegistry$CqP5hIcoHyJUbYEbKEjMbQCsJTE r0 = new androidx.savedstate.-$$Lambda$SavedStateRegistry$CqP5hIcoHyJUbYEbKEjMbQCsJTE
            r0.<init>()
            r3.A04(r0)
            r1.A01 = r2
            r5.A00 = r2
        L33:
            X.0VG r0 = r5.A02
            X.0Dw r2 = r0.getLifecycle()
            kotlin.C0Z0.A03(r2)
            X.0VW r2 = (kotlin.C0VW) r2
            X.0Dv r1 = r2.A02
            X.0Dv r0 = kotlin.EnumC00990Dv.STARTED
            boolean r0 = r1.isAtLeast(r0)
            r0 = r0 ^ 1
            if (r0 == 0) goto L69
            X.0Fs r2 = r5.A01
            boolean r0 = r2.A01
            if (r0 == 0) goto L66
            boolean r0 = r2.A03
            r1 = 1
            r0 = r0 ^ 1
            if (r0 == 0) goto L7c
            if (r6 == 0) goto L64
            java.lang.String r0 = "androidx.lifecycle.BundlableSavedStateRegistry.key"
            android.os.Bundle r0 = r6.getBundle(r0)
        L5f:
            r2.A00 = r0
            r2.A03 = r1
            return
        L64:
            r0 = 0
            goto L5f
        L66:
            java.lang.String r0 = "You must call performAttach() before calling performRestore(Bundle)."
            goto L7e
        L69:
            java.lang.String r0 = "performRestore cannot be called when owner is "
            java.lang.StringBuilder r1 = kotlin.AnonymousClass000.A0Y(r0)
            X.0Dv r0 = r2.A02
            java.lang.String r0 = kotlin.AnonymousClass000.A0O(r0, r1)
            goto L7e
        L76:
            java.lang.String r0 = "SavedStateRegistry was already attached."
            goto L7e
        L79:
            java.lang.String r0 = "Restarter must be created only during owner's initialization stage"
            goto L7e
        L7c:
            java.lang.String r0 = "SavedStateRegistry was already restored."
        L7e:
            java.lang.String r0 = r0.toString()
            java.lang.IllegalStateException r0 = kotlin.AnonymousClass000.A0H(r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C01120Fu.A00(android.os.Bundle):void");
    }

    public C01120Fu(C0VG c0vg) {
        this.A02 = c0vg;
    }
}
