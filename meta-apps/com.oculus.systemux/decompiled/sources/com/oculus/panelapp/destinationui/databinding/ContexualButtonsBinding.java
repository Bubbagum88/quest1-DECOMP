package com.oculus.panelapp.destinationui.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ImageView;
import android.widget.LinearLayout;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.Bindable;
import androidx.databinding.DataBindingUtil;
import androidx.databinding.ViewDataBinding;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCSpinner;
import com.oculus.panelapp.destinationui.R;
import com.oculus.panelapp.destinationui.components.ContextualButtonsViewModel;

/* loaded from: classes2.dex */
public abstract class ContexualButtonsBinding extends ViewDataBinding {

    @NonNull
    public final OCButton avatarButton;

    @NonNull
    public final OCButton castingButton;

    @NonNull
    public final LinearLayout castingButtonContainer;

    @NonNull
    public final OCButton environmentButton;

    @Bindable
    protected ContextualButtonsViewModel mViewModel;

    @NonNull
    public final OCButton otvButton;

    @NonNull
    public final ImageView pulseBackground;

    @NonNull
    public final OCButton reportButton;

    @NonNull
    public final OCSpinner reportButtonSpinner;

    @NonNull
    public final OCButton screenRecordingButton;

    @NonNull
    public final LinearLayout screenRecordingButtonContainer;

    @NonNull
    public final OCButton screenshotButton;

    @NonNull
    public final LinearLayout screenshotButtonContainer;

    @NonNull
    public final OCButton sharingButton;

    public abstract void setViewModel(@Nullable ContextualButtonsViewModel contextualButtonsViewModel);

    protected ContexualButtonsBinding(Object obj, View view, int i, OCButton oCButton, OCButton oCButton2, LinearLayout linearLayout, OCButton oCButton3, OCButton oCButton4, ImageView imageView, OCButton oCButton5, OCSpinner oCSpinner, OCButton oCButton6, LinearLayout linearLayout2, OCButton oCButton7, LinearLayout linearLayout3, OCButton oCButton8) {
        super(obj, view, i);
        this.avatarButton = oCButton;
        this.castingButton = oCButton2;
        this.castingButtonContainer = linearLayout;
        this.environmentButton = oCButton3;
        this.otvButton = oCButton4;
        this.pulseBackground = imageView;
        this.reportButton = oCButton5;
        this.reportButtonSpinner = oCSpinner;
        this.screenRecordingButton = oCButton6;
        this.screenRecordingButtonContainer = linearLayout2;
        this.screenshotButton = oCButton7;
        this.screenshotButtonContainer = linearLayout3;
        this.sharingButton = oCButton8;
    }

    @Nullable
    public ContextualButtonsViewModel getViewModel() {
        return this.mViewModel;
    }

    @NonNull
    public static ContexualButtonsBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static ContexualButtonsBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (ContexualButtonsBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.contexual_buttons, viewGroup, z, obj);
    }

    @NonNull
    public static ContexualButtonsBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static ContexualButtonsBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (ContexualButtonsBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.contexual_buttons, null, false, obj);
    }

    public static ContexualButtonsBinding bind(@NonNull View view) {
        return bind(view, DataBindingUtil.getDefaultComponent());
    }

    @Deprecated
    public static ContexualButtonsBinding bind(@NonNull View view, @Nullable Object obj) {
        return (ContexualButtonsBinding) bind(obj, view, R.layout.contexual_buttons);
    }
}
