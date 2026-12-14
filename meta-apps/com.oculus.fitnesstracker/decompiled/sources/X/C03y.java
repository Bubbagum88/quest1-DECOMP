package X;

import android.view.WindowInsets;

/* renamed from: X.03y, reason: invalid class name */
/* loaded from: classes.dex */
public class C03y extends C07C {
    public C002504p A00;
    public C002504p A01;
    public C002504p A02;

    @Override // X.C0Ev, X.AnonymousClass096
    public final void A0A(C002504p c002504p) {
    }

    @Override // X.AnonymousClass096
    public final C002504p A02() {
        C002504p c002504p = this.A00;
        if (c002504p != null) {
            return c002504p;
        }
        C002504p A01 = C002504p.A01(this.A04.getMandatorySystemGestureInsets());
        this.A00 = A01;
        return A01;
    }

    @Override // X.AnonymousClass096
    public final C002504p A03() {
        C002504p c002504p = this.A02;
        if (c002504p != null) {
            return c002504p;
        }
        C002504p A01 = C002504p.A01(this.A04.getTappableElementInsets());
        this.A02 = A01;
        return A01;
    }

    @Override // X.AnonymousClass096
    public final C002504p A05() {
        C002504p c002504p = this.A01;
        if (c002504p != null) {
            return c002504p;
        }
        C002504p A01 = C002504p.A01(this.A04.getSystemGestureInsets());
        this.A01 = A01;
        return A01;
    }

    @Override // X.C03640Sz, X.AnonymousClass096
    public final AnonymousClass098 A0E(int i, int i2, int i3, int i4) {
        return new AnonymousClass098(this.A04.inset(i, i2, i3, i4));
    }

    public C03y(AnonymousClass098 anonymousClass098, WindowInsets windowInsets) {
        super(anonymousClass098, windowInsets);
        this.A01 = null;
        this.A00 = null;
        this.A02 = null;
    }
}
