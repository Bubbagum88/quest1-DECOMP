package com.oculus.panelapp.people.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.RelativeLayout;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.databinding.Bindable;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCMultiLayerContainer;
import com.oculus.ocui.OCPeopleCardInfoLayout;
import com.oculus.ocui.OCSpinner;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.people.views.PeopleMiniProfilePopupViewModel;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class PeopleMiniProfilePopupBinding extends C3xa {

    @NonNull
    public final OCButton ctaLeftButton;

    @NonNull
    public final View ctaLeftButtonOverlay;

    @NonNull
    public final OCTextView ctaLeftButtonText;

    @NonNull
    public final OCSpinner ctaLoadingSpinner;

    @NonNull
    public final OCButton ctaRightButton;

    @NonNull
    public final OCTextView ctaRightButtonText;

    @Bindable
    public PeopleMiniProfilePopupViewModel mViewModel;

    @NonNull
    public final RelativeLayout peopleMiniProfileBtnLayout;

    @NonNull
    public final ConstraintLayout peopleMiniProfilePopupBody;

    @NonNull
    public final OCMultiLayerContainer peopleMiniProfilePopupContainer;

    @NonNull
    public final OCPeopleCardInfoLayout profileInfoLayout;

    @NonNull
    public final OCButton secondaryCtaButton;

    @NonNull
    public final OCTextView secondaryCtaButtonText;

    public abstract void setViewModel(@Nullable PeopleMiniProfilePopupViewModel peopleMiniProfilePopupViewModel);

    @Nullable
    public PeopleMiniProfilePopupViewModel getViewModel() {
        return this.mViewModel;
    }

    public PeopleMiniProfilePopupBinding(Object obj, View view, int i, OCButton oCButton, View view2, OCTextView oCTextView, OCSpinner oCSpinner, OCButton oCButton2, OCTextView oCTextView2, RelativeLayout relativeLayout, ConstraintLayout constraintLayout, OCMultiLayerContainer oCMultiLayerContainer, OCPeopleCardInfoLayout oCPeopleCardInfoLayout, OCButton oCButton3, OCTextView oCTextView3) {
        super(obj, view, i);
        this.ctaLeftButton = oCButton;
        this.ctaLeftButtonOverlay = view2;
        this.ctaLeftButtonText = oCTextView;
        this.ctaLoadingSpinner = oCSpinner;
        this.ctaRightButton = oCButton2;
        this.ctaRightButtonText = oCTextView2;
        this.peopleMiniProfileBtnLayout = relativeLayout;
        this.peopleMiniProfilePopupBody = constraintLayout;
        this.peopleMiniProfilePopupContainer = oCMultiLayerContainer;
        this.profileInfoLayout = oCPeopleCardInfoLayout;
        this.secondaryCtaButton = oCButton3;
        this.secondaryCtaButtonText = oCTextView3;
    }

    @Deprecated
    public static PeopleMiniProfilePopupBinding bind(@NonNull View view, @Nullable Object obj) {
        return (PeopleMiniProfilePopupBinding) C3xa.bind(obj, view, R.layout.people_mini_profile_popup);
    }

    @NonNull
    @Deprecated
    public static PeopleMiniProfilePopupBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (PeopleMiniProfilePopupBinding) C3xa.A0B(layoutInflater, R.layout.people_mini_profile_popup, viewGroup, z, obj);
    }

    public static PeopleMiniProfilePopupBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static PeopleMiniProfilePopupBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static PeopleMiniProfilePopupBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (PeopleMiniProfilePopupBinding) C3xa.A0C(layoutInflater, obj, R.layout.people_mini_profile_popup);
    }

    @NonNull
    public static PeopleMiniProfilePopupBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
