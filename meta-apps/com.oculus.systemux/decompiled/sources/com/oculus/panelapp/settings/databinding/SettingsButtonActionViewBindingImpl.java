package com.oculus.panelapp.settings.databinding;

import android.graphics.drawable.Drawable;
import android.util.SparseIntArray;
import android.view.View;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.DataBindingComponent;
import androidx.databinding.ViewDataBinding;
import androidx.databinding.adapters.TextViewBindingAdapter;
import com.oculus.ocui.OCButton;
import com.oculus.panelapp.settings.BR;
import com.oculus.panelapp.settings.ui.SettingsButtonActionType;

/* loaded from: classes2.dex */
public class SettingsButtonActionViewBindingImpl extends SettingsButtonActionViewBinding {

    @Nullable
    private static final ViewDataBinding.IncludedLayouts sIncludes = null;

    @Nullable
    private static final SparseIntArray sViewsWithIds = null;
    private long mDirtyFlags;

    public SettingsButtonActionViewBindingImpl(@Nullable DataBindingComponent dataBindingComponent, @NonNull View view) {
        this(dataBindingComponent, view, mapBindings(dataBindingComponent, view, 1, sIncludes, sViewsWithIds));
    }

    private SettingsButtonActionViewBindingImpl(DataBindingComponent dataBindingComponent, View view, Object[] objArr) {
        super(dataBindingComponent, view, 1, (OCButton) objArr[0]);
        this.mDirtyFlags = -1L;
        this.button.setTag(null);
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
        if (BR.buttonActionType != i) {
            return false;
        }
        setButtonActionType((SettingsButtonActionType) obj);
        return true;
    }

    @Override // com.oculus.panelapp.settings.databinding.SettingsButtonActionViewBinding
    public void setButtonActionType(@Nullable SettingsButtonActionType settingsButtonActionType) {
        updateRegistration(0, settingsButtonActionType);
        this.mButtonActionType = settingsButtonActionType;
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        notifyPropertyChanged(BR.buttonActionType);
        super.requestRebind();
    }

    @Override // androidx.databinding.ViewDataBinding
    protected boolean onFieldChange(int i, Object obj, int i2) {
        if (i != 0) {
            return false;
        }
        return onChangeButtonActionType((SettingsButtonActionType) obj, i2);
    }

    private boolean onChangeButtonActionType(SettingsButtonActionType settingsButtonActionType, int i) {
        if (i == BR._all) {
            synchronized (this) {
                this.mDirtyFlags |= 1;
            }
            return true;
        }
        if (i != BR.enabled) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 2;
        }
        return true;
    }

    @Override // androidx.databinding.ViewDataBinding
    protected void executeBindings() {
        long j;
        Drawable drawable;
        boolean enabled;
        synchronized (this) {
            j = this.mDirtyFlags;
            this.mDirtyFlags = 0L;
        }
        SettingsButtonActionType settingsButtonActionType = this.mButtonActionType;
        long j2 = 7 & j;
        String title = null;
        int maxWidth = 0;
        if (j2 != 0) {
            enabled = settingsButtonActionType != null ? settingsButtonActionType.getEnabled() : false;
            if ((j & 5) == 0 || settingsButtonActionType == null) {
                drawable = null;
            } else {
                maxWidth = settingsButtonActionType.getMaxWidth();
                Drawable icon = settingsButtonActionType.getIcon();
                title = settingsButtonActionType.getTitle();
                drawable = icon;
            }
        } else {
            drawable = null;
            enabled = false;
        }
        if ((j & 5) != 0) {
            TextViewBindingAdapter.setText(this.button, title);
            this.button.setMaxWidth(maxWidth);
            TextViewBindingAdapter.setDrawableStart(this.button, drawable);
        }
        if (j2 != 0) {
            this.button.setEnabled(enabled);
        }
    }
}
