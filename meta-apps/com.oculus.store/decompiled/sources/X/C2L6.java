package X;

import android.os.Build;
import android.view.View;
import android.view.Window;

/* renamed from: X.2L6, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2L6 {
    public final C24V A00;

    public C2L6(View view, final Window window) {
        final C2LX c2lx = new C2LX(view);
        int i = Build.VERSION.SDK_INT;
        this.A00 = i >= 35 ? new C2L4(window, c2lx, this) { // from class: X.2L7
            @Override // X.C2L4, X.C24V
            public final void A03(int i2) {
                this.A01.setSystemBarsBehavior(i2);
            }

            @Override // X.C2L4, X.C24V
            public final void A05(boolean z) {
                this.A01.setSystemBarsAppearance(z ? 16 : 0, 16);
            }

            @Override // X.C2L4, X.C24V
            public final void A06(boolean z) {
                this.A01.setSystemBarsAppearance(z ? 8 : 0, 8);
            }

            @Override // X.C2L4, X.C24V
            public final boolean A07() {
                return AnonymousClass002.A1I(this.A01.getSystemBarsAppearance() & 8);
            }
        } : i >= 30 ? new C2L4(window, c2lx, this) : new C2LP(window, c2lx);
    }
}
