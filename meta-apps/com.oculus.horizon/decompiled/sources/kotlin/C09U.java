package kotlin;

import androidx.annotation.NonNull;
import androidx.fragment.app.Fragment;

/* renamed from: X.09U, reason: invalid class name */
/* loaded from: classes.dex */
public final class C09U implements InterfaceC01730Ea, InterfaceC07830pK, C0EB {
    public C0Zv A00 = null;
    public C0GS A01 = null;
    public final Fragment A02;
    public final C0EZ A03;

    public final void A00() {
        if (this.A00 == null) {
            this.A00 = new C0Zv(this);
            this.A01 = new C0GS(this);
        }
    }

    public C09U(@NonNull Fragment fragment, @NonNull C0EZ c0ez) {
        this.A02 = fragment;
        this.A03 = c0ez;
    }

    @Override // kotlin.C0EH
    @NonNull
    public final C0EF getLifecycle() {
        A00();
        return this.A00;
    }

    @Override // kotlin.InterfaceC07830pK
    @NonNull
    public final C0GQ getSavedStateRegistry() {
        A00();
        return this.A01.A01;
    }

    @Override // kotlin.InterfaceC01730Ea
    @NonNull
    public final C0EZ getViewModelStore() {
        A00();
        return this.A03;
    }
}
