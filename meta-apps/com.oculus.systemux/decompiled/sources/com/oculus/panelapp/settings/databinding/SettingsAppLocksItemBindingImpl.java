package com.oculus.panelapp.settings.databinding;

import android.util.SparseIntArray;
import android.view.View;
import android.widget.ImageView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.DataBindingComponent;
import androidx.databinding.ViewDataBinding;
import androidx.databinding.adapters.CompoundButtonBindingAdapter;
import androidx.databinding.adapters.TextViewBindingAdapter;
import androidx.lifecycle.LifecycleOwner;
import com.oculus.ocui.OCCheckbox;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.settings.BR;
import com.oculus.panelapp.settings.R;
import com.oculus.panelapp.settings.ui.SettingsAppLocksItem;
import com.oculus.panelapp.settings.ui.SettingsAppLocksListItem;

/* loaded from: classes2.dex */
public class SettingsAppLocksItemBindingImpl extends SettingsAppLocksItemBinding {

    @Nullable
    private static final ViewDataBinding.IncludedLayouts sIncludes = new ViewDataBinding.IncludedLayouts(6);

    @Nullable
    private static final SparseIntArray sViewsWithIds;
    private long mDirtyFlags;

    @NonNull
    private final SettingsAppLocksListItem mboundView0;

    static {
        sIncludes.setIncludes(0, new String[]{"settings_toggle_action_view"}, new int[]{4}, new int[]{R.layout.settings_toggle_action_view});
        sViewsWithIds = new SparseIntArray();
        sViewsWithIds.put(R.id.image, 5);
    }

    public SettingsAppLocksItemBindingImpl(@Nullable DataBindingComponent dataBindingComponent, @NonNull View view) {
        this(dataBindingComponent, view, mapBindings(dataBindingComponent, view, 6, sIncludes, sViewsWithIds));
    }

    private SettingsAppLocksItemBindingImpl(DataBindingComponent dataBindingComponent, View view, Object[] objArr) {
        super(dataBindingComponent, view, 2, (OCCheckbox) objArr[1], (ImageView) objArr[5], (OCTextView) objArr[3], (OCTextView) objArr[2], (SettingsToggleActionViewBinding) objArr[4]);
        this.mDirtyFlags = -1L;
        this.checkbox.setTag(null);
        this.mboundView0 = (SettingsAppLocksListItem) objArr[0];
        this.mboundView0.setTag(null);
        this.subtitle.setTag(null);
        this.title.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    @Override // androidx.databinding.ViewDataBinding
    public void invalidateAll() {
        synchronized (this) {
            this.mDirtyFlags = 32L;
        }
        this.toggle.invalidateAll();
        requestRebind();
    }

    @Override // androidx.databinding.ViewDataBinding
    public boolean hasPendingBindings() {
        synchronized (this) {
            if (this.mDirtyFlags != 0) {
                return true;
            }
            return this.toggle.hasPendingBindings();
        }
    }

    @Override // androidx.databinding.ViewDataBinding
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.item != i) {
            return false;
        }
        setItem((SettingsAppLocksItem) obj);
        return true;
    }

    @Override // com.oculus.panelapp.settings.databinding.SettingsAppLocksItemBinding
    public void setItem(@Nullable SettingsAppLocksItem settingsAppLocksItem) {
        updateRegistration(0, settingsAppLocksItem);
        this.mItem = settingsAppLocksItem;
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        notifyPropertyChanged(BR.item);
        super.requestRebind();
    }

    @Override // androidx.databinding.ViewDataBinding
    public void setLifecycleOwner(@Nullable LifecycleOwner lifecycleOwner) {
        super.setLifecycleOwner(lifecycleOwner);
        this.toggle.setLifecycleOwner(lifecycleOwner);
    }

    @Override // androidx.databinding.ViewDataBinding
    protected boolean onFieldChange(int i, Object obj, int i2) {
        if (i == 0) {
            return onChangeItem((SettingsAppLocksItem) obj, i2);
        }
        if (i != 1) {
            return false;
        }
        return onChangeToggle((SettingsToggleActionViewBinding) obj, i2);
    }

    private boolean onChangeItem(SettingsAppLocksItem settingsAppLocksItem, int i) {
        if (i == BR._all) {
            synchronized (this) {
                this.mDirtyFlags |= 1;
            }
            return true;
        }
        if (i == BR.selected) {
            synchronized (this) {
                this.mDirtyFlags |= 4;
            }
            return true;
        }
        if (i == BR.title) {
            synchronized (this) {
                this.mDirtyFlags |= 8;
            }
            return true;
        }
        if (i != BR.subtitle) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 16;
        }
        return true;
    }

    private boolean onChangeToggle(SettingsToggleActionViewBinding settingsToggleActionViewBinding, int i) {
        if (i != BR._all) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 2;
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
        SettingsAppLocksItem settingsAppLocksItem = this.mItem;
        boolean selected = false;
        String subtitle = null;
        if ((61 & j) != 0) {
            title = ((j & 41) == 0 || settingsAppLocksItem == null) ? null : settingsAppLocksItem.getTitle();
            if ((j & 49) != 0 && settingsAppLocksItem != null) {
                subtitle = settingsAppLocksItem.getSubtitle();
            }
            if ((j & 37) != 0 && settingsAppLocksItem != null) {
                selected = settingsAppLocksItem.getSelected();
            }
        } else {
            title = null;
        }
        if ((37 & j) != 0) {
            CompoundButtonBindingAdapter.setChecked(this.checkbox, selected);
        }
        if ((49 & j) != 0) {
            TextViewBindingAdapter.setText(this.subtitle, subtitle);
        }
        if ((j & 41) != 0) {
            TextViewBindingAdapter.setText(this.title, title);
        }
        executeBindingsOn(this.toggle);
    }
}
