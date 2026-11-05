package com.oculus.panelapp.anytimeui.databinding;

import android.graphics.drawable.Drawable;
import android.util.SparseIntArray;
import android.view.View;
import android.widget.FrameLayout;
import android.widget.ImageView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.DataBindingComponent;
import androidx.databinding.ViewDataBinding;
import androidx.databinding.adapters.ImageViewBindingAdapter;
import com.oculus.panelapp.anytimeui.BR;
import com.oculus.panelapp.anytimeui.bar.ia.BarLayoutUtil;
import com.oculus.panelapp.anytimeui.bar.utils.BindingUtils;

/* loaded from: classes.dex */
public class AnytimeBarLibraryTileDraggableViewBindingImpl extends AnytimeBarLibraryTileDraggableViewBinding {

    @Nullable
    private static final ViewDataBinding.IncludedLayouts sIncludes = null;

    @Nullable
    private static final SparseIntArray sViewsWithIds = null;
    private long mDirtyFlags;

    @Override // androidx.databinding.ViewDataBinding
    protected boolean onFieldChange(int i, Object obj, int i2) {
        return false;
    }

    public AnytimeBarLibraryTileDraggableViewBindingImpl(@Nullable DataBindingComponent dataBindingComponent, @NonNull View view) {
        this(dataBindingComponent, view, mapBindings(dataBindingComponent, view, 2, sIncludes, sViewsWithIds));
    }

    private AnytimeBarLibraryTileDraggableViewBindingImpl(DataBindingComponent dataBindingComponent, View view, Object[] objArr) {
        super(dataBindingComponent, view, 0, (ImageView) objArr[1], (FrameLayout) objArr[0]);
        this.mDirtyFlags = -1L;
        this.buttonIcon.setTag(null);
        this.libraryBackground.setTag(null);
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

    @Override // com.oculus.panelapp.anytimeui.databinding.AnytimeBarLibraryTileDraggableViewBinding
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
        synchronized (this) {
            j = this.mDirtyFlags;
            this.mDirtyFlags = 0L;
        }
        BarLayoutUtil barLayoutUtil = this.mBarLayoutUtil;
        Drawable libraryDraggableViewIcon = null;
        int appTileSize = 0;
        long j2 = j & 3;
        if (j2 != 0 && barLayoutUtil != null) {
            libraryDraggableViewIcon = barLayoutUtil.getLibraryDraggableViewIcon();
            appTileSize = barLayoutUtil.getAppTileSize();
        }
        if (j2 != 0) {
            ImageViewBindingAdapter.setImageDrawable(this.buttonIcon, libraryDraggableViewIcon);
            float f = appTileSize;
            BindingUtils.setLayoutWidth(this.libraryBackground, f);
            BindingUtils.setLayoutHeight(this.libraryBackground, f);
        }
    }
}
