package com.oculus.panelapp.destinationui.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ImageView;
import android.widget.ProgressBar;
import android.widget.Space;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.cardview.widget.CardView;
import androidx.constraintlayout.widget.Barrier;
import androidx.constraintlayout.widget.Guideline;
import androidx.databinding.Bindable;
import androidx.databinding.DataBindingUtil;
import androidx.databinding.ViewDataBinding;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCSpinner;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.destinationui.R;
import com.oculus.panelapp.destinationui.components.DestinationUIViewFacepile;
import com.oculus.panelapp.destinationui.environmentloading.EnvironmentLoadingView;
import com.oculus.panelapp.destinationui.environmentloading.EnvironmentLoadingViewModel;

/* loaded from: classes2.dex */
public abstract class EnvironmentLoadingViewBinding extends ViewDataBinding {

    @NonNull
    public final Guideline bottomMarginGuideline;

    @NonNull
    public final Guideline centerGuideline;

    @NonNull
    public final ImageView copresenceAvatar;

    @NonNull
    public final OCTextView copresenceLoadingDescription;

    @NonNull
    public final Barrier ctaTopBarrier;

    @NonNull
    public final Space ctaTopSpacing;

    @NonNull
    public final OCTextView destinationTitle;

    @NonNull
    public final ProgressBar downloadProgressBar;

    @NonNull
    public final EnvironmentLoadingView environmentLoadingView;

    @NonNull
    public final DestinationUIViewFacepile facepile;

    @NonNull
    public final CardView loadingBackground;

    @NonNull
    public final OCSpinner loadingSpinner;

    @Bindable
    protected EnvironmentLoadingViewModel mViewModel;

    @NonNull
    public final OCTextView nameplate;

    @NonNull
    public final ImageView nameplateProfilePicture;

    @NonNull
    public final OCButton secondaryActionButton;

    @NonNull
    public final Guideline startMarginGuideline;

    @NonNull
    public final OCTextView travelSubtitle;

    @NonNull
    public final OCTextView travelTitle;

    public abstract void setViewModel(@Nullable EnvironmentLoadingViewModel environmentLoadingViewModel);

    protected EnvironmentLoadingViewBinding(Object obj, View view, int i, Guideline guideline, Guideline guideline2, ImageView imageView, OCTextView oCTextView, Barrier barrier, Space space, OCTextView oCTextView2, ProgressBar progressBar, EnvironmentLoadingView environmentLoadingView, DestinationUIViewFacepile destinationUIViewFacepile, CardView cardView, OCSpinner oCSpinner, OCTextView oCTextView3, ImageView imageView2, OCButton oCButton, Guideline guideline3, OCTextView oCTextView4, OCTextView oCTextView5) {
        super(obj, view, i);
        this.bottomMarginGuideline = guideline;
        this.centerGuideline = guideline2;
        this.copresenceAvatar = imageView;
        this.copresenceLoadingDescription = oCTextView;
        this.ctaTopBarrier = barrier;
        this.ctaTopSpacing = space;
        this.destinationTitle = oCTextView2;
        this.downloadProgressBar = progressBar;
        this.environmentLoadingView = environmentLoadingView;
        this.facepile = destinationUIViewFacepile;
        this.loadingBackground = cardView;
        this.loadingSpinner = oCSpinner;
        this.nameplate = oCTextView3;
        this.nameplateProfilePicture = imageView2;
        this.secondaryActionButton = oCButton;
        this.startMarginGuideline = guideline3;
        this.travelSubtitle = oCTextView4;
        this.travelTitle = oCTextView5;
    }

    @Nullable
    public EnvironmentLoadingViewModel getViewModel() {
        return this.mViewModel;
    }

    @NonNull
    public static EnvironmentLoadingViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static EnvironmentLoadingViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (EnvironmentLoadingViewBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.environment_loading_view, viewGroup, z, obj);
    }

    @NonNull
    public static EnvironmentLoadingViewBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static EnvironmentLoadingViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (EnvironmentLoadingViewBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.environment_loading_view, null, false, obj);
    }

    public static EnvironmentLoadingViewBinding bind(@NonNull View view) {
        return bind(view, DataBindingUtil.getDefaultComponent());
    }

    @Deprecated
    public static EnvironmentLoadingViewBinding bind(@NonNull View view, @Nullable Object obj) {
        return (EnvironmentLoadingViewBinding) bind(obj, view, R.layout.environment_loading_view);
    }
}
