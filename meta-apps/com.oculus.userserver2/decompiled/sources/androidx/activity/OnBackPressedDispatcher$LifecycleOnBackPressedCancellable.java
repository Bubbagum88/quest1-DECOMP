package androidx.activity;

import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import kotlin.AbstractC0073Dy;
import kotlin.C1T;
import kotlin.C1Z;
import kotlin.E0;
import kotlin.EnumC0071Dw;
import kotlin.Kc;
import kotlin.LE;
import kotlin.M4;

/* loaded from: classes.dex */
public class OnBackPressedDispatcher$LifecycleOnBackPressedCancellable implements C1T, Kc {

    @Nullable
    public C1T A00;
    public final LE A01;
    public final AbstractC0073Dy A02;
    public final /* synthetic */ C1Z A03;

    public OnBackPressedDispatcher$LifecycleOnBackPressedCancellable(@NonNull C1Z c1z, @NonNull LE le, AbstractC0073Dy abstractC0073Dy) {
        this.A03 = c1z;
        this.A02 = abstractC0073Dy;
        this.A01 = le;
        abstractC0073Dy.A04(this);
    }

    @Override // kotlin.Kc
    public final void A23(@NonNull EnumC0071Dw enumC0071Dw, @NonNull E0 e0) {
        if (enumC0071Dw == EnumC0071Dw.ON_START) {
            C1Z c1z = this.A03;
            OnBackPressedCallback onBackPressedCallback = this.A01;
            c1z.A00.add(onBackPressedCallback);
            M4 m4 = new M4(c1z, onBackPressedCallback);
            onBackPressedCallback.A00.add(m4);
            this.A00 = m4;
            return;
        }
        if (enumC0071Dw != EnumC0071Dw.ON_STOP) {
            if (enumC0071Dw == EnumC0071Dw.ON_DESTROY) {
                cancel();
            }
        } else {
            C1T c1t = this.A00;
            if (c1t != null) {
                c1t.cancel();
            }
        }
    }

    @Override // kotlin.C1T
    public final void cancel() {
        this.A02.A05(this);
        this.A01.A00.remove(this);
        C1T c1t = this.A00;
        if (c1t != null) {
            c1t.cancel();
            this.A00 = null;
        }
    }
}
