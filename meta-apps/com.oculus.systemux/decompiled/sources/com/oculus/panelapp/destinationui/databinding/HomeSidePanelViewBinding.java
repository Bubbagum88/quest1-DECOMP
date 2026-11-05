package com.oculus.panelapp.destinationui.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ImageView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.databinding.Bindable;
import androidx.databinding.DataBindingUtil;
import androidx.databinding.ViewDataBinding;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.destinationui.R;
import com.oculus.panelapp.destinationui.home.HomeDestinationSidePanelViewModel;

/* loaded from: classes2.dex */
public abstract class HomeSidePanelViewBinding extends ViewDataBinding {

    @NonNull
    public final ImageView appIconImage;

    @NonNull
    public final OCButton goToHomeButton;

    @NonNull
    public final ImageView goToHomeButtonIcon;

    @NonNull
    public final OCTextView goToHomeButtonText;

    @NonNull
    public final ImageView homeBackgroundImage;

    @NonNull
    public final ImageView homeBackgroundImageOverlay;

    @NonNull
    public final ConstraintLayout homeSidePanelView;

    @Bindable
    protected HomeDestinationSidePanelViewModel mViewModel;

    @NonNull
    public final OCTextView sidePanelSubtitle;

    @NonNull
    public final OCTextView sidePanelTitle;

    public abstract void setViewModel(@Nullable HomeDestinationSidePanelViewModel homeDestinationSidePanelViewModel);

    protected HomeSidePanelViewBinding(Object obj, View view, int i, ImageView imageView, OCButton oCButton, ImageView imageView2, OCTextView oCTextView, ImageView imageView3, ImageView imageView4, ConstraintLayout constraintLayout, OCTextView oCTextView2, OCTextView oCTextView3) {
        super(obj, view, i);
        this.appIconImage = imageView;
        this.goToHomeButton = oCButton;
        this.goToHomeButtonIcon = imageView2;
        this.goToHomeButtonText = oCTextView;
        this.homeBackgroundImage = imageView3;
        this.homeBackgroundImageOverlay = imageView4;
        this.homeSidePanelView = constraintLayout;
        this.sidePanelSubtitle = oCTextView2;
        this.sidePanelTitle = oCTextView3;
    }

    @Nullable
    public HomeDestinationSidePanelViewModel getViewModel() {
        return this.mViewModel;
    }

    @NonNull
    public static HomeSidePanelViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static HomeSidePanelViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (HomeSidePanelViewBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.home_side_panel_view, viewGroup, z, obj);
    }

    @NonNull
    public static HomeSidePanelViewBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static HomeSidePanelViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (HomeSidePanelViewBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.home_side_panel_view, null, false, obj);
    }

    public static HomeSidePanelViewBinding bind(@NonNull View view) {
        return bind(view, DataBindingUtil.getDefaultComponent());
    }

    @Deprecated
    public static HomeSidePanelViewBinding bind(@NonNull View view, @Nullable Object obj) {
        return (HomeSidePanelViewBinding) bind(obj, view, R.layout.home_side_panel_view);
    }
}
