package com.oculus.panelapp.settings.databinding;

import android.util.SparseIntArray;
import android.view.View;
import android.widget.ImageView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.DataBindingComponent;
import androidx.databinding.ViewDataBinding;
import androidx.databinding.adapters.TextViewBindingAdapter;
import androidx.lifecycle.LifecycleOwner;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.settings.BR;
import com.oculus.panelapp.settings.R;
import com.oculus.panelapp.settings.ui.SettingsAppNotificationsItem;
import com.oculus.panelapp.settings.ui.SettingsAppNotificationsListItem;

/* loaded from: classes2.dex */
public class SettingsAppNotificationsItemBindingImpl extends SettingsAppNotificationsItemBinding {

    @Nullable
    private static final ViewDataBinding.IncludedLayouts sIncludes = new ViewDataBinding.IncludedLayouts(5);

    @Nullable
    private static final SparseIntArray sViewsWithIds;
    private long mDirtyFlags;

    @NonNull
    private final SettingsAppNotificationsListItem mboundView0;

    static {
        sIncludes.setIncludes(0, new String[]{"settings_toggle_action_view"}, new int[]{3}, new int[]{R.layout.settings_toggle_action_view});
        sViewsWithIds = new SparseIntArray();
        sViewsWithIds.put(R.id.image, 4);
    }

    public SettingsAppNotificationsItemBindingImpl(@Nullable DataBindingComponent dataBindingComponent, @NonNull View view) {
        this(dataBindingComponent, view, mapBindings(dataBindingComponent, view, 5, sIncludes, sViewsWithIds));
    }

    private SettingsAppNotificationsItemBindingImpl(DataBindingComponent dataBindingComponent, View view, Object[] objArr) {
        super(dataBindingComponent, view, 2, (ImageView) objArr[4], (OCTextView) objArr[2], (OCTextView) objArr[1], (SettingsToggleActionViewBinding) objArr[3]);
        this.mDirtyFlags = -1L;
        this.mboundView0 = (SettingsAppNotificationsListItem) objArr[0];
        this.mboundView0.setTag(null);
        this.subtitle.setTag(null);
        this.title.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    @Override // androidx.databinding.ViewDataBinding
    public void invalidateAll() {
        synchronized (this) {
            this.mDirtyFlags = 16L;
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
        setItem((SettingsAppNotificationsItem) obj);
        return true;
    }

    @Override // com.oculus.panelapp.settings.databinding.SettingsAppNotificationsItemBinding
    public void setItem(@Nullable SettingsAppNotificationsItem settingsAppNotificationsItem) {
        updateRegistration(0, settingsAppNotificationsItem);
        this.mItem = settingsAppNotificationsItem;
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
            return onChangeItem((SettingsAppNotificationsItem) obj, i2);
        }
        if (i != 1) {
            return false;
        }
        return onChangeToggle((SettingsToggleActionViewBinding) obj, i2);
    }

    private boolean onChangeItem(SettingsAppNotificationsItem settingsAppNotificationsItem, int i) {
        if (i == BR._all) {
            synchronized (this) {
                this.mDirtyFlags |= 1;
            }
            return true;
        }
        if (i == BR.title) {
            synchronized (this) {
                this.mDirtyFlags |= 4;
            }
            return true;
        }
        if (i != BR.subtitle) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 8;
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
        SettingsAppNotificationsItem settingsAppNotificationsItem = this.mItem;
        String subtitle = null;
        if ((29 & j) != 0) {
            title = ((j & 21) == 0 || settingsAppNotificationsItem == null) ? null : settingsAppNotificationsItem.getTitle();
            if ((j & 25) != 0 && settingsAppNotificationsItem != null) {
                subtitle = settingsAppNotificationsItem.getSubtitle();
            }
        } else {
            title = null;
        }
        if ((25 & j) != 0) {
            TextViewBindingAdapter.setText(this.subtitle, subtitle);
        }
        if ((j & 21) != 0) {
            TextViewBindingAdapter.setText(this.title, title);
        }
        executeBindingsOn(this.toggle);
    }
}
