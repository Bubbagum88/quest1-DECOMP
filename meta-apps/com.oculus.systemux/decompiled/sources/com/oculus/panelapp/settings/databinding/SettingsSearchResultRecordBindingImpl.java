package com.oculus.panelapp.settings.databinding;

import android.graphics.drawable.Drawable;
import android.text.Spanned;
import android.util.SparseIntArray;
import android.view.View;
import android.widget.ImageView;
import android.widget.LinearLayout;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.DataBindingComponent;
import androidx.databinding.ViewDataBinding;
import androidx.databinding.adapters.ImageViewBindingAdapter;
import androidx.databinding.adapters.TextViewBindingAdapter;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.settings.BR;
import com.oculus.panelapp.settings.R;
import com.oculus.panelapp.settings.ui.SettingsSearchResultListItem;
import com.oculus.panelapp.settings.ui.SettingsSearchResultRecord;

/* loaded from: classes2.dex */
public class SettingsSearchResultRecordBindingImpl extends SettingsSearchResultRecordBinding {

    @Nullable
    private static final ViewDataBinding.IncludedLayouts sIncludes = null;

    @Nullable
    private static final SparseIntArray sViewsWithIds = new SparseIntArray();
    private long mDirtyFlags;

    static {
        sViewsWithIds.put(R.id.personalized_clickable_background, 5);
        sViewsWithIds.put(R.id.settings_title_and_path_text, 6);
        sViewsWithIds.put(R.id.remove_button, 7);
        sViewsWithIds.put(R.id.clear_button, 8);
    }

    public SettingsSearchResultRecordBindingImpl(@Nullable DataBindingComponent dataBindingComponent, @NonNull View view) {
        this(dataBindingComponent, view, mapBindings(dataBindingComponent, view, 9, sIncludes, sViewsWithIds));
    }

    private SettingsSearchResultRecordBindingImpl(DataBindingComponent dataBindingComponent, View view, Object[] objArr) {
        super(dataBindingComponent, view, 1, (OCButton) objArr[8], (OCTextView) objArr[2], (ImageView) objArr[1], (View) objArr[5], (OCTextView) objArr[4], (SettingsSearchResultListItem) objArr[0], (OCTextView) objArr[3], (OCButton) objArr[7], (LinearLayout) objArr[6]);
        this.mDirtyFlags = -1L;
        this.headerTitle.setTag(null);
        this.itemIcon.setTag(null);
        this.personalizedPath.setTag(null);
        this.personalizedSettingsSearchItem.setTag(null);
        this.personalizedTitle.setTag(null);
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
        if (BR.settings_item != i) {
            return false;
        }
        setSettingsItem((SettingsSearchResultRecord) obj);
        return true;
    }

    @Override // com.oculus.panelapp.settings.databinding.SettingsSearchResultRecordBinding
    public void setSettingsItem(@Nullable SettingsSearchResultRecord settingsSearchResultRecord) {
        updateRegistration(0, settingsSearchResultRecord);
        this.mSettingsItem = settingsSearchResultRecord;
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        notifyPropertyChanged(BR.settings_item);
        super.requestRebind();
    }

    @Override // androidx.databinding.ViewDataBinding
    protected boolean onFieldChange(int i, Object obj, int i2) {
        if (i != 0) {
            return false;
        }
        return onChangeSettingsItem((SettingsSearchResultRecord) obj, i2);
    }

    private boolean onChangeSettingsItem(SettingsSearchResultRecord settingsSearchResultRecord, int i) {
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
        if (i != BR.path) {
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
        String path;
        Spanned title;
        synchronized (this) {
            j = this.mDirtyFlags;
            this.mDirtyFlags = 0L;
        }
        SettingsSearchResultRecord settingsSearchResultRecord = this.mSettingsItem;
        Drawable icon = null;
        if ((15 & j) != 0) {
            path = ((j & 13) == 0 || settingsSearchResultRecord == null) ? null : settingsSearchResultRecord.getPath();
            title = ((j & 11) == 0 || settingsSearchResultRecord == null) ? null : settingsSearchResultRecord.getTitle();
            if ((j & 9) != 0 && settingsSearchResultRecord != null) {
                icon = settingsSearchResultRecord.getIcon();
            }
        } else {
            path = null;
            title = null;
        }
        if ((11 & j) != 0) {
            TextViewBindingAdapter.setText(this.headerTitle, title);
            TextViewBindingAdapter.setText(this.personalizedTitle, title);
        }
        if ((9 & j) != 0) {
            ImageViewBindingAdapter.setImageDrawable(this.itemIcon, icon);
        }
        if ((j & 13) != 0) {
            TextViewBindingAdapter.setText(this.personalizedPath, path);
        }
    }
}
