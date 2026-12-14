package X;

import android.view.DisplayCutout;
import android.view.WindowInsets;

/* renamed from: X.07C, reason: invalid class name */
/* loaded from: classes.dex */
public class C07C extends C0Ev {
    @Override // X.AnonymousClass096
    public final boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (!(obj instanceof C07C)) {
            return false;
        }
        C03640Sz c03640Sz = (C03640Sz) obj;
        return C002304n.A00(this.A04, c03640Sz.A04) && C002304n.A00(((C03640Sz) this).A00, c03640Sz.A00);
    }

    @Override // X.AnonymousClass096
    public final C004507f A06() {
        DisplayCutout displayCutout = this.A04.getDisplayCutout();
        if (displayCutout == null) {
            return null;
        }
        return new C004507f(displayCutout);
    }

    @Override // X.AnonymousClass096
    public final AnonymousClass098 A07() {
        return new AnonymousClass098(this.A04.consumeDisplayCutout());
    }

    @Override // X.AnonymousClass096
    public final int hashCode() {
        return this.A04.hashCode();
    }

    public C07C(final AnonymousClass098 anonymousClass098, final WindowInsets windowInsets) {
        new C03640Sz(anonymousClass098, windowInsets) { // from class: X.0Ev
            public C002504p A00 = null;

            @Override // X.AnonymousClass096
            public final C002504p A04() {
                C002504p c002504p = this.A00;
                if (c002504p != null) {
                    return c002504p;
                }
                WindowInsets windowInsets2 = this.A04;
                C002504p A00 = C002504p.A00(windowInsets2.getStableInsetLeft(), windowInsets2.getStableInsetTop(), windowInsets2.getStableInsetRight(), windowInsets2.getStableInsetBottom());
                this.A00 = A00;
                return A00;
            }

            @Override // X.AnonymousClass096
            public final AnonymousClass098 A08() {
                return new AnonymousClass098(this.A04.consumeStableInsets());
            }

            @Override // X.AnonymousClass096
            public final AnonymousClass098 A09() {
                return new AnonymousClass098(this.A04.consumeSystemWindowInsets());
            }

            @Override // X.AnonymousClass096
            public final boolean A0B() {
                return this.A04.isConsumed();
            }

            @Override // X.AnonymousClass096
            public void A0A(C002504p c002504p) {
                this.A00 = c002504p;
            }
        };
    }
}
