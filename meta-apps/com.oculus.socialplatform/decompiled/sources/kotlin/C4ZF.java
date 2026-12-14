package kotlin;

import android.view.View;

/* renamed from: X.4ZF, reason: invalid class name */
/* loaded from: classes3.dex */
public final class C4ZF {
    public static int A00(View view, View view2, C4Z5 c4z5, AbstractC17204Xz abstractC17204Xz, C4YB c4yb, boolean z) {
        if (abstractC17204Xz.getChildCount() == 0 || c4yb.A00() == 0 || view == null || view2 == null) {
            return 0;
        }
        if (!z) {
            return Math.abs(abstractC17204Xz.getPosition(view) - abstractC17204Xz.getPosition(view2)) + 1;
        }
        return Math.min(c4z5.A06(), c4z5.A08(view2) - c4z5.A0B(view));
    }

    public static int A01(View view, View view2, C4Z5 c4z5, AbstractC17204Xz abstractC17204Xz, C4YB c4yb, boolean z) {
        int A00;
        if (abstractC17204Xz.getChildCount() == 0 || (A00 = c4yb.A00()) == 0 || view == null || view2 == null) {
            return 0;
        }
        return z ? (int) (((c4z5.A08(view2) - c4z5.A0B(view)) / (Math.abs(abstractC17204Xz.getPosition(view) - abstractC17204Xz.getPosition(view2)) + 1)) * c4yb.A00()) : A00;
    }

    public static int A02(View view, View view2, C4Z5 c4z5, AbstractC17204Xz abstractC17204Xz, C4YB c4yb, boolean z, boolean z2) {
        if (abstractC17204Xz.getChildCount() == 0 || c4yb.A00() == 0 || view == null || view2 == null) {
            return 0;
        }
        int max = z2 ? Math.max(0, (c4yb.A00() - Math.max(abstractC17204Xz.getPosition(view), abstractC17204Xz.getPosition(view2))) - 1) : Math.max(0, Math.min(abstractC17204Xz.getPosition(view), abstractC17204Xz.getPosition(view2)));
        if (z) {
            return Math.round((max * (Math.abs(c4z5.A08(view2) - c4z5.A0B(view)) / (Math.abs(abstractC17204Xz.getPosition(view) - abstractC17204Xz.getPosition(view2)) + 1))) + (c4z5.A05() - c4z5.A0B(view)));
        }
        return max;
    }
}
