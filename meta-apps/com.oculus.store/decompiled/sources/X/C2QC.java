package X;

import android.widget.AbsListView;

/* renamed from: X.2QC, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C2QC {
    public static void A00(AbsListView absListView, boolean z) {
        absListView.setSelectedChildViewEnabled(z);
    }

    public static boolean A01(AbsListView absListView) {
        return absListView.isSelectedChildViewEnabled();
    }
}
