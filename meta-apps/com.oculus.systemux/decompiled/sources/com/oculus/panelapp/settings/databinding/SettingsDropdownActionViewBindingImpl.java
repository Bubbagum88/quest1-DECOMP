package com.oculus.panelapp.settings.databinding;

import android.content.res.Resources;
import android.util.SparseIntArray;
import android.view.View;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.DataBindingComponent;
import androidx.databinding.ViewDataBinding;
import com.oculus.ocui.OCSelect;
import com.oculus.panelapp.settings.BR;
import com.oculus.panelapp.settings.ui.SettingsDropdownActionType;

/* loaded from: classes2.dex */
public class SettingsDropdownActionViewBindingImpl extends SettingsDropdownActionViewBinding {

    @Nullable
    private static final ViewDataBinding.IncludedLayouts sIncludes = null;

    @Nullable
    private static final SparseIntArray sViewsWithIds = null;
    private long mDirtyFlags;

    public SettingsDropdownActionViewBindingImpl(@Nullable DataBindingComponent dataBindingComponent, @NonNull View view) {
        this(dataBindingComponent, view, mapBindings(dataBindingComponent, view, 1, sIncludes, sViewsWithIds));
    }

    private SettingsDropdownActionViewBindingImpl(DataBindingComponent dataBindingComponent, View view, Object[] objArr) {
        super(dataBindingComponent, view, 1, (OCSelect) objArr[0]);
        this.mDirtyFlags = -1L;
        this.dropdown.setTag(null);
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
        if (BR.dropdownAction != i) {
            return false;
        }
        setDropdownAction((SettingsDropdownActionType) obj);
        return true;
    }

    @Override // com.oculus.panelapp.settings.databinding.SettingsDropdownActionViewBinding
    public void setDropdownAction(@Nullable SettingsDropdownActionType settingsDropdownActionType) {
        updateRegistration(0, settingsDropdownActionType);
        this.mDropdownAction = settingsDropdownActionType;
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        notifyPropertyChanged(BR.dropdownAction);
        super.requestRebind();
    }

    @Override // androidx.databinding.ViewDataBinding
    protected boolean onFieldChange(int i, Object obj, int i2) {
        if (i != 0) {
            return false;
        }
        return onChangeDropdownAction((SettingsDropdownActionType) obj, i2);
    }

    private boolean onChangeDropdownAction(SettingsDropdownActionType settingsDropdownActionType, int i) {
        if (i == BR._all) {
            synchronized (this) {
                this.mDirtyFlags |= 1;
            }
            return true;
        }
        if (i != BR.currentItem) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 2;
        }
        return true;
    }

    @Override // androidx.databinding.ViewDataBinding
    protected void executeBindings() throws Resources.NotFoundException {
        long j;
        synchronized (this) {
            j = this.mDirtyFlags;
            this.mDirtyFlags = 0L;
        }
        Object currentItem = null;
        SettingsDropdownActionType settingsDropdownActionType = this.mDropdownAction;
        long j2 = j & 7;
        if (j2 != 0 && settingsDropdownActionType != null) {
            currentItem = settingsDropdownActionType.getCurrentItem();
        }
        if (j2 != 0) {
            this.dropdown.setSelectedItem(currentItem);
        }
    }
}
