package kotlin;

import androidx.annotation.NonNull;

/* renamed from: X.0u4, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0u4<Z> implements C0JH<Z>, C0LW {
    public static final C09N<C0u4<?>> A04 = new C0rQ(new C0PD(20), new C0LV<C0u4<?>>() { // from class: X.0u5
        @Override // kotlin.C0LV
        public final /* bridge */ /* synthetic */ C0u4<?> A29() {
            return new C0u4<>();
        }
    }, C0LY.A00);
    public C0JH<Z> A00;
    public boolean A01;
    public boolean A02;
    public final AbstractC02400Lb A03 = new C0rP();

    public final synchronized void A00() {
        this.A03.A00();
        if (!this.A01) {
            throw AnonymousClass001.A0N("Already unlocked");
        }
        this.A01 = false;
        if (this.A02) {
            A7j();
        }
    }

    @Override // kotlin.C0JH
    public final synchronized void A7j() {
        this.A03.A00();
        this.A02 = true;
        if (!this.A01) {
            this.A00.A7j();
            this.A00 = null;
            A04.A7o(this);
        }
    }

    @Override // kotlin.C0JH
    @NonNull
    public final Class<Z> A4C() {
        return this.A00.A4C();
    }

    @Override // kotlin.C0JH
    @NonNull
    public final Z get() {
        return this.A00.get();
    }

    @Override // kotlin.C0JH
    public final int getSize() {
        return this.A00.getSize();
    }

    @Override // kotlin.C0LW
    @NonNull
    public final AbstractC02400Lb A4i() {
        return this.A03;
    }
}
