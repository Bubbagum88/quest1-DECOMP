package X;

import android.view.View;
import android.view.WindowInsets;

/* renamed from: X.257, reason: invalid class name */
/* loaded from: classes.dex */
public class AnonymousClass257 extends AnonymousClass254 {
    public static final C431324y A00;

    static {
        WindowInsets windowInsets = WindowInsets.CONSUMED;
        C431324y c431324y = C431324y.A01;
        windowInsets.getClass();
        A00 = new C431324y(windowInsets);
    }

    public AnonymousClass257(C431324y c431324y, WindowInsets windowInsets) {
        super(c431324y, windowInsets);
    }

    public static int A04(int i) {
        int iStatusBars;
        int i2 = 0;
        int i3 = 1;
        do {
            if ((i & i3) != 0) {
                if (i3 == 1) {
                    iStatusBars = WindowInsets.Type.statusBars();
                } else if (i3 == 2) {
                    iStatusBars = WindowInsets.Type.navigationBars();
                } else if (i3 == 4) {
                    iStatusBars = WindowInsets.Type.captionBar();
                } else if (i3 == 8) {
                    iStatusBars = WindowInsets.Type.ime();
                } else if (i3 == 16) {
                    iStatusBars = WindowInsets.Type.systemGestures();
                } else if (i3 == 32) {
                    iStatusBars = WindowInsets.Type.mandatorySystemGestures();
                } else if (i3 == 64) {
                    iStatusBars = WindowInsets.Type.tappableElement();
                } else if (i3 == 128) {
                    iStatusBars = WindowInsets.Type.displayCutout();
                }
                i2 |= iStatusBars;
            }
            i3 <<= 1;
        } while (i3 <= 512);
        return i2;
    }

    @Override // X.C430924u
    public AnonymousClass255 A0O(int i) {
        return AnonymousClass255.A01(this.A0A.getInsets(A04(i)));
    }

    @Override // X.C24l, X.C430924u
    public final void A0P(View view) {
    }

    @Override // X.C430924u
    public boolean A0Q(int i) {
        return this.A0A.isVisible(A04(i));
    }

    @Override // X.C24l
    public AnonymousClass255 A0R(int i) {
        return AnonymousClass255.A01(this.A0A.getInsetsIgnoringVisibility(A04(i)));
    }
}
