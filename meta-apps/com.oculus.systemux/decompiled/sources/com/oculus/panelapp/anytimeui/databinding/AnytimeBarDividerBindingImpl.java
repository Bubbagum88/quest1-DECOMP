package com.oculus.panelapp.anytimeui.databinding;

import android.util.SparseIntArray;
import android.view.View;
import android.widget.ImageView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.DataBindingComponent;
import androidx.databinding.ViewDataBinding;
import com.oculus.panelapp.anytimeui.BR;
import com.oculus.panelapp.anytimeui.bar.ia.BarLayoutUtil;
import com.oculus.panelapp.anytimeui.bar.utils.BindingUtils;
import com.oculus.tablet.library.common.views.ViewBindingAdapters;

/* loaded from: classes.dex */
public class AnytimeBarDividerBindingImpl extends AnytimeBarDividerBinding {

    @Nullable
    private static final ViewDataBinding.IncludedLayouts sIncludes = null;

    @Nullable
    private static final SparseIntArray sViewsWithIds = null;
    private long mDirtyFlags;

    @Override // androidx.databinding.ViewDataBinding
    protected boolean onFieldChange(int i, Object obj, int i2) {
        return false;
    }

    public AnytimeBarDividerBindingImpl(@Nullable DataBindingComponent dataBindingComponent, @NonNull View view) {
        this(dataBindingComponent, view, mapBindings(dataBindingComponent, view, 1, sIncludes, sViewsWithIds));
    }

    private AnytimeBarDividerBindingImpl(DataBindingComponent dataBindingComponent, View view, Object[] objArr) {
        super(dataBindingComponent, view, 0, (ImageView) objArr[0]);
        this.mDirtyFlags = -1L;
        this.divider.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    @Override // androidx.databinding.ViewDataBinding
    public void invalidateAll() {
        synchronized (this) {
            this.mDirtyFlags = 2L;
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
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.barLayoutUtil != i) {
            return false;
        }
        setBarLayoutUtil((BarLayoutUtil) obj);
        return true;
    }

    @Override // com.oculus.panelapp.anytimeui.databinding.AnytimeBarDividerBinding
    public void setBarLayoutUtil(@Nullable BarLayoutUtil barLayoutUtil) {
        this.mBarLayoutUtil = barLayoutUtil;
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        notifyPropertyChanged(BR.barLayoutUtil);
        super.requestRebind();
    }

    @Override // androidx.databinding.ViewDataBinding
    protected void executeBindings() {
        long j;
        int dividerStartMargin;
        int dividerVerticalMargin;
        synchronized (this) {
            j = this.mDirtyFlags;
            this.mDirtyFlags = 0L;
        }
        BarLayoutUtil barLayoutUtil = this.mBarLayoutUtil;
        long j2 = j & 3;
        int dividerEndMargin = 0;
        if (j2 == 0 || barLayoutUtil == null) {
            dividerStartMargin = 0;
            dividerVerticalMargin = 0;
        } else {
            dividerEndMargin = barLayoutUtil.getDividerEndMargin();
            dividerVerticalMargin = barLayoutUtil.getDividerVerticalMargin();
            dividerStartMargin = barLayoutUtil.getDividerStartMargin();
        }
        if (j2 != 0) {
            BindingUtils.setLayoutMarginStart(this.divider, dividerStartMargin);
            BindingUtils.setLayoutMarginEnd(this.divider, dividerEndMargin);
            ViewBindingAdapters.setMarginVertical(this.divider, dividerVerticalMargin);
        }
    }
}
