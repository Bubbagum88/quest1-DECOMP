package X;

import android.view.View;

/* renamed from: X.1LQ, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1LQ {
    public static int A00(View view, View view2, C1LO c1lo, C1L1 c1l1, C1LI c1li, boolean z) {
        if (c1l1.A0T() == 0 || c1li.A00() == 0 || view == null || view2 == null) {
            return 0;
        }
        if (!z) {
            return Math.abs(C1L1.A02(view) - C1L1.A02(view2)) + 1;
        }
        return Math.min(c1lo.A04(), c1lo.A05(view2) - c1lo.A08(view));
    }

    public static int A01(View view, View view2, C1LO c1lo, C1L1 c1l1, C1LI c1li, boolean z) {
        int A00;
        if (c1l1.A0T() == 0 || (A00 = c1li.A00()) == 0 || view == null || view2 == null) {
            return 0;
        }
        return z ? (int) (((c1lo.A05(view2) - c1lo.A08(view)) / (Math.abs(C1L1.A02(view) - C1L1.A02(view2)) + 1)) * c1li.A00()) : A00;
    }

    public static int A02(View view, View view2, C1LO c1lo, C1L1 c1l1, C1LI c1li, boolean z, boolean z2) {
        if (c1l1.A0T() == 0 || c1li.A00() == 0 || view == null || view2 == null) {
            return 0;
        }
        int max = z2 ? Math.max(0, (c1li.A00() - Math.max(C1L1.A02(view), C1L1.A02(view2))) - 1) : Math.max(0, Math.min(C1L1.A02(view), C1L1.A02(view2)));
        if (z) {
            return Math.round((max * (Math.abs(c1lo.A05(view2) - c1lo.A08(view)) / (Math.abs(C1L1.A02(view) - C1L1.A02(view2)) + 1))) + (c1lo.A03() - c1lo.A08(view)));
        }
        return max;
    }
}
