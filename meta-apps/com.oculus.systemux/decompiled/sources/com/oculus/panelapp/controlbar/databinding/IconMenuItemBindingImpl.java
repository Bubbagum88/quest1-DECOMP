package com.oculus.panelapp.controlbar.databinding;

import android.util.SparseIntArray;
import android.view.View;
import android.widget.ImageView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.databinding.DataBindingComponent;
import androidx.databinding.ViewDataBinding;
import androidx.databinding.adapters.Converters;
import com.oculus.ocui.OCButton;
import com.oculus.panelapp.controlbar.BR;
import com.oculus.panelapp.controlbar.IconMenuItem;

/* loaded from: classes2.dex */
public class IconMenuItemBindingImpl extends IconMenuItemBinding {

    @Nullable
    private static final ViewDataBinding.IncludedLayouts sIncludes = null;

    @Nullable
    private static final SparseIntArray sViewsWithIds = null;
    private long mDirtyFlags;

    @Override // androidx.databinding.ViewDataBinding
    protected boolean onFieldChange(int i, Object obj, int i2) {
        return false;
    }

    public IconMenuItemBindingImpl(@Nullable DataBindingComponent dataBindingComponent, @NonNull View view) {
        this(dataBindingComponent, view, mapBindings(dataBindingComponent, view, 3, sIncludes, sViewsWithIds));
    }

    private IconMenuItemBindingImpl(DataBindingComponent dataBindingComponent, View view, Object[] objArr) {
        super(dataBindingComponent, view, 0, (ConstraintLayout) objArr[0], (OCButton) objArr[2], (ImageView) objArr[1]);
        this.mDirtyFlags = -1L;
        this.overflowMenuIconItem.setTag(null);
        this.overflowMenuIconItemButton.setTag(null);
        this.overflowMenuIconItemIcon.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    @Override // androidx.databinding.ViewDataBinding
    public void invalidateAll() {
        synchronized (this) {
            this.mDirtyFlags = 4L;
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
        if (BR.menuItem == i) {
            setMenuItem((IconMenuItem) obj);
        } else {
            if (BR.iconColor != i) {
                return false;
            }
            setIconColor(((Integer) obj).intValue());
        }
        return true;
    }

    @Override // com.oculus.panelapp.controlbar.databinding.IconMenuItemBinding
    public void setMenuItem(@Nullable IconMenuItem iconMenuItem) {
        this.mMenuItem = iconMenuItem;
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        notifyPropertyChanged(BR.menuItem);
        super.requestRebind();
    }

    @Override // com.oculus.panelapp.controlbar.databinding.IconMenuItemBinding
    public void setIconColor(int i) {
        this.mIconColor = i;
        synchronized (this) {
            this.mDirtyFlags |= 2;
        }
        notifyPropertyChanged(BR.iconColor);
        super.requestRebind();
    }

    @Override // androidx.databinding.ViewDataBinding
    protected void executeBindings() {
        long j;
        boolean enabled;
        synchronized (this) {
            j = this.mDirtyFlags;
            this.mDirtyFlags = 0L;
        }
        IconMenuItem iconMenuItem = this.mMenuItem;
        int i = this.mIconColor;
        long j2 = 5 & j;
        int icon = 0;
        if (j2 == 0 || iconMenuItem == null) {
            enabled = false;
        } else {
            icon = iconMenuItem.getIcon();
            enabled = iconMenuItem.getEnabled();
        }
        long j3 = j & 6;
        if (j2 != 0) {
            this.overflowMenuIconItemButton.setEnabled(enabled);
            this.overflowMenuIconItemIcon.setImageResource(icon);
        }
        if (j3 == 0 || getBuildSdkInt() < 21) {
            return;
        }
        this.overflowMenuIconItemIcon.setImageTintList(Converters.convertColorToColorStateList(i));
    }
}
