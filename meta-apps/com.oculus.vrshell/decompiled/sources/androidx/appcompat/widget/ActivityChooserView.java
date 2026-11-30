package androidx.appcompat.widget;

import android.R;
import android.content.Context;
import android.graphics.drawable.Drawable;
import android.util.AttributeSet;
import android.view.ViewGroup;
import android.widget.LinearLayout;
import android.widget.PopupWindow;
import androidx.core.view.ActionProvider;

/* loaded from: classes.dex */
public final class ActivityChooserView extends ViewGroup {
    public final void setActivityChooserModel(ActivityChooserModel activityChooserModel) {
        throw null;
    }

    public final void setExpandActivityOverflowButtonDrawable(Drawable drawable) {
        throw null;
    }

    public final void setExpandActivityOverflowButtonContentDescription(int i) {
        getContext().getString(i);
        throw null;
    }

    public final void setProvider(ActionProvider actionProvider) {
        throw null;
    }

    @Override // android.view.ViewGroup, android.view.View
    protected final void onAttachedToWindow() {
        super.onAttachedToWindow();
        throw null;
    }

    @Override // android.view.ViewGroup, android.view.View
    protected final void onDetachedFromWindow() {
        super.onDetachedFromWindow();
        throw null;
    }

    @Override // android.view.View
    protected final void onMeasure(int i, int i2) {
        throw null;
    }

    @Override // android.view.ViewGroup, android.view.View
    protected final void onLayout(boolean z, int i, int i2, int i3, int i4) {
        throw null;
    }

    public final ActivityChooserModel getDataModel() {
        throw null;
    }

    public final void setOnDismissListener(PopupWindow.OnDismissListener onDismissListener) {
        throw null;
    }

    public final void setInitialActivityCount(int i) {
        throw null;
    }

    public final void setDefaultActionButtonContentDescription(int i) {
        throw null;
    }

    final ListPopupWindow getListPopupWindow() {
        throw null;
    }

    public static class InnerLayout extends LinearLayout {
        private static final int[] TINT_ATTRS = {R.attr.background};

        public InnerLayout(Context context, AttributeSet attributeSet) {
            super(context, attributeSet);
            TintTypedArray tintTypedArrayObtainStyledAttributes = TintTypedArray.obtainStyledAttributes(context, attributeSet, TINT_ATTRS);
            setBackgroundDrawable(tintTypedArrayObtainStyledAttributes.getDrawable(0));
            tintTypedArrayObtainStyledAttributes.mWrapped.recycle();
        }
    }
}
