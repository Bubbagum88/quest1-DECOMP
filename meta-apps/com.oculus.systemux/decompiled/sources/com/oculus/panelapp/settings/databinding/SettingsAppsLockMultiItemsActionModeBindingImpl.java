package com.oculus.panelapp.settings.databinding;

import android.util.SparseIntArray;
import android.view.View;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.databinding.DataBindingComponent;
import androidx.databinding.ViewDataBinding;
import androidx.databinding.adapters.TextViewBindingAdapter;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.settings.BR;
import com.oculus.panelapp.settings.R;
import com.oculus.panelapp.settings.ui.AndroidSettingsViewModel;

/* loaded from: classes2.dex */
public class SettingsAppsLockMultiItemsActionModeBindingImpl extends SettingsAppsLockMultiItemsActionModeBinding {

    @Nullable
    private static final ViewDataBinding.IncludedLayouts sIncludes = null;

    @Nullable
    private static final SparseIntArray sViewsWithIds = new SparseIntArray();
    private long mDirtyFlags;

    static {
        sViewsWithIds.put(R.id.unlockSelected, 2);
        sViewsWithIds.put(R.id.lockSelected, 3);
    }

    public SettingsAppsLockMultiItemsActionModeBindingImpl(@Nullable DataBindingComponent dataBindingComponent, @NonNull View view) {
        this(dataBindingComponent, view, mapBindings(dataBindingComponent, view, 4, sIncludes, sViewsWithIds));
    }

    private SettingsAppsLockMultiItemsActionModeBindingImpl(DataBindingComponent dataBindingComponent, View view, Object[] objArr) {
        super(dataBindingComponent, view, 1, (ConstraintLayout) objArr[0], (OCButton) objArr[3], (OCTextView) objArr[1], (OCButton) objArr[2]);
        this.mDirtyFlags = -1L;
        this.actionMode.setTag(null);
        this.title.setTag(null);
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
        if (BR.viewModel != i) {
            return false;
        }
        setViewModel((AndroidSettingsViewModel) obj);
        return true;
    }

    @Override // com.oculus.panelapp.settings.databinding.SettingsAppsLockMultiItemsActionModeBinding
    public void setViewModel(@Nullable AndroidSettingsViewModel androidSettingsViewModel) {
        updateRegistration(0, androidSettingsViewModel);
        this.mViewModel = androidSettingsViewModel;
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        notifyPropertyChanged(BR.viewModel);
        super.requestRebind();
    }

    @Override // androidx.databinding.ViewDataBinding
    protected boolean onFieldChange(int i, Object obj, int i2) {
        if (i != 0) {
            return false;
        }
        return onChangeViewModel((AndroidSettingsViewModel) obj, i2);
    }

    private boolean onChangeViewModel(AndroidSettingsViewModel androidSettingsViewModel, int i) {
        if (i == BR._all) {
            synchronized (this) {
                this.mDirtyFlags |= 1;
            }
            return true;
        }
        if (i == BR.multiAppsLockItemActionHidden) {
            synchronized (this) {
                this.mDirtyFlags |= 2;
            }
            return true;
        }
        if (i != BR.multiAppsLockItemActionText) {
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
        AndroidSettingsViewModel androidSettingsViewModel = this.mViewModel;
        String multiAppsLockItemActionText = null;
        int i = 0;
        if ((15 & j) != 0) {
            long j2 = j & 11;
            if (j2 != 0) {
                boolean zIsMultiAppsLockItemActionHidden = androidSettingsViewModel != null ? androidSettingsViewModel.isMultiAppsLockItemActionHidden() : false;
                if (j2 != 0) {
                    j |= zIsMultiAppsLockItemActionHidden ? 32L : 16L;
                }
                if (zIsMultiAppsLockItemActionHidden) {
                    i = 8;
                }
            }
            if ((j & 13) != 0 && androidSettingsViewModel != null) {
                multiAppsLockItemActionText = androidSettingsViewModel.getMultiAppsLockItemActionText();
            }
        }
        if ((j & 11) != 0) {
            this.actionMode.setVisibility(i);
        }
        if ((j & 13) != 0) {
            TextViewBindingAdapter.setText(this.title, multiAppsLockItemActionText);
        }
    }
}
