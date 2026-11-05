package com.oculus.panelapp.settings.databinding;

import android.util.SparseIntArray;
import android.view.View;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.Guideline;
import androidx.databinding.DataBindingComponent;
import androidx.databinding.ViewDataBinding;
import androidx.lifecycle.LifecycleOwner;
import com.oculus.ocui.OCBackButton;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCRecyclerView;
import com.oculus.ocui.OCSideNav;
import com.oculus.ocui.OCSpinner;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.settings.BR;
import com.oculus.panelapp.settings.R;
import com.oculus.panelapp.settings.sections.SettingsSection;
import com.oculus.panelapp.settings.ui.AndroidSettingsView;
import com.oculus.panelapp.settings.ui.AndroidSettingsViewModel;

/* loaded from: classes2.dex */
public class SettingsViewBindingImpl extends SettingsViewBinding {

    @Nullable
    private static final ViewDataBinding.IncludedLayouts sIncludes = new ViewDataBinding.IncludedLayouts(11);

    @Nullable
    private static final SparseIntArray sViewsWithIds;
    private long mDirtyFlags;

    static {
        sIncludes.setIncludes(0, new String[]{"settings_storage_multi_items_action_mode", "settings_apps_lock_multi_items_action_mode"}, new int[]{5, 6}, new int[]{R.layout.settings_storage_multi_items_action_mode, R.layout.settings_apps_lock_multi_items_action_mode});
        sViewsWithIds = new SparseIntArray();
        sViewsWithIds.put(R.id.side_nav, 7);
        sViewsWithIds.put(R.id.toolbar_title, 8);
        sViewsWithIds.put(R.id.toolbar_guideline, 9);
        sViewsWithIds.put(R.id.settings_content, 10);
    }

    public SettingsViewBindingImpl(@Nullable DataBindingComponent dataBindingComponent, @NonNull View view) {
        this(dataBindingComponent, view, mapBindings(dataBindingComponent, view, 11, sIncludes, sViewsWithIds));
    }

    private SettingsViewBindingImpl(DataBindingComponent dataBindingComponent, View view, Object[] objArr) {
        super(dataBindingComponent, view, 4, (AndroidSettingsView) objArr[0], (SettingsAppsLockMultiItemsActionModeBinding) objArr[6], (OCBackButton) objArr[1], (OCSpinner) objArr[4], (OCButton) objArr[2], (OCRecyclerView) objArr[10], (OCSideNav) objArr[7], (SettingsStorageMultiItemsActionModeBinding) objArr[5], (OCButton) objArr[3], (Guideline) objArr[9], (OCTextView) objArr[8]);
        this.mDirtyFlags = -1L;
        this.androidSettingsView.setTag(null);
        this.backButton.setTag(null);
        this.loadingSpinner.setTag(null);
        this.secondaryToolbarButton.setTag(null);
        this.toolbarButton.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    @Override // androidx.databinding.ViewDataBinding
    public void invalidateAll() {
        synchronized (this) {
            this.mDirtyFlags = 16384L;
        }
        this.storageMultiItemsAction.invalidateAll();
        this.appsLockMultiItemsAction.invalidateAll();
        requestRebind();
    }

    @Override // androidx.databinding.ViewDataBinding
    public boolean hasPendingBindings() {
        synchronized (this) {
            if (this.mDirtyFlags != 0) {
                return true;
            }
            return this.storageMultiItemsAction.hasPendingBindings() || this.appsLockMultiItemsAction.hasPendingBindings();
        }
    }

    @Override // androidx.databinding.ViewDataBinding
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.section == i) {
            setSection((SettingsSection) obj);
        } else {
            if (BR.viewModel != i) {
                return false;
            }
            setViewModel((AndroidSettingsViewModel) obj);
        }
        return true;
    }

    @Override // com.oculus.panelapp.settings.databinding.SettingsViewBinding
    public void setSection(@Nullable SettingsSection settingsSection) {
        updateRegistration(0, settingsSection);
        this.mSection = settingsSection;
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        notifyPropertyChanged(BR.section);
        super.requestRebind();
    }

    @Override // com.oculus.panelapp.settings.databinding.SettingsViewBinding
    public void setViewModel(@Nullable AndroidSettingsViewModel androidSettingsViewModel) {
        updateRegistration(3, androidSettingsViewModel);
        this.mViewModel = androidSettingsViewModel;
        synchronized (this) {
            this.mDirtyFlags |= 8;
        }
        notifyPropertyChanged(BR.viewModel);
        super.requestRebind();
    }

    @Override // androidx.databinding.ViewDataBinding
    public void setLifecycleOwner(@Nullable LifecycleOwner lifecycleOwner) {
        super.setLifecycleOwner(lifecycleOwner);
        this.storageMultiItemsAction.setLifecycleOwner(lifecycleOwner);
        this.appsLockMultiItemsAction.setLifecycleOwner(lifecycleOwner);
    }

    @Override // androidx.databinding.ViewDataBinding
    protected boolean onFieldChange(int i, Object obj, int i2) {
        if (i == 0) {
            return onChangeSection((SettingsSection) obj, i2);
        }
        if (i == 1) {
            return onChangeStorageMultiItemsAction((SettingsStorageMultiItemsActionModeBinding) obj, i2);
        }
        if (i == 2) {
            return onChangeAppsLockMultiItemsAction((SettingsAppsLockMultiItemsActionModeBinding) obj, i2);
        }
        if (i != 3) {
            return false;
        }
        return onChangeViewModel((AndroidSettingsViewModel) obj, i2);
    }

    private boolean onChangeSection(SettingsSection settingsSection, int i) {
        if (i == BR._all) {
            synchronized (this) {
                this.mDirtyFlags |= 1;
            }
            return true;
        }
        if (i == BR.secondaryToolbarButtonTitle) {
            synchronized (this) {
                this.mDirtyFlags |= 16;
            }
            return true;
        }
        if (i == BR.secondaryToolbarButtonIcon) {
            synchronized (this) {
                this.mDirtyFlags |= 32;
            }
            return true;
        }
        if (i == BR.isSecondaryToolbarButtonEnabled) {
            synchronized (this) {
                this.mDirtyFlags |= 64;
            }
            return true;
        }
        if (i == BR.hasSecondaryToolbarButton) {
            synchronized (this) {
                this.mDirtyFlags |= 128;
            }
            return true;
        }
        if (i == BR.toolbarButtonTitle) {
            synchronized (this) {
                this.mDirtyFlags |= 256;
            }
            return true;
        }
        if (i == BR.toolbarButtonIcon) {
            synchronized (this) {
                this.mDirtyFlags |= 512;
            }
            return true;
        }
        if (i == BR.isToolbarButtonEnabled) {
            synchronized (this) {
                this.mDirtyFlags |= 1024;
            }
            return true;
        }
        if (i != BR.hasToolbarButton) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 2048;
        }
        return true;
    }

    private boolean onChangeStorageMultiItemsAction(SettingsStorageMultiItemsActionModeBinding settingsStorageMultiItemsActionModeBinding, int i) {
        if (i != BR._all) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 2;
        }
        return true;
    }

    private boolean onChangeAppsLockMultiItemsAction(SettingsAppsLockMultiItemsActionModeBinding settingsAppsLockMultiItemsActionModeBinding, int i) {
        if (i != BR._all) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 4;
        }
        return true;
    }

    private boolean onChangeViewModel(AndroidSettingsViewModel androidSettingsViewModel, int i) {
        if (i == BR._all) {
            synchronized (this) {
                this.mDirtyFlags |= 8;
            }
            return true;
        }
        if (i == BR.isControlBarEnabled) {
            synchronized (this) {
                this.mDirtyFlags |= 4096;
            }
            return true;
        }
        if (i != BR.settingsLoading) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 8192;
        }
        return true;
    }

    /* JADX WARN: Removed duplicated region for block: B:100:0x0153  */
    /* JADX WARN: Removed duplicated region for block: B:109:0x016a  */
    /* JADX WARN: Removed duplicated region for block: B:114:0x0176  */
    /* JADX WARN: Removed duplicated region for block: B:115:0x0179  */
    /* JADX WARN: Removed duplicated region for block: B:120:0x0187  */
    /* JADX WARN: Removed duplicated region for block: B:123:0x018e  */
    /* JADX WARN: Removed duplicated region for block: B:124:0x0191  */
    /* JADX WARN: Removed duplicated region for block: B:127:0x0199  */
    /* JADX WARN: Removed duplicated region for block: B:139:0x01b3  */
    /* JADX WARN: Removed duplicated region for block: B:142:0x01ba  */
    /* JADX WARN: Removed duplicated region for block: B:147:0x01d0  */
    /* JADX WARN: Removed duplicated region for block: B:150:0x01db  */
    /* JADX WARN: Removed duplicated region for block: B:153:0x01e6  */
    /* JADX WARN: Removed duplicated region for block: B:156:0x01f2  */
    /* JADX WARN: Removed duplicated region for block: B:159:0x01fc  */
    /* JADX WARN: Removed duplicated region for block: B:162:0x0208  */
    /* JADX WARN: Removed duplicated region for block: B:165:0x0214  */
    /* JADX WARN: Removed duplicated region for block: B:168:0x0220  */
    /* JADX WARN: Removed duplicated region for block: B:171:0x022d  */
    /* JADX WARN: Removed duplicated region for block: B:174:0x023b  */
    /* JADX WARN: Removed duplicated region for block: B:177:0x0249  */
    /* JADX WARN: Removed duplicated region for block: B:38:0x007b A[PHI: r2
      0x007b: PHI (r2v16 long) = (r2v15 long), (r2v22 long) binds: [B:25:0x005c, B:35:0x0075] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:43:0x0089  */
    /* JADX WARN: Removed duplicated region for block: B:46:0x0091  */
    /* JADX WARN: Removed duplicated region for block: B:58:0x00af A[PHI: r2
      0x00af: PHI (r2v18 long) = (r2v17 long), (r2v20 long) binds: [B:45:0x008f, B:55:0x00a9] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:63:0x00be  */
    /* JADX WARN: Removed duplicated region for block: B:68:0x00cf  */
    /* JADX WARN: Removed duplicated region for block: B:73:0x00e0  */
    /* JADX WARN: Removed duplicated region for block: B:78:0x00f5  */
    /* JADX WARN: Removed duplicated region for block: B:97:0x014b A[PHI: r2
      0x014b: PHI (r2v8 long) = (r2v1 long), (r2v13 long) binds: [B:84:0x012b, B:94:0x0145] A[DONT_GENERATE, DONT_INLINE]] */
    @Override // androidx.databinding.ViewDataBinding
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    protected void executeBindings() {
        /*
            Method dump skipped, instructions count: 606
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.settings.databinding.SettingsViewBindingImpl.executeBindings():void");
    }
}
