package kotlin;

import androidx.annotation.Nullable;

/* renamed from: X.3xk, reason: invalid class name */
/* loaded from: classes2.dex */
public class C3xk implements C0Eg, InterfaceC16413xv<AbstractC01500Ee<?>> {
    public C0EY A00;
    public final C3xj<AbstractC01500Ee<?>> A01;

    @Override // kotlin.InterfaceC16413xv
    public final /* bridge */ /* synthetic */ void A1D(AbstractC01500Ee<?> abstractC01500Ee) {
        AbstractC01500Ee<?> abstractC01500Ee2 = abstractC01500Ee;
        C0EY c0ey = this.A00;
        if (c0ey != null) {
            abstractC01500Ee2.A06(c0ey, this);
        }
    }

    @Override // kotlin.InterfaceC16413xv
    public final /* bridge */ /* synthetic */ void A7v(AbstractC01500Ee<?> abstractC01500Ee) {
        abstractC01500Ee.A09(this);
    }

    @Override // kotlin.InterfaceC16413xv
    public final void A8l(C0EY c0ey) {
        AbstractC01500Ee<?> abstractC01500Ee = this.A01.A00;
        if (abstractC01500Ee != null) {
            if (this.A00 != null) {
                abstractC01500Ee.A09(this);
            }
            if (c0ey != null) {
                abstractC01500Ee.A06(c0ey, this);
            }
        }
        this.A00 = c0ey;
    }

    @Override // kotlin.C0Eg
    public final void onChanged(@Nullable Object obj) {
        C3xj<AbstractC01500Ee<?>> c3xj = this.A01;
        C3xa c3xa = (C3xa) c3xj.get();
        if (c3xa == null) {
            c3xj.A00();
        } else {
            c3xa.handleFieldChange(c3xj.A02, c3xj.A00, 0);
        }
    }

    public C3xk(C3xa c3xa, int i) {
        this.A01 = new C3xj<>(this, c3xa, i);
    }
}
