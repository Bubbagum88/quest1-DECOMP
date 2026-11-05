package com.oculus.panelapp.settings.databinding;

import android.util.SparseIntArray;
import android.view.View;
import android.widget.LinearLayout;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.DataBindingComponent;
import androidx.databinding.ViewDataBinding;
import androidx.databinding.adapters.TextViewBindingAdapter;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.settings.BR;
import com.oculus.panelapp.settings.ui.SettingsNullState;

/* loaded from: classes2.dex */
public class SettingsNullStateBindingImpl extends SettingsNullStateBinding {

    @Nullable
    private static final ViewDataBinding.IncludedLayouts sIncludes = null;

    @Nullable
    private static final SparseIntArray sViewsWithIds = null;
    private long mDirtyFlags;

    @NonNull
    private final LinearLayout mboundView0;

    @NonNull
    private final OCTextView mboundView1;

    @NonNull
    private final OCTextView mboundView2;

    public SettingsNullStateBindingImpl(@Nullable DataBindingComponent dataBindingComponent, @NonNull View view) {
        this(dataBindingComponent, view, mapBindings(dataBindingComponent, view, 3, sIncludes, sViewsWithIds));
    }

    private SettingsNullStateBindingImpl(DataBindingComponent dataBindingComponent, View view, Object[] objArr) {
        super(dataBindingComponent, view, 1);
        this.mDirtyFlags = -1L;
        this.mboundView0 = (LinearLayout) objArr[0];
        this.mboundView0.setTag(null);
        this.mboundView1 = (OCTextView) objArr[1];
        this.mboundView1.setTag(null);
        this.mboundView2 = (OCTextView) objArr[2];
        this.mboundView2.setTag(null);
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
        if (BR.nullState != i) {
            return false;
        }
        setNullState((SettingsNullState) obj);
        return true;
    }

    @Override // com.oculus.panelapp.settings.databinding.SettingsNullStateBinding
    public void setNullState(@Nullable SettingsNullState settingsNullState) {
        updateRegistration(0, settingsNullState);
        this.mNullState = settingsNullState;
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        notifyPropertyChanged(BR.nullState);
        super.requestRebind();
    }

    @Override // androidx.databinding.ViewDataBinding
    protected boolean onFieldChange(int i, Object obj, int i2) {
        if (i != 0) {
            return false;
        }
        return onChangeNullState((SettingsNullState) obj, i2);
    }

    private boolean onChangeNullState(SettingsNullState settingsNullState, int i) {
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
        long j;
        String subtitle;
        int i;
        synchronized (this) {
            j = this.mDirtyFlags;
            this.mDirtyFlags = 0L;
        }
        SettingsNullState settingsNullState = this.mNullState;
        long j2 = j & 3;
        String title = null;
        int i2 = 0;
        if (j2 != 0) {
            if (settingsNullState != null) {
                title = settingsNullState.getTitle();
                subtitle = settingsNullState.getSubtitle();
            } else {
                subtitle = null;
            }
            boolean z = title == null;
            boolean z2 = subtitle == null;
            if (j2 != 0) {
                j |= z ? 8L : 4L;
            }
            if ((j & 3) != 0) {
                j |= z2 ? 32L : 16L;
            }
            i = z ? 8 : 0;
            if (z2) {
                i2 = 8;
            }
        } else {
            subtitle = null;
            i = 0;
        }
        if ((j & 3) != 0) {
            this.mboundView1.setVisibility(i);
            TextViewBindingAdapter.setText(this.mboundView1, title);
            this.mboundView2.setVisibility(i2);
            TextViewBindingAdapter.setText(this.mboundView2, subtitle);
        }
    }
}
