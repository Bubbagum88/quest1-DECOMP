package com.oculus.panelapp.quicksettings.databinding;

import android.graphics.drawable.Drawable;
import android.util.SparseIntArray;
import android.view.View;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.DataBindingComponent;
import androidx.databinding.ViewDataBinding;
import androidx.databinding.adapters.TextViewBindingAdapter;
import androidx.databinding.adapters.ViewBindingAdapter;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.quicksettings.BR;
import com.oculus.panelapp.quicksettings.QuickSettingsPrivacySidesheetPermission;

/* loaded from: classes2.dex */
public class AnytimeTabletQuickSettingsPrivacySidesheetPermissionBindingImpl extends AnytimeTabletQuickSettingsPrivacySidesheetPermissionBinding {

    @Nullable
    private static final ViewDataBinding.IncludedLayouts sIncludes = null;

    @Nullable
    private static final SparseIntArray sViewsWithIds = null;
    private long mDirtyFlags;

    @NonNull
    private final QuickSettingsPrivacySidesheetPermission mboundView0;

    @Override // androidx.databinding.ViewDataBinding
    protected boolean onFieldChange(int i, Object obj, int i2) {
        return false;
    }

    public AnytimeTabletQuickSettingsPrivacySidesheetPermissionBindingImpl(@Nullable DataBindingComponent dataBindingComponent, @NonNull View view) {
        this(dataBindingComponent, view, mapBindings(dataBindingComponent, view, 3, sIncludes, sViewsWithIds));
    }

    private AnytimeTabletQuickSettingsPrivacySidesheetPermissionBindingImpl(DataBindingComponent dataBindingComponent, View view, Object[] objArr) {
        super(dataBindingComponent, view, 0, (View) objArr[1], (OCTextView) objArr[2]);
        this.mDirtyFlags = -1L;
        this.icon.setTag(null);
        this.mboundView0 = (QuickSettingsPrivacySidesheetPermission) objArr[0];
        this.mboundView0.setTag(null);
        this.permissionName.setTag(null);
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
        if (BR.permissionName == i) {
            setPermissionName((String) obj);
        } else {
            if (BR.permissionIcon != i) {
                return false;
            }
            setPermissionIcon((Drawable) obj);
        }
        return true;
    }

    @Override // com.oculus.panelapp.quicksettings.databinding.AnytimeTabletQuickSettingsPrivacySidesheetPermissionBinding
    public void setPermissionName(@Nullable String str) {
        this.mPermissionName = str;
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        notifyPropertyChanged(BR.permissionName);
        super.requestRebind();
    }

    @Override // com.oculus.panelapp.quicksettings.databinding.AnytimeTabletQuickSettingsPrivacySidesheetPermissionBinding
    public void setPermissionIcon(@Nullable Drawable drawable) {
        this.mPermissionIcon = drawable;
        synchronized (this) {
            this.mDirtyFlags |= 2;
        }
        notifyPropertyChanged(BR.permissionIcon);
        super.requestRebind();
    }

    @Override // androidx.databinding.ViewDataBinding
    protected void executeBindings() {
        long j;
        synchronized (this) {
            j = this.mDirtyFlags;
            this.mDirtyFlags = 0L;
        }
        String str = this.mPermissionName;
        Drawable drawable = this.mPermissionIcon;
        long j2 = 5 & j;
        if ((j & 6) != 0) {
            ViewBindingAdapter.setBackground(this.icon, drawable);
        }
        if (j2 != 0) {
            TextViewBindingAdapter.setText(this.permissionName, str);
        }
    }
}
