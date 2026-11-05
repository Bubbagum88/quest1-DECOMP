package com.oculus.panelapp.destinationui.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.LinearLayout;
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
import com.oculus.panelapp.destinationui.prelaunch.PrelaunchDestinationView;
import com.oculus.panelapp.destinationui.prelaunch.PrelaunchDestinationViewModel;

/* loaded from: classes2.dex */
public abstract class PrelaunchViewBinding extends ViewDataBinding {

    @NonNull
    public final Guideline bottomMarginGuideline;

    @NonNull
    public final Guideline centerGuideline;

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
    public final DestinationUIViewFacepile facepile;

    @NonNull
    public final CardView loadingBackground;

    @NonNull
    public final OCSpinner loadingSpinner;

    @Bindable
    protected PrelaunchDestinationViewModel mViewModel;

    @NonNull
    public final OCButton prelaunchBackButton;

    @NonNull
    public final PrelaunchDestinationView prelaunchView;

    @NonNull
    public final OCButton primaryActionButton;

    @NonNull
    public final OCButton secondaryActionButton;

    @NonNull
    public final Guideline startMarginGuideline;

    @NonNull
    public final LinearLayout subdestinationTemplate;

    @NonNull
    public final OCTextView travelDescription;

    @NonNull
    public final OCTextView travelSubtitle;

    @NonNull
    public final OCTextView travelTitle;

    public abstract void setViewModel(@Nullable PrelaunchDestinationViewModel prelaunchDestinationViewModel);

    protected PrelaunchViewBinding(Object obj, View view, int i, Guideline guideline, Guideline guideline2, OCTextView oCTextView, Barrier barrier, Space space, OCTextView oCTextView2, ProgressBar progressBar, DestinationUIViewFacepile destinationUIViewFacepile, CardView cardView, OCSpinner oCSpinner, OCButton oCButton, PrelaunchDestinationView prelaunchDestinationView, OCButton oCButton2, OCButton oCButton3, Guideline guideline3, LinearLayout linearLayout, OCTextView oCTextView3, OCTextView oCTextView4, OCTextView oCTextView5) {
        super(obj, view, i);
        this.bottomMarginGuideline = guideline;
        this.centerGuideline = guideline2;
        this.copresenceLoadingDescription = oCTextView;
        this.ctaTopBarrier = barrier;
        this.ctaTopSpacing = space;
        this.destinationTitle = oCTextView2;
        this.downloadProgressBar = progressBar;
        this.facepile = destinationUIViewFacepile;
        this.loadingBackground = cardView;
        this.loadingSpinner = oCSpinner;
        this.prelaunchBackButton = oCButton;
        this.prelaunchView = prelaunchDestinationView;
        this.primaryActionButton = oCButton2;
        this.secondaryActionButton = oCButton3;
        this.startMarginGuideline = guideline3;
        this.subdestinationTemplate = linearLayout;
        this.travelDescription = oCTextView3;
        this.travelSubtitle = oCTextView4;
        this.travelTitle = oCTextView5;
    }

    @Nullable
    public PrelaunchDestinationViewModel getViewModel() {
        return this.mViewModel;
    }

    @NonNull
    public static PrelaunchViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static PrelaunchViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (PrelaunchViewBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.prelaunch_view, viewGroup, z, obj);
    }

    @NonNull
    public static PrelaunchViewBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static PrelaunchViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (PrelaunchViewBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.prelaunch_view, null, false, obj);
    }

    public static PrelaunchViewBinding bind(@NonNull View view) {
        return bind(view, DataBindingUtil.getDefaultComponent());
    }

    @Deprecated
    public static PrelaunchViewBinding bind(@NonNull View view, @Nullable Object obj) {
        return (PrelaunchViewBinding) bind(obj, view, R.layout.prelaunch_view);
    }
}
