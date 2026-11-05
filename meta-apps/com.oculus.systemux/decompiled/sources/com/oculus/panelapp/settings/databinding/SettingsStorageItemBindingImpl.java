package com.oculus.panelapp.settings.databinding;

import android.util.SparseIntArray;
import android.view.View;
import android.widget.ImageView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.DataBindingComponent;
import androidx.databinding.ViewDataBinding;
import androidx.databinding.adapters.TextViewBindingAdapter;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCCheckbox;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.settings.BR;
import com.oculus.panelapp.settings.R;
import com.oculus.panelapp.settings.ui.SettingsStorageItem;
import com.oculus.panelapp.settings.ui.SettingsStorageListItem;

/* loaded from: classes2.dex */
public class SettingsStorageItemBindingImpl extends SettingsStorageItemBinding {

    @Nullable
    private static final ViewDataBinding.IncludedLayouts sIncludes = null;

    @Nullable
    private static final SparseIntArray sViewsWithIds = new SparseIntArray();
    private long mDirtyFlags;

    @NonNull
    private final SettingsStorageListItem mboundView0;

    static {
        sViewsWithIds.put(R.id.checkbox, 3);
        sViewsWithIds.put(R.id.image, 4);
        sViewsWithIds.put(R.id.clear, 5);
        sViewsWithIds.put(R.id.uninstall, 6);
    }

    public SettingsStorageItemBindingImpl(@Nullable DataBindingComponent dataBindingComponent, @NonNull View view) {
        this(dataBindingComponent, view, mapBindings(dataBindingComponent, view, 7, sIncludes, sViewsWithIds));
    }

    private SettingsStorageItemBindingImpl(DataBindingComponent dataBindingComponent, View view, Object[] objArr) {
        super(dataBindingComponent, view, 1, (OCCheckbox) objArr[3], (OCButton) objArr[5], (ImageView) objArr[4], (OCTextView) objArr[2], (OCTextView) objArr[1], (OCButton) objArr[6]);
        this.mDirtyFlags = -1L;
        this.mboundView0 = (SettingsStorageListItem) objArr[0];
        this.mboundView0.setTag(null);
        this.subtitle.setTag(null);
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
        if (BR.item != i) {
            return false;
        }
        setItem((SettingsStorageItem) obj);
        return true;
    }

    @Override // com.oculus.panelapp.settings.databinding.SettingsStorageItemBinding
    public void setItem(@Nullable SettingsStorageItem settingsStorageItem) {
        updateRegistration(0, settingsStorageItem);
        this.mItem = settingsStorageItem;
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        notifyPropertyChanged(BR.item);
        super.requestRebind();
    }

    @Override // androidx.databinding.ViewDataBinding
    protected boolean onFieldChange(int i, Object obj, int i2) {
        if (i != 0) {
            return false;
        }
        return onChangeItem((SettingsStorageItem) obj, i2);
    }

    private boolean onChangeItem(SettingsStorageItem settingsStorageItem, int i) {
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
        if (i != BR.subtitle) {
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
        String title;
        synchronized (this) {
            j = this.mDirtyFlags;
            this.mDirtyFlags = 0L;
        }
        SettingsStorageItem settingsStorageItem = this.mItem;
        String subtitle = null;
        if ((15 & j) != 0) {
            title = ((j & 11) == 0 || settingsStorageItem == null) ? null : settingsStorageItem.getTitle();
            if ((j & 13) != 0 && settingsStorageItem != null) {
                subtitle = settingsStorageItem.getSubtitle();
            }
        } else {
            title = null;
        }
        if ((13 & j) != 0) {
            TextViewBindingAdapter.setText(this.subtitle, subtitle);
        }
        if ((j & 11) != 0) {
            TextViewBindingAdapter.setText(this.title, title);
        }
    }
}
