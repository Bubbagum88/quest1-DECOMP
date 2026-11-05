package com.oculus.panelapp.destinationui.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.cardview.widget.CardView;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.constraintlayout.widget.Guideline;
import androidx.databinding.Bindable;
import androidx.databinding.DataBindingUtil;
import androidx.databinding.ViewDataBinding;
import com.oculus.ocui.OCSpinner;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.destinationui.R;
import com.oculus.panelapp.destinationui.home.HomeDestinationView;
import com.oculus.panelapp.destinationui.home.HomeDestinationViewModel;

/* loaded from: classes2.dex */
public abstract class HomeViewBinding extends ViewDataBinding {

    @NonNull
    public final Guideline centerGuideline;

    @NonNull
    public final ConstraintLayout contentView;

    @NonNull
    public final ContexualButtonsBinding contexualButtons;

    @NonNull
    public final OCTextView homeSubtitle;

    @NonNull
    public final OCTextView homeTitle;

    @NonNull
    public final HomeDestinationView homeView;

    @NonNull
    public final CardView loadingBackground;

    @NonNull
    public final OCSpinner loadingSpinner;

    @Bindable
    protected HomeDestinationViewModel mViewModel;

    @NonNull
    public final HomeSidePanelViewBinding sidePanel;

    public abstract void setViewModel(@Nullable HomeDestinationViewModel homeDestinationViewModel);

    protected HomeViewBinding(Object obj, View view, int i, Guideline guideline, ConstraintLayout constraintLayout, ContexualButtonsBinding contexualButtonsBinding, OCTextView oCTextView, OCTextView oCTextView2, HomeDestinationView homeDestinationView, CardView cardView, OCSpinner oCSpinner, HomeSidePanelViewBinding homeSidePanelViewBinding) {
        super(obj, view, i);
        this.centerGuideline = guideline;
        this.contentView = constraintLayout;
        this.contexualButtons = contexualButtonsBinding;
        setContainedBinding(this.contexualButtons);
        this.homeSubtitle = oCTextView;
        this.homeTitle = oCTextView2;
        this.homeView = homeDestinationView;
        this.loadingBackground = cardView;
        this.loadingSpinner = oCSpinner;
        this.sidePanel = homeSidePanelViewBinding;
        setContainedBinding(this.sidePanel);
    }

    @Nullable
    public HomeDestinationViewModel getViewModel() {
        return this.mViewModel;
    }

    @NonNull
    public static HomeViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static HomeViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (HomeViewBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.home_view, viewGroup, z, obj);
    }

    @NonNull
    public static HomeViewBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static HomeViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (HomeViewBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.home_view, null, false, obj);
    }

    public static HomeViewBinding bind(@NonNull View view) {
        return bind(view, DataBindingUtil.getDefaultComponent());
    }

    @Deprecated
    public static HomeViewBinding bind(@NonNull View view, @Nullable Object obj) {
        return (HomeViewBinding) bind(obj, view, R.layout.home_view);
    }
}
