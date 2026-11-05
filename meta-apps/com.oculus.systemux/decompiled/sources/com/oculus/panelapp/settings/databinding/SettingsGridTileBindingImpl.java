package com.oculus.panelapp.settings.databinding;

import android.graphics.drawable.Drawable;
import android.util.SparseIntArray;
import android.view.View;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.DataBindingComponent;
import androidx.databinding.ViewDataBinding;
import com.oculus.ocui.OCTileButton;
import com.oculus.panelapp.settings.BR;
import com.oculus.panelapp.settings.ui.SettingsGridItem;

/* loaded from: classes2.dex */
public class SettingsGridTileBindingImpl extends SettingsGridTileBinding {

    @Nullable
    private static final ViewDataBinding.IncludedLayouts sIncludes = null;

    @Nullable
    private static final SparseIntArray sViewsWithIds = null;
    private long mDirtyFlags;

    public SettingsGridTileBindingImpl(@Nullable DataBindingComponent dataBindingComponent, @NonNull View view) {
        this(dataBindingComponent, view, mapBindings(dataBindingComponent, view, 1, sIncludes, sViewsWithIds));
    }

    private SettingsGridTileBindingImpl(DataBindingComponent dataBindingComponent, View view, Object[] objArr) {
        super(dataBindingComponent, view, 1, (OCTileButton) objArr[0]);
        this.mDirtyFlags = -1L;
        this.button.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    @Override // androidx.databinding.ViewDataBinding
    public void invalidateAll() {
        synchronized (this) {
            this.mDirtyFlags = 16L;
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
        if (BR.settingsGridItem != i) {
            return false;
        }
        setSettingsGridItem((SettingsGridItem) obj);
        return true;
    }

    @Override // com.oculus.panelapp.settings.databinding.SettingsGridTileBinding
    public void setSettingsGridItem(@Nullable SettingsGridItem settingsGridItem) {
        updateRegistration(0, settingsGridItem);
        this.mSettingsGridItem = settingsGridItem;
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        notifyPropertyChanged(BR.settingsGridItem);
        super.requestRebind();
    }

    @Override // androidx.databinding.ViewDataBinding
    protected boolean onFieldChange(int i, Object obj, int i2) {
        if (i != 0) {
            return false;
        }
        return onChangeSettingsGridItem((SettingsGridItem) obj, i2);
    }

    private boolean onChangeSettingsGridItem(SettingsGridItem settingsGridItem, int i) {
        if (i == BR._all) {
            synchronized (this) {
                this.mDirtyFlags |= 1;
            }
            return true;
        }
        if (i == BR.titleText) {
            synchronized (this) {
                this.mDirtyFlags |= 2;
            }
            return true;
        }
        if (i == BR.subtitleText) {
            synchronized (this) {
                this.mDirtyFlags |= 4;
            }
            return true;
        }
        if (i != BR.icon) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 8;
        }
        return true;
    }

    @Override // androidx.databinding.ViewDataBinding
    protected void executeBindings() {
        long j;
        String titleText;
        String subtitleText;
        synchronized (this) {
            j = this.mDirtyFlags;
            this.mDirtyFlags = 0L;
        }
        SettingsGridItem settingsGridItem = this.mSettingsGridItem;
        Drawable icon = null;
        if ((31 & j) != 0) {
            titleText = ((j & 19) == 0 || settingsGridItem == null) ? null : settingsGridItem.getTitleText();
            subtitleText = ((j & 21) == 0 || settingsGridItem == null) ? null : settingsGridItem.getSubtitleText();
            if ((j & 25) != 0 && settingsGridItem != null) {
                icon = settingsGridItem.getIcon();
            }
        } else {
            titleText = null;
            subtitleText = null;
        }
        if ((19 & j) != 0) {
            this.button.setTitle(titleText);
        }
        if ((21 & j) != 0) {
            this.button.setSubtitle(subtitleText);
        }
        if ((j & 25) != 0) {
            this.button.setTitleIcon(icon);
        }
    }
}
