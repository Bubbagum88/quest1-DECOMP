package com.oculus.panelapp.settings.databinding;

import android.util.SparseIntArray;
import android.view.View;
import android.widget.ImageView;
import android.widget.LinearLayout;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.DataBindingComponent;
import androidx.databinding.ViewDataBinding;
import com.oculus.ocui.OCProfilePhoto;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.settings.R;

/* loaded from: classes2.dex */
public class SettingsPrivacyActiveStatusPreviewItemBindingImpl extends SettingsPrivacyActiveStatusPreviewItemBinding {

    @Nullable
    private static final ViewDataBinding.IncludedLayouts sIncludes = null;

    @Nullable
    private static final SparseIntArray sViewsWithIds = new SparseIntArray();
    private long mDirtyFlags;

    @Override // androidx.databinding.ViewDataBinding
    protected boolean onFieldChange(int i, Object obj, int i2) {
        return false;
    }

    @Override // androidx.databinding.ViewDataBinding
    public boolean setVariable(int i, @Nullable Object obj) {
        return true;
    }

    static {
        sViewsWithIds.put(R.id.privacyActiveStatusPreviewCard, 1);
        sViewsWithIds.put(R.id.privacyActiveStatusProfilePhoto, 2);
        sViewsWithIds.put(R.id.privacyActiveStatusPreviewUsername, 3);
        sViewsWithIds.put(R.id.privacyActiveStatusIcon, 4);
        sViewsWithIds.put(R.id.privacyActiveStatusText, 5);
    }

    public SettingsPrivacyActiveStatusPreviewItemBindingImpl(@Nullable DataBindingComponent dataBindingComponent, @NonNull View view) {
        this(dataBindingComponent, view, mapBindings(dataBindingComponent, view, 6, sIncludes, sViewsWithIds));
    }

    private SettingsPrivacyActiveStatusPreviewItemBindingImpl(DataBindingComponent dataBindingComponent, View view, Object[] objArr) {
        super(dataBindingComponent, view, 0, (ImageView) objArr[4], (LinearLayout) objArr[0], (LinearLayout) objArr[1], (OCTextView) objArr[3], (OCProfilePhoto) objArr[2], (OCTextView) objArr[5]);
        this.mDirtyFlags = -1L;
        this.privacyActiveStatusPreview.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    @Override // androidx.databinding.ViewDataBinding
    public void invalidateAll() {
        synchronized (this) {
            this.mDirtyFlags = 1L;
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
    protected void executeBindings() {
        synchronized (this) {
            long j = this.mDirtyFlags;
            this.mDirtyFlags = 0L;
        }
    }
}
