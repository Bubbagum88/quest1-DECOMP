package com.oculus.panelapp.androiddialog.databinding;

import android.util.SparseIntArray;
import android.view.View;
import android.widget.ImageView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.DataBindingComponent;
import androidx.databinding.ViewDataBinding;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCSelect;
import com.oculus.ocui.OCTextView;
import com.oculus.ocui.OCToggle;
import com.oculus.panelapp.androiddialog.BR;
import com.oculus.panelapp.androiddialog.R;
import com.oculus.panelapp.androiddialog.dialogs.livestreamsetting.LivestreamSettingDialog;
import com.oculus.panelapp.androiddialog.dialogs.livestreamsetting.LivestreamSettingViewModel;

/* loaded from: classes.dex */
public class LivestreamSettingDialogBindingImpl extends LivestreamSettingDialogBinding {

    @Nullable
    private static final ViewDataBinding.IncludedLayouts sIncludes = null;

    @Nullable
    private static final SparseIntArray sViewsWithIds = new SparseIntArray();
    private long mDirtyFlags;

    @NonNull
    private final LivestreamSettingDialog mboundView0;

    static {
        sViewsWithIds.put(R.id.dialog_title, 1);
        sViewsWithIds.put(R.id.profile_label, 2);
        sViewsWithIds.put(R.id.profile_selector, 3);
        sViewsWithIds.put(R.id.page_label, 4);
        sViewsWithIds.put(R.id.page_selector, 5);
        sViewsWithIds.put(R.id.audience_label, 6);
        sViewsWithIds.put(R.id.audience_selector, 7);
        sViewsWithIds.put(R.id.comment_image, 8);
        sViewsWithIds.put(R.id.comment_switch_label, 9);
        sViewsWithIds.put(R.id.comment_switch_toggle, 10);
        sViewsWithIds.put(R.id.mic_image, 11);
        sViewsWithIds.put(R.id.mic_switch_label, 12);
        sViewsWithIds.put(R.id.mic_switch_toggle, 13);
        sViewsWithIds.put(R.id.cancel_button, 14);
        sViewsWithIds.put(R.id.confirm_button, 15);
    }

    public LivestreamSettingDialogBindingImpl(@Nullable DataBindingComponent dataBindingComponent, @NonNull View view) {
        this(dataBindingComponent, view, mapBindings(dataBindingComponent, view, 16, sIncludes, sViewsWithIds));
    }

    private LivestreamSettingDialogBindingImpl(DataBindingComponent dataBindingComponent, View view, Object[] objArr) {
        super(dataBindingComponent, view, 1, (OCTextView) objArr[6], (OCSelect) objArr[7], (OCButton) objArr[14], (ImageView) objArr[8], (OCTextView) objArr[9], (OCToggle) objArr[10], (OCButton) objArr[15], (OCTextView) objArr[1], (ImageView) objArr[11], (OCTextView) objArr[12], (OCToggle) objArr[13], (OCTextView) objArr[4], (OCSelect) objArr[5], (OCTextView) objArr[2], (OCSelect) objArr[3]);
        this.mDirtyFlags = -1L;
        this.mboundView0 = (LivestreamSettingDialog) objArr[0];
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
        if (BR.viewModel != i) {
            return false;
        }
        setViewModel((LivestreamSettingViewModel) obj);
        return true;
    }

    @Override // com.oculus.panelapp.androiddialog.databinding.LivestreamSettingDialogBinding
    public void setViewModel(@Nullable LivestreamSettingViewModel livestreamSettingViewModel) {
        this.mViewModel = livestreamSettingViewModel;
    }

    @Override // androidx.databinding.ViewDataBinding
    protected boolean onFieldChange(int i, Object obj, int i2) {
        if (i != 0) {
            return false;
        }
        return onChangeViewModel((LivestreamSettingViewModel) obj, i2);
    }

    private boolean onChangeViewModel(LivestreamSettingViewModel livestreamSettingViewModel, int i) {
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
