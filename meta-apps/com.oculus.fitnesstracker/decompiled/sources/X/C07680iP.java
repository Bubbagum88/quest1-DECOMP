package X;

import android.view.View;

/* renamed from: X.0iP, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C07680iP {
    public static int A00(View view, View view2, AbstractC07660iM abstractC07660iM, AbstractC06950gr abstractC06950gr, C07060h3 c07060h3, boolean z) {
        if (abstractC06950gr.getChildCount() == 0 || c07060h3.A00() == 0 || view == null || view2 == null) {
            return 0;
        }
        if (!z) {
            return Math.abs(abstractC06950gr.getPosition(view) - abstractC06950gr.getPosition(view2)) + 1;
        }
        return Math.min(abstractC07660iM.A03(), abstractC07660iM.A04(view2) - abstractC07660iM.A07(view));
    }

    public static int A01(View view, View view2, AbstractC07660iM abstractC07660iM, AbstractC06950gr abstractC06950gr, C07060h3 c07060h3, boolean z) {
        int A00;
        if (abstractC06950gr.getChildCount() == 0 || (A00 = c07060h3.A00()) == 0 || view == null || view2 == null) {
            return 0;
        }
        return z ? (int) (((abstractC07660iM.A04(view2) - abstractC07660iM.A07(view)) / (Math.abs(abstractC06950gr.getPosition(view) - abstractC06950gr.getPosition(view2)) + 1)) * c07060h3.A00()) : A00;
    }

    public static int A02(View view, View view2, AbstractC07660iM abstractC07660iM, AbstractC06950gr abstractC06950gr, C07060h3 c07060h3, boolean z, boolean z2) {
        if (abstractC06950gr.getChildCount() == 0 || c07060h3.A00() == 0 || view == null || view2 == null) {
            return 0;
        }
        int max = z2 ? Math.max(0, (c07060h3.A00() - Math.max(abstractC06950gr.getPosition(view), abstractC06950gr.getPosition(view2))) - 1) : Math.max(0, Math.min(abstractC06950gr.getPosition(view), abstractC06950gr.getPosition(view2)));
        if (z) {
            return Math.round((max * (Math.abs(abstractC07660iM.A04(view2) - abstractC07660iM.A07(view)) / (Math.abs(abstractC06950gr.getPosition(view) - abstractC06950gr.getPosition(view2)) + 1))) + (abstractC07660iM.A02() - abstractC07660iM.A07(view)));
        }
        return max;
    }
}
