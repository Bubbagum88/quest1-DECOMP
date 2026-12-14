package X;

import android.view.View;
import android.view.WindowInsets;

/* renamed from: X.01q, reason: invalid class name */
/* loaded from: classes.dex */
public final class C01q extends C03y {
    public static final AnonymousClass098 A00 = new AnonymousClass098(WindowInsets.CONSUMED);

    public static int A00(int i) {
        int statusBars;
        int i2 = 0;
        int i3 = 1;
        do {
            if ((i & i3) != 0) {
                if (i3 == 1) {
                    statusBars = WindowInsets.Type.statusBars();
                } else if (i3 == 2) {
                    statusBars = WindowInsets.Type.navigationBars();
                } else if (i3 == 4) {
                    statusBars = WindowInsets.Type.captionBar();
                } else if (i3 == 8) {
                    statusBars = WindowInsets.Type.ime();
                } else if (i3 == 16) {
                    statusBars = WindowInsets.Type.systemGestures();
                } else if (i3 == 32) {
                    statusBars = WindowInsets.Type.mandatorySystemGestures();
                } else if (i3 == 64) {
                    statusBars = WindowInsets.Type.tappableElement();
                } else if (i3 == 128) {
                    statusBars = WindowInsets.Type.displayCutout();
                }
                i2 |= statusBars;
            }
            i3 <<= 1;
        } while (i3 <= 256);
        return i2;
    }

    @Override // X.C03640Sz, X.AnonymousClass096
    public final void A0F(View view) {
    }

    @Override // X.C03640Sz, X.AnonymousClass096
    public final C002504p A0D(int i) {
        return C002504p.A01(this.A04.getInsets(A00(i)));
    }

    @Override // X.C03640Sz, X.AnonymousClass096
    public final boolean A0J(int i) {
        return this.A04.isVisible(A00(i));
    }

    public C01q(AnonymousClass098 anonymousClass098, WindowInsets windowInsets) {
        super(anonymousClass098, windowInsets);
    }
}
