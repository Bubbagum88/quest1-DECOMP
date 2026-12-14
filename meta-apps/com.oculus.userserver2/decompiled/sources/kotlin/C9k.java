package kotlin;

import androidx.annotation.NonNull;
import androidx.fragment.app.Fragment;

/* renamed from: X.9k, reason: invalid class name */
/* loaded from: classes.dex */
public final class C9k implements EJ, KK {
    public C0096Kb A00 = null;
    public C0088Fk A01 = null;
    public final Fragment A02;
    public final EI A03;

    public final void A00() {
        if (this.A00 == null) {
            this.A00 = new C0096Kb(this);
            this.A01 = new C0088Fk(this);
        }
    }

    public C9k(@NonNull Fragment fragment, @NonNull EI ei) {
        this.A02 = fragment;
        this.A03 = ei;
    }

    @Override // kotlin.E0
    @NonNull
    public final AbstractC0073Dy getLifecycle() {
        A00();
        return this.A00;
    }

    @Override // kotlin.KK
    @NonNull
    public final C0087Fi getSavedStateRegistry() {
        A00();
        return this.A01.A01;
    }

    @Override // kotlin.EJ
    @NonNull
    public final EI getViewModelStore() {
        A00();
        return this.A03;
    }
}
