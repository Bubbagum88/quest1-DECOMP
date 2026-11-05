package com.oculus.panelapp.settings.databinding;

import android.util.SparseIntArray;
import android.view.View;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.DataBindingComponent;
import androidx.databinding.ViewDataBinding;
import com.oculus.ocui.OCInfo;
import com.oculus.panelapp.settings.BR;
import com.oculus.panelapp.settings.ui.SettingsInfoBox;

/* loaded from: classes2.dex */
public class SettingsInfoBoxBindingImpl extends SettingsInfoBoxBinding {

    @Nullable
    private static final ViewDataBinding.IncludedLayouts sIncludes = null;

    @Nullable
    private static final SparseIntArray sViewsWithIds = null;
    private long mDirtyFlags;

    public SettingsInfoBoxBindingImpl(@Nullable DataBindingComponent dataBindingComponent, @NonNull View view) {
        this(dataBindingComponent, view, mapBindings(dataBindingComponent, view, 1, sIncludes, sViewsWithIds));
    }

    private SettingsInfoBoxBindingImpl(DataBindingComponent dataBindingComponent, View view, Object[] objArr) {
        super(dataBindingComponent, view, 1, (OCInfo) objArr[0]);
        this.mDirtyFlags = -1L;
        this.info.setTag(null);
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
        if (BR.infoBox != i) {
            return false;
        }
        setInfoBox((SettingsInfoBox) obj);
        return true;
    }

    @Override // com.oculus.panelapp.settings.databinding.SettingsInfoBoxBinding
    public void setInfoBox(@Nullable SettingsInfoBox settingsInfoBox) {
        updateRegistration(0, settingsInfoBox);
        this.mInfoBox = settingsInfoBox;
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        notifyPropertyChanged(BR.infoBox);
        super.requestRebind();
    }

    @Override // androidx.databinding.ViewDataBinding
    protected boolean onFieldChange(int i, Object obj, int i2) {
        if (i != 0) {
            return false;
        }
        return onChangeInfoBox((SettingsInfoBox) obj, i2);
    }

    private boolean onChangeInfoBox(SettingsInfoBox settingsInfoBox, int i) {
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
        SettingsInfoBox settingsInfoBox = this.mInfoBox;
        String infoUri = null;
        int info = 0;
        long j2 = j & 3;
        if (j2 != 0 && settingsInfoBox != null) {
            infoUri = settingsInfoBox.getInfoUri();
            info = settingsInfoBox.getInfo();
        }
        if (j2 != 0) {
            this.info.setText(info);
            this.info.setUri(infoUri);
        }
    }
}
