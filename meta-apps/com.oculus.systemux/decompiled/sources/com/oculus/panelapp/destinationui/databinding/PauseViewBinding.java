package com.oculus.panelapp.destinationui.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.LinearLayout;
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
import com.oculus.panelapp.destinationui.pause.PauseDestinationView;
import com.oculus.panelapp.destinationui.pause.PauseDestinationViewModel;

/* loaded from: classes2.dex */
public abstract class PauseViewBinding extends ViewDataBinding {

    @NonNull
    public final Guideline bottomMarginGuideline;

    @NonNull
    public final Guideline centerGuideline;

    @NonNull
    public final Barrier contextButtonsBottomBarrier;

    @NonNull
    public final Barrier contextButtonsTopBarrier;

    @NonNull
    public final ContexualButtonsBinding contexualButtons;

    @NonNull
    public final Barrier ctaTopBarrier;

    @NonNull
    public final Space ctaTopSpacing;

    @NonNull
    public final OCTextView currentDestination;

    @NonNull
    public final OCTextView destinationTitle;

    @NonNull
    public final PauseDestinationView destinationUiView;

    @NonNull
    public final View inviteDisabledButtonViewForTooltip;

    @NonNull
    public final CardView loadingBackground;

    @NonNull
    public final OCSpinner loadingSpinner;

    @Bindable
    protected PauseDestinationViewModel mViewModel;

    @NonNull
    public final OCButton primaryActionButton;

    @NonNull
    public final OCTextView remainingPlayTime;

    @NonNull
    public final OCButton rosterInviteButton;

    @NonNull
    public final LinearLayout rosterTemplate;

    @NonNull
    public final OCButton secondaryActionButton;

    @NonNull
    public final Guideline startMarginGuideline;

    public abstract void setViewModel(@Nullable PauseDestinationViewModel pauseDestinationViewModel);

    protected PauseViewBinding(Object obj, View view, int i, Guideline guideline, Guideline guideline2, Barrier barrier, Barrier barrier2, ContexualButtonsBinding contexualButtonsBinding, Barrier barrier3, Space space, OCTextView oCTextView, OCTextView oCTextView2, PauseDestinationView pauseDestinationView, View view2, CardView cardView, OCSpinner oCSpinner, OCButton oCButton, OCTextView oCTextView3, OCButton oCButton2, LinearLayout linearLayout, OCButton oCButton3, Guideline guideline3) {
        super(obj, view, i);
        this.bottomMarginGuideline = guideline;
        this.centerGuideline = guideline2;
        this.contextButtonsBottomBarrier = barrier;
        this.contextButtonsTopBarrier = barrier2;
        this.contexualButtons = contexualButtonsBinding;
        setContainedBinding(this.contexualButtons);
        this.ctaTopBarrier = barrier3;
        this.ctaTopSpacing = space;
        this.currentDestination = oCTextView;
        this.destinationTitle = oCTextView2;
        this.destinationUiView = pauseDestinationView;
        this.inviteDisabledButtonViewForTooltip = view2;
        this.loadingBackground = cardView;
        this.loadingSpinner = oCSpinner;
        this.primaryActionButton = oCButton;
        this.remainingPlayTime = oCTextView3;
        this.rosterInviteButton = oCButton2;
        this.rosterTemplate = linearLayout;
        this.secondaryActionButton = oCButton3;
        this.startMarginGuideline = guideline3;
    }

    @Nullable
    public PauseDestinationViewModel getViewModel() {
        return this.mViewModel;
    }

    @NonNull
    public static PauseViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static PauseViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (PauseViewBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.pause_view, viewGroup, z, obj);
    }

    @NonNull
    public static PauseViewBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static PauseViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (PauseViewBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.pause_view, null, false, obj);
    }

    public static PauseViewBinding bind(@NonNull View view) {
        return bind(view, DataBindingUtil.getDefaultComponent());
    }

    @Deprecated
    public static PauseViewBinding bind(@NonNull View view, @Nullable Object obj) {
        return (PauseViewBinding) bind(obj, view, R.layout.pause_view);
    }
}
