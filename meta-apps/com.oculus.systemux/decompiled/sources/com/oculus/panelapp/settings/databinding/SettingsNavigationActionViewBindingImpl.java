package com.oculus.panelapp.settings.databinding;

import android.graphics.drawable.Drawable;
import android.util.SparseIntArray;
import android.view.View;
import android.widget.ImageView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.appcompat.content.res.AppCompatResources;
import androidx.databinding.DataBindingComponent;
import androidx.databinding.ViewDataBinding;
import androidx.databinding.adapters.ImageViewBindingAdapter;
import com.oculus.panelapp.settings.BR;
import com.oculus.panelapp.settings.R;
import com.oculus.panelapp.settings.ui.SettingsNavigationActionType;

/* loaded from: classes2.dex */
public class SettingsNavigationActionViewBindingImpl extends SettingsNavigationActionViewBinding {

    @Nullable
    private static final ViewDataBinding.IncludedLayouts sIncludes = null;

    @Nullable
    private static final SparseIntArray sViewsWithIds = null;
    private long mDirtyFlags;

    public SettingsNavigationActionViewBindingImpl(@Nullable DataBindingComponent dataBindingComponent, @NonNull View view) {
        this(dataBindingComponent, view, mapBindings(dataBindingComponent, view, 1, sIncludes, sViewsWithIds));
    }

    private SettingsNavigationActionViewBindingImpl(DataBindingComponent dataBindingComponent, View view, Object[] objArr) {
        super(dataBindingComponent, view, 1, (ImageView) objArr[0]);
        this.mDirtyFlags = -1L;
        this.button.setTag(null);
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
        if (BR.navigationActionType != i) {
            return false;
        }
        setNavigationActionType((SettingsNavigationActionType) obj);
        return true;
    }

    @Override // com.oculus.panelapp.settings.databinding.SettingsNavigationActionViewBinding
    public void setNavigationActionType(@Nullable SettingsNavigationActionType settingsNavigationActionType) {
        updateRegistration(0, settingsNavigationActionType);
        this.mNavigationActionType = settingsNavigationActionType;
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        notifyPropertyChanged(BR.navigationActionType);
        super.requestRebind();
    }

    @Override // androidx.databinding.ViewDataBinding
    protected boolean onFieldChange(int i, Object obj, int i2) {
        if (i != 0) {
            return false;
        }
        return onChangeNavigationActionType((SettingsNavigationActionType) obj, i2);
    }

    private boolean onChangeNavigationActionType(SettingsNavigationActionType settingsNavigationActionType, int i) {
        if (i != BR._all) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        return true;
    }

    @Override // androidx.databinding.ViewDataBinding
    protected void executeBindings() {
        long j;
        synchronized (this) {
            j = this.mDirtyFlags;
            this.mDirtyFlags = 0L;
        }
        Drawable drawable = null;
        SettingsNavigationActionType settingsNavigationActionType = this.mNavigationActionType;
        long j2 = j & 3;
        if (j2 != 0) {
            boolean zIsInternal = settingsNavigationActionType != null ? settingsNavigationActionType.isInternal() : false;
            if (j2 != 0) {
                j |= zIsInternal ? 8L : 4L;
            }
            drawable = AppCompatResources.getDrawable(this.button.getContext(), zIsInternal ? R.drawable.ocicon_button_chevron_right : R.drawable.ocicon_button_open_tab);
        }
        if ((j & 3) != 0) {
            ImageViewBindingAdapter.setImageDrawable(this.button, drawable);
        }
    }
}
