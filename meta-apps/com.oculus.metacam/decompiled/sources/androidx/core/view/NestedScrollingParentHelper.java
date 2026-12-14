package androidx.core.view;

import android.view.View;
import androidx.annotation.NonNull;

/* loaded from: classes.dex */
public abstract class NestedScrollingParentHelper {
    public int mNestedScrollAxesNonTouch;
    public int mNestedScrollAxesTouch;

    public abstract int getNestedScrollAxes();

    public abstract void onNestedScrollAccepted(@NonNull View view, @NonNull View view2, int i, int i2);

    public abstract void onStopNestedScroll(@NonNull View view, int i);
}
