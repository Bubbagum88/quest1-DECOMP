package com.oculus.panelapp.settings.databinding;

import android.util.SparseIntArray;
import android.view.View;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.DataBindingComponent;
import androidx.databinding.ViewDataBinding;
import com.oculus.ocui.OCSelect;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.settings.BR;
import com.oculus.panelapp.settings.R;
import com.oculus.panelapp.settings.ui.SettingsStorageFilterSorter;
import com.oculus.panelapp.settings.ui.SettingsStorageFilterSorterItem;

/* loaded from: classes2.dex */
public class SettingsStorageFilterSorterBindingImpl extends SettingsStorageFilterSorterBinding {

    @Nullable
    private static final ViewDataBinding.IncludedLayouts sIncludes = null;

    @Nullable
    private static final SparseIntArray sViewsWithIds = new SparseIntArray();
    private long mDirtyFlags;

    @NonNull
    private final SettingsStorageFilterSorter mboundView0;

    static {
        sViewsWithIds.put(R.id.title, 1);
        sViewsWithIds.put(R.id.filter, 2);
        sViewsWithIds.put(R.id.sorter, 3);
    }

    public SettingsStorageFilterSorterBindingImpl(@Nullable DataBindingComponent dataBindingComponent, @NonNull View view) {
        this(dataBindingComponent, view, mapBindings(dataBindingComponent, view, 4, sIncludes, sViewsWithIds));
    }

    private SettingsStorageFilterSorterBindingImpl(DataBindingComponent dataBindingComponent, View view, Object[] objArr) {
        super(dataBindingComponent, view, 1, (OCSelect) objArr[2], (OCSelect) objArr[3], (OCTextView) objArr[1]);
        this.mDirtyFlags = -1L;
        this.mboundView0 = (SettingsStorageFilterSorter) objArr[0];
        this.mboundView0.setTag(null);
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
        if (BR.item != i) {
            return false;
        }
        setItem((SettingsStorageFilterSorterItem) obj);
        return true;
    }

    @Override // com.oculus.panelapp.settings.databinding.SettingsStorageFilterSorterBinding
    public void setItem(@Nullable SettingsStorageFilterSorterItem settingsStorageFilterSorterItem) {
        this.mItem = settingsStorageFilterSorterItem;
    }

    @Override // androidx.databinding.ViewDataBinding
    protected boolean onFieldChange(int i, Object obj, int i2) {
        if (i != 0) {
            return false;
        }
        return onChangeItem((SettingsStorageFilterSorterItem) obj, i2);
    }

    private boolean onChangeItem(SettingsStorageFilterSorterItem settingsStorageFilterSorterItem, int i) {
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
        synchronized (this) {
            long j = this.mDirtyFlags;
            this.mDirtyFlags = 0L;
        }
    }
}
