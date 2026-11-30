package androidx.core.view;

import android.view.View;

/* loaded from: classes.dex */
public final class NestedScrollingParentHelper {
    public int mNestedScrollAxesNonTouch;
    public int mNestedScrollAxesTouch;

    public final void onNestedScrollAccepted(View view, View view2, int i) {
        onNestedScrollAccepted$6516cd95(i, 0);
    }

    public final void onNestedScrollAccepted$6516cd95(int i, int i2) {
        if (i2 == 1) {
            this.mNestedScrollAxesNonTouch = i;
        } else {
            this.mNestedScrollAxesTouch = i;
        }
    }

    public final int getNestedScrollAxes() {
        return this.mNestedScrollAxesTouch | this.mNestedScrollAxesNonTouch;
    }
}
