package com.oculus.panelapp.settings.databinding;

import android.util.SparseIntArray;
import android.view.View;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.DataBindingComponent;
import androidx.databinding.ViewDataBinding;
import androidx.databinding.adapters.CompoundButtonBindingAdapter;
import com.oculus.ocui.OCToggle;
import com.oculus.panelapp.settings.BR;
import com.oculus.panelapp.settings.ui.SettingsToggleActionType;

/* loaded from: classes2.dex */
public class SettingsToggleActionViewBindingImpl extends SettingsToggleActionViewBinding {

    @Nullable
    private static final ViewDataBinding.IncludedLayouts sIncludes = null;

    @Nullable
    private static final SparseIntArray sViewsWithIds = null;
    private long mDirtyFlags;

    public SettingsToggleActionViewBindingImpl(@Nullable DataBindingComponent dataBindingComponent, @NonNull View view) {
        this(dataBindingComponent, view, mapBindings(dataBindingComponent, view, 1, sIncludes, sViewsWithIds));
    }

    private SettingsToggleActionViewBindingImpl(DataBindingComponent dataBindingComponent, View view, Object[] objArr) {
        super(dataBindingComponent, view, 1, (OCToggle) objArr[0]);
        this.mDirtyFlags = -1L;
        this.toggle.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    @Override // androidx.databinding.ViewDataBinding
    public void invalidateAll() {
        synchronized (this) {
            this.mDirtyFlags = 8L;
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
        if (BR.isEnabled == i) {
            setIsEnabled(((Boolean) obj).booleanValue());
        } else {
            if (BR.toggleAction != i) {
                return false;
            }
            setToggleAction((SettingsToggleActionType) obj);
        }
        return true;
    }

    @Override // com.oculus.panelapp.settings.databinding.SettingsToggleActionViewBinding
    public void setIsEnabled(boolean z) {
        this.mIsEnabled = z;
        synchronized (this) {
            this.mDirtyFlags |= 2;
        }
        notifyPropertyChanged(BR.isEnabled);
        super.requestRebind();
    }

    @Override // com.oculus.panelapp.settings.databinding.SettingsToggleActionViewBinding
    public void setToggleAction(@Nullable SettingsToggleActionType settingsToggleActionType) {
        updateRegistration(0, settingsToggleActionType);
        this.mToggleAction = settingsToggleActionType;
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        notifyPropertyChanged(BR.toggleAction);
        super.requestRebind();
    }

    @Override // androidx.databinding.ViewDataBinding
    protected boolean onFieldChange(int i, Object obj, int i2) {
        if (i != 0) {
            return false;
        }
        return onChangeToggleAction((SettingsToggleActionType) obj, i2);
    }

    private boolean onChangeToggleAction(SettingsToggleActionType settingsToggleActionType, int i) {
        if (i == BR._all) {
            synchronized (this) {
                this.mDirtyFlags |= 1;
            }
            return true;
        }
        if (i != BR.value) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 4;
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
        boolean value = false;
        boolean z = this.mIsEnabled;
        SettingsToggleActionType settingsToggleActionType = this.mToggleAction;
        long j2 = 10 & j;
        long j3 = j & 13;
        if (j3 != 0 && settingsToggleActionType != null) {
            value = settingsToggleActionType.getValue();
        }
        if (j3 != 0) {
            CompoundButtonBindingAdapter.setChecked(this.toggle, value);
        }
        if (j2 != 0) {
            this.toggle.setEnabled(z);
        }
    }
}
