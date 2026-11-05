package com.oculus.panelapp.anytimeui.databinding;

import android.util.SparseIntArray;
import android.view.View;
import android.widget.ImageView;
import android.widget.LinearLayout;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.databinding.DataBindingComponent;
import androidx.databinding.ViewDataBinding;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCHighlight;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.anytimeui.R;

/* loaded from: classes.dex */
public class AnytimeBarViewAppTileIaBindingImpl extends AnytimeBarViewAppTileIaBinding {

    @Nullable
    private static final ViewDataBinding.IncludedLayouts sIncludes = null;

    @Nullable
    private static final SparseIntArray sViewsWithIds = new SparseIntArray();
    private long mDirtyFlags;

    @Override // androidx.databinding.ViewDataBinding
    protected boolean onFieldChange(int i, Object obj, int i2) {
        return false;
    }

    @Override // androidx.databinding.ViewDataBinding
    public boolean setVariable(int i, @Nullable Object obj) {
        return true;
    }

    static {
        sViewsWithIds.put(R.id.active_app_indicator, 1);
        sViewsWithIds.put(R.id.tile, 2);
        sViewsWithIds.put(R.id.tile_text, 3);
        sViewsWithIds.put(R.id.app_button, 4);
        sViewsWithIds.put(R.id.app_highlight_tutorial, 5);
        sViewsWithIds.put(R.id.app_highlight_static, 6);
        sViewsWithIds.put(R.id.badge, 7);
        sViewsWithIds.put(R.id.numeric_badge_container, 8);
        sViewsWithIds.put(R.id.numeric_badge, 9);
    }

    public AnytimeBarViewAppTileIaBindingImpl(@Nullable DataBindingComponent dataBindingComponent, @NonNull View view) {
        this(dataBindingComponent, view, mapBindings(dataBindingComponent, view, 10, sIncludes, sViewsWithIds));
    }

    private AnytimeBarViewAppTileIaBindingImpl(DataBindingComponent dataBindingComponent, View view, Object[] objArr) {
        super(dataBindingComponent, view, 0, (View) objArr[1], (ConstraintLayout) objArr[0], (OCButton) objArr[4], (View) objArr[6], (OCHighlight) objArr[5], (ImageView) objArr[7], (OCTextView) objArr[9], (LinearLayout) objArr[8], (ImageView) objArr[2], (OCTextView) objArr[3]);
        this.mDirtyFlags = -1L;
        this.app.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    @Override // androidx.databinding.ViewDataBinding
    public void invalidateAll() {
        synchronized (this) {
            this.mDirtyFlags = 1L;
        }
        requestRebind();
    }

    @Override // androidx.databinding.ViewDataBinding
    public boolean hasPendingBindings() {
        synchronized (this) {
            return this.mDirtyFlags != 0;
        }
    }

    @Override // androidx.databinding.ViewDataBinding
    protected void executeBindings() {
        synchronized (this) {
            long j = this.mDirtyFlags;
            this.mDirtyFlags = 0L;
        }
    }
}
