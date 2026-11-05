package com.oculus.panelapp.settings.databinding;

import android.util.SparseIntArray;
import android.view.View;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.databinding.DataBindingComponent;
import androidx.databinding.ViewDataBinding;
import androidx.databinding.adapters.TextViewBindingAdapter;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.settings.BR;
import com.oculus.panelapp.settings.ui.SettingsStorageSummaryItem;

/* loaded from: classes2.dex */
public class SettingsStorageSummaryItemBindingImpl extends SettingsStorageSummaryItemBinding {

    @Nullable
    private static final ViewDataBinding.IncludedLayouts sIncludes = null;

    @Nullable
    private static final SparseIntArray sViewsWithIds = null;
    private long mDirtyFlags;

    @NonNull
    private final ConstraintLayout mboundView0;

    public SettingsStorageSummaryItemBindingImpl(@Nullable DataBindingComponent dataBindingComponent, @NonNull View view) {
        this(dataBindingComponent, view, mapBindings(dataBindingComponent, view, 3, sIncludes, sViewsWithIds));
    }

    private SettingsStorageSummaryItemBindingImpl(DataBindingComponent dataBindingComponent, View view, Object[] objArr) {
        super(dataBindingComponent, view, 1, (OCTextView) objArr[2], (OCTextView) objArr[1]);
        this.mDirtyFlags = -1L;
        this.mboundView0 = (ConstraintLayout) objArr[0];
        this.mboundView0.setTag(null);
        this.summary.setTag(null);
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
        if (BR.summaryItem != i) {
            return false;
        }
        setSummaryItem((SettingsStorageSummaryItem) obj);
        return true;
    }

    @Override // com.oculus.panelapp.settings.databinding.SettingsStorageSummaryItemBinding
    public void setSummaryItem(@Nullable SettingsStorageSummaryItem settingsStorageSummaryItem) {
        updateRegistration(0, settingsStorageSummaryItem);
        this.mSummaryItem = settingsStorageSummaryItem;
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        notifyPropertyChanged(BR.summaryItem);
        super.requestRebind();
    }

    @Override // androidx.databinding.ViewDataBinding
    protected boolean onFieldChange(int i, Object obj, int i2) {
        if (i != 0) {
            return false;
        }
        return onChangeSummaryItem((SettingsStorageSummaryItem) obj, i2);
    }

    private boolean onChangeSummaryItem(SettingsStorageSummaryItem settingsStorageSummaryItem, int i) {
        if (i == BR._all) {
            synchronized (this) {
                this.mDirtyFlags |= 1;
            }
            return true;
        }
        if (i == BR.title) {
            synchronized (this) {
                this.mDirtyFlags |= 2;
            }
            return true;
        }
        if (i != BR.summary) {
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
        String summary;
        synchronized (this) {
            j = this.mDirtyFlags;
            this.mDirtyFlags = 0L;
        }
        SettingsStorageSummaryItem settingsStorageSummaryItem = this.mSummaryItem;
        String title = null;
        if ((15 & j) != 0) {
            summary = ((j & 13) == 0 || settingsStorageSummaryItem == null) ? null : settingsStorageSummaryItem.getSummary();
            if ((j & 11) != 0 && settingsStorageSummaryItem != null) {
                title = settingsStorageSummaryItem.getTitle();
            }
        } else {
            summary = null;
        }
        if ((13 & j) != 0) {
            TextViewBindingAdapter.setText(this.summary, summary);
        }
        if ((j & 11) != 0) {
            TextViewBindingAdapter.setText(this.title, title);
        }
    }
}
