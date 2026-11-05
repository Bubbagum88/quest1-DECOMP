package com.oculus.panelapp.settings.databinding;

import android.util.SparseIntArray;
import android.view.View;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.DataBindingComponent;
import androidx.databinding.ViewDataBinding;
import androidx.lifecycle.LifecycleOwner;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCInfo;
import com.oculus.ocui.OCSearchBar;
import com.oculus.panelapp.settings.BR;
import com.oculus.panelapp.settings.R;
import com.oculus.panelapp.settings.ui.SettingsGridRecyclerView;
import com.oculus.panelapp.settings.ui.SettingsGridView;
import com.oculus.panelapp.settings.ui.SettingsGridViewModel;
import com.oculus.panelapp.settings.ui.SettingsSearchResultRecyclerView;

/* loaded from: classes2.dex */
public class SettingsGridViewBindingImpl extends SettingsGridViewBinding {

    @Nullable
    private static final ViewDataBinding.IncludedLayouts sIncludes = new ViewDataBinding.IncludedLayouts(7);

    @Nullable
    private static final SparseIntArray sViewsWithIds;
    private long mDirtyFlags;

    static {
        sIncludes.setIncludes(0, new String[]{"settings_search_no_result_found"}, new int[]{6}, new int[]{R.layout.settings_search_no_result_found});
        sViewsWithIds = null;
    }

    public SettingsGridViewBindingImpl(@Nullable DataBindingComponent dataBindingComponent, @NonNull View view) {
        this(dataBindingComponent, view, mapBindings(dataBindingComponent, view, 7, sIncludes, sViewsWithIds));
    }

    private SettingsGridViewBindingImpl(DataBindingComponent dataBindingComponent, View view, Object[] objArr) {
        super(dataBindingComponent, view, 2, (SettingsGridView) objArr[0], (OCButton) objArr[1], (SettingsSearchNoResultFoundBinding) objArr[6], (OCInfo) objArr[3], (SettingsGridRecyclerView) objArr[4], (OCSearchBar) objArr[2], (SettingsSearchResultRecyclerView) objArr[5]);
        this.mDirtyFlags = -1L;
        this.androidSettingsGridView.setTag(null);
        this.backButton.setTag(null);
        this.settingsDeviceManagementInfo.setTag(null);
        this.settingsGridContent.setTag(null);
        this.settingsSearchBar.setTag(null);
        this.settingsSearchResult.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    @Override // androidx.databinding.ViewDataBinding
    public void invalidateAll() {
        synchronized (this) {
            this.mDirtyFlags = 64L;
        }
        this.noSettingsFound.invalidateAll();
        requestRebind();
    }

    @Override // androidx.databinding.ViewDataBinding
    public boolean hasPendingBindings() {
        synchronized (this) {
            if (this.mDirtyFlags != 0) {
                return true;
            }
            return this.noSettingsFound.hasPendingBindings();
        }
    }

    @Override // androidx.databinding.ViewDataBinding
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.viewModel != i) {
            return false;
        }
        setViewModel((SettingsGridViewModel) obj);
        return true;
    }

    @Override // com.oculus.panelapp.settings.databinding.SettingsGridViewBinding
    public void setViewModel(@Nullable SettingsGridViewModel settingsGridViewModel) {
        updateRegistration(1, settingsGridViewModel);
        this.mViewModel = settingsGridViewModel;
        synchronized (this) {
            this.mDirtyFlags |= 2;
        }
        notifyPropertyChanged(BR.viewModel);
        super.requestRebind();
    }

    @Override // androidx.databinding.ViewDataBinding
    public void setLifecycleOwner(@Nullable LifecycleOwner lifecycleOwner) {
        super.setLifecycleOwner(lifecycleOwner);
        this.noSettingsFound.setLifecycleOwner(lifecycleOwner);
    }

    @Override // androidx.databinding.ViewDataBinding
    protected boolean onFieldChange(int i, Object obj, int i2) {
        if (i == 0) {
            return onChangeNoSettingsFound((SettingsSearchNoResultFoundBinding) obj, i2);
        }
        if (i != 1) {
            return false;
        }
        return onChangeViewModel((SettingsGridViewModel) obj, i2);
    }

    private boolean onChangeNoSettingsFound(SettingsSearchNoResultFoundBinding settingsSearchNoResultFoundBinding, int i) {
        if (i != BR._all) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        return true;
    }

    private boolean onChangeViewModel(SettingsGridViewModel settingsGridViewModel, int i) {
        if (i == BR._all) {
            synchronized (this) {
                this.mDirtyFlags |= 2;
            }
            return true;
        }
        if (i == BR.isControlBarEnabled) {
            synchronized (this) {
                this.mDirtyFlags |= 4;
            }
            return true;
        }
        if (i == BR.isSearching) {
            synchronized (this) {
                this.mDirtyFlags |= 8;
            }
            return true;
        }
        if (i == BR.isManaged) {
            synchronized (this) {
                this.mDirtyFlags |= 16;
            }
            return true;
        }
        if (i != BR.isEmptyResult) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 32;
        }
        return true;
    }

    /* JADX WARN: Removed duplicated region for block: B:109:0x0159 A[PHI: r2
      0x0159: PHI (r2v3 long) = (r2v2 long), (r2v10 long) binds: [B:96:0x013e, B:106:0x0153] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:112:0x0160  */
    /* JADX WARN: Removed duplicated region for block: B:116:0x0171  */
    /* JADX WARN: Removed duplicated region for block: B:119:0x0178  */
    /* JADX WARN: Removed duplicated region for block: B:132:0x0190  */
    /* JADX WARN: Removed duplicated region for block: B:135:0x0197  */
    /* JADX WARN: Removed duplicated region for block: B:138:0x01a2  */
    /* JADX WARN: Removed duplicated region for block: B:141:0x01c3  */
    /* JADX WARN: Removed duplicated region for block: B:144:0x01d2  */
    /* JADX WARN: Removed duplicated region for block: B:60:0x00c5  */
    /* JADX WARN: Removed duplicated region for block: B:73:0x00f7  */
    /* JADX WARN: Removed duplicated region for block: B:81:0x0117  */
    /* JADX WARN: Removed duplicated region for block: B:84:0x011d  */
    /* JADX WARN: Removed duplicated region for block: B:85:0x0120  */
    /* JADX WARN: Removed duplicated region for block: B:90:0x012d  */
    /* JADX WARN: Removed duplicated region for block: B:93:0x0136  */
    /* JADX WARN: Removed duplicated region for block: B:94:0x0139  */
    /* JADX WARN: Removed duplicated region for block: B:97:0x0140  */
    @Override // androidx.databinding.ViewDataBinding
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    protected void executeBindings() throws android.content.res.Resources.NotFoundException {
        /*
            Method dump skipped, instructions count: 480
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.settings.databinding.SettingsGridViewBindingImpl.executeBindings():void");
    }
}
