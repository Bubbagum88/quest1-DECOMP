package kotlin;

import androidx.annotation.NonNull;
import androidx.fragment.app.Fragment;

/* renamed from: X.0Fx, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Fx implements C0EH, C0VG {
    public C0VW A00 = null;
    public C01120Fu A01 = null;
    public final Fragment A02;
    public final C0EG A03;

    public final void A00() {
        if (this.A00 == null) {
            this.A00 = new C0VW(this);
            this.A01 = new C01120Fu(this);
        }
    }

    public C0Fx(@NonNull Fragment fragment, @NonNull C0EG c0eg) {
        this.A02 = fragment;
        this.A03 = c0eg;
    }

    @Override // kotlin.InterfaceC01020Dy
    @NonNull
    public final AbstractC01000Dw getLifecycle() {
        A00();
        return this.A00;
    }

    @Override // kotlin.C0VG
    @NonNull
    public final C01100Fs getSavedStateRegistry() {
        A00();
        return this.A01.A01;
    }

    @Override // kotlin.C0EH
    @NonNull
    public final C0EG getViewModelStore() {
        A00();
        return this.A03;
    }
}
