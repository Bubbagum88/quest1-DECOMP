package com.oculus.panelapp.quicksettings.databinding;

import android.util.SparseIntArray;
import android.view.View;
import android.widget.ImageView;
import android.widget.LinearLayout;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.DataBindingComponent;
import androidx.databinding.ViewDataBinding;
import androidx.databinding.adapters.TextViewBindingAdapter;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.quicksettings.BR;
import com.oculus.panelapp.quicksettings.QuickSettingsPrivacySidesheetApp;
import com.oculus.panelapp.quicksettings.R;

/* loaded from: classes2.dex */
public class AnytimeTabletQuickSettingsPrivacySidesheetAppBindingImpl extends AnytimeTabletQuickSettingsPrivacySidesheetAppBinding {

    @Nullable
    private static final ViewDataBinding.IncludedLayouts sIncludes = null;

    @Nullable
    private static final SparseIntArray sViewsWithIds = new SparseIntArray();
    private long mDirtyFlags;

    @NonNull
    private final QuickSettingsPrivacySidesheetApp mboundView0;

    @Override // androidx.databinding.ViewDataBinding
    protected boolean onFieldChange(int i, Object obj, int i2) {
        return false;
    }

    static {
        sViewsWithIds.put(R.id.subtitle, 2);
        sViewsWithIds.put(R.id.chevron, 3);
        sViewsWithIds.put(R.id.permissions_list, 4);
    }

    public AnytimeTabletQuickSettingsPrivacySidesheetAppBindingImpl(@Nullable DataBindingComponent dataBindingComponent, @NonNull View view) {
        this(dataBindingComponent, view, mapBindings(dataBindingComponent, view, 5, sIncludes, sViewsWithIds));
    }

    private AnytimeTabletQuickSettingsPrivacySidesheetAppBindingImpl(DataBindingComponent dataBindingComponent, View view, Object[] objArr) {
        super(dataBindingComponent, view, 0, (ImageView) objArr[3], (LinearLayout) objArr[4], (OCTextView) objArr[2], (OCTextView) objArr[1]);
        this.mDirtyFlags = -1L;
        this.mboundView0 = (QuickSettingsPrivacySidesheetApp) objArr[0];
        this.mboundView0.setTag(null);
        this.title.setTag(null);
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
        if (BR.appName != i) {
            return false;
        }
        setAppName((String) obj);
        return true;
    }

    @Override // com.oculus.panelapp.quicksettings.databinding.AnytimeTabletQuickSettingsPrivacySidesheetAppBinding
    public void setAppName(@Nullable String str) {
        this.mAppName = str;
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        notifyPropertyChanged(BR.appName);
        super.requestRebind();
    }

    @Override // androidx.databinding.ViewDataBinding
    protected void executeBindings() {
        long j;
        synchronized (this) {
            j = this.mDirtyFlags;
            this.mDirtyFlags = 0L;
        }
        String str = this.mAppName;
        if ((j & 3) != 0) {
            TextViewBindingAdapter.setText(this.title, str);
        }
    }
}
