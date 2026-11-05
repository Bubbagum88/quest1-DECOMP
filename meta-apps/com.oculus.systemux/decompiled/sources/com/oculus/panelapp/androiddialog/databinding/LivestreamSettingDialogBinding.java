package com.oculus.panelapp.androiddialog.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ImageView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.Bindable;
import androidx.databinding.DataBindingUtil;
import androidx.databinding.ViewDataBinding;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCSelect;
import com.oculus.ocui.OCTextView;
import com.oculus.ocui.OCToggle;
import com.oculus.panelapp.androiddialog.R;
import com.oculus.panelapp.androiddialog.dialogs.livestreamsetting.LivestreamSettingViewModel;

/* loaded from: classes.dex */
public abstract class LivestreamSettingDialogBinding extends ViewDataBinding {

    @NonNull
    public final OCTextView audienceLabel;

    @NonNull
    public final OCSelect audienceSelector;

    @NonNull
    public final OCButton cancelButton;

    @NonNull
    public final ImageView commentImage;

    @NonNull
    public final OCTextView commentSwitchLabel;

    @NonNull
    public final OCToggle commentSwitchToggle;

    @NonNull
    public final OCButton confirmButton;

    @NonNull
    public final OCTextView dialogTitle;

    @Bindable
    protected LivestreamSettingViewModel mViewModel;

    @NonNull
    public final ImageView micImage;

    @NonNull
    public final OCTextView micSwitchLabel;

    @NonNull
    public final OCToggle micSwitchToggle;

    @NonNull
    public final OCTextView pageLabel;

    @NonNull
    public final OCSelect pageSelector;

    @NonNull
    public final OCTextView profileLabel;

    @NonNull
    public final OCSelect profileSelector;

    public abstract void setViewModel(@Nullable LivestreamSettingViewModel livestreamSettingViewModel);

    protected LivestreamSettingDialogBinding(Object obj, View view, int i, OCTextView oCTextView, OCSelect oCSelect, OCButton oCButton, ImageView imageView, OCTextView oCTextView2, OCToggle oCToggle, OCButton oCButton2, OCTextView oCTextView3, ImageView imageView2, OCTextView oCTextView4, OCToggle oCToggle2, OCTextView oCTextView5, OCSelect oCSelect2, OCTextView oCTextView6, OCSelect oCSelect3) {
        super(obj, view, i);
        this.audienceLabel = oCTextView;
        this.audienceSelector = oCSelect;
        this.cancelButton = oCButton;
        this.commentImage = imageView;
        this.commentSwitchLabel = oCTextView2;
        this.commentSwitchToggle = oCToggle;
        this.confirmButton = oCButton2;
        this.dialogTitle = oCTextView3;
        this.micImage = imageView2;
        this.micSwitchLabel = oCTextView4;
        this.micSwitchToggle = oCToggle2;
        this.pageLabel = oCTextView5;
        this.pageSelector = oCSelect2;
        this.profileLabel = oCTextView6;
        this.profileSelector = oCSelect3;
    }

    @Nullable
    public LivestreamSettingViewModel getViewModel() {
        return this.mViewModel;
    }

    @NonNull
    public static LivestreamSettingDialogBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static LivestreamSettingDialogBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (LivestreamSettingDialogBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.livestream_setting_dialog, viewGroup, z, obj);
    }

    @NonNull
    public static LivestreamSettingDialogBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static LivestreamSettingDialogBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (LivestreamSettingDialogBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.livestream_setting_dialog, null, false, obj);
    }

    public static LivestreamSettingDialogBinding bind(@NonNull View view) {
        return bind(view, DataBindingUtil.getDefaultComponent());
    }

    @Deprecated
    public static LivestreamSettingDialogBinding bind(@NonNull View view, @Nullable Object obj) {
        return (LivestreamSettingDialogBinding) bind(obj, view, R.layout.livestream_setting_dialog);
    }
}
