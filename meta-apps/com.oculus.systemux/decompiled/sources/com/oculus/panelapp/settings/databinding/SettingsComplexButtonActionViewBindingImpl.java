package com.oculus.panelapp.settings.databinding;

import android.util.SparseIntArray;
import android.view.View;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.DataBindingComponent;
import androidx.databinding.ViewDataBinding;
import androidx.databinding.adapters.TextViewBindingAdapter;
import com.oculus.ocui.OCButton;
import com.oculus.panelapp.settings.BR;
import com.oculus.panelapp.settings.ui.SettingsComplexButtonActionType;

/* loaded from: classes2.dex */
public class SettingsComplexButtonActionViewBindingImpl extends SettingsComplexButtonActionViewBinding {

    @Nullable
    private static final ViewDataBinding.IncludedLayouts sIncludes = null;

    @Nullable
    private static final SparseIntArray sViewsWithIds = null;
    private long mDirtyFlags;

    public SettingsComplexButtonActionViewBindingImpl(@Nullable DataBindingComponent dataBindingComponent, @NonNull View view) {
        this(dataBindingComponent, view, mapBindings(dataBindingComponent, view, 1, sIncludes, sViewsWithIds));
    }

    private SettingsComplexButtonActionViewBindingImpl(DataBindingComponent dataBindingComponent, View view, Object[] objArr) {
        super(dataBindingComponent, view, 1, (OCButton) objArr[0]);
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
        if (BR.complexButtonActionType != i) {
            return false;
        }
        setComplexButtonActionType((SettingsComplexButtonActionType) obj);
        return true;
    }

    @Override // com.oculus.panelapp.settings.databinding.SettingsComplexButtonActionViewBinding
    public void setComplexButtonActionType(@Nullable SettingsComplexButtonActionType settingsComplexButtonActionType) {
        updateRegistration(0, settingsComplexButtonActionType);
        this.mComplexButtonActionType = settingsComplexButtonActionType;
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        notifyPropertyChanged(BR.complexButtonActionType);
        super.requestRebind();
    }

    @Override // androidx.databinding.ViewDataBinding
    protected boolean onFieldChange(int i, Object obj, int i2) {
        if (i != 0) {
            return false;
        }
        return onChangeComplexButtonActionType((SettingsComplexButtonActionType) obj, i2);
    }

    private boolean onChangeComplexButtonActionType(SettingsComplexButtonActionType settingsComplexButtonActionType, int i) {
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
        boolean enabled = false;
        SettingsComplexButtonActionType settingsComplexButtonActionType = this.mComplexButtonActionType;
        String title = null;
        long j2 = j & 3;
        if (j2 != 0 && settingsComplexButtonActionType != null) {
            enabled = settingsComplexButtonActionType.getEnabled();
            title = settingsComplexButtonActionType.getTitle();
        }
        if (j2 != 0) {
            TextViewBindingAdapter.setText(this.button, title);
            this.button.setEnabled(enabled);
        }
    }
}
