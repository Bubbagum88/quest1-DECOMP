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
import com.oculus.ocui.OCPeopleCardInfoLayout;
import com.oculus.ocui.OCSpinner;
import com.oculus.panelapp.people.views.PeopleUserCardViewModel;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class PeopleTabletPeopleUserCardQdsBinding extends C3xa {

    @NonNull
    public final View cardHoverOverlay;

    @NonNull
    public final OCButton ctaLeftButton;

    @NonNull
    public final View ctaLeftButtonOverlay;

    @NonNull
    public final OCSpinner ctaLoadingSpinner;

    @NonNull
    public final OCButton ctaRightButton;

    @Bindable
    public PeopleUserCardViewModel mViewModel;

    @NonNull
    public final OCPeopleCardInfoLayout peopleCardInfo;

    @NonNull
    public final RelativeLayout peopleCardInfoHoverBtnLayout;

    @NonNull
    public final ConstraintLayout peopleUserCard;

    @NonNull
    public final OCButton secondaryCtaButton;

    public abstract void setViewModel(@Nullable PeopleUserCardViewModel peopleUserCardViewModel);

    @Nullable
    public PeopleUserCardViewModel getViewModel() {
        return this.mViewModel;
    }

    public PeopleTabletPeopleUserCardQdsBinding(Object obj, View view, int i, View view2, OCButton oCButton, View view3, OCSpinner oCSpinner, OCButton oCButton2, OCPeopleCardInfoLayout oCPeopleCardInfoLayout, RelativeLayout relativeLayout, ConstraintLayout constraintLayout, OCButton oCButton3) {
        super(obj, view, i);
        this.cardHoverOverlay = view2;
        this.ctaLeftButton = oCButton;
        this.ctaLeftButtonOverlay = view3;
        this.ctaLoadingSpinner = oCSpinner;
        this.ctaRightButton = oCButton2;
        this.peopleCardInfo = oCPeopleCardInfoLayout;
        this.peopleCardInfoHoverBtnLayout = relativeLayout;
        this.peopleUserCard = constraintLayout;
        this.secondaryCtaButton = oCButton3;
    }

    @Deprecated
    public static PeopleTabletPeopleUserCardQdsBinding bind(@NonNull View view, @Nullable Object obj) {
        return (PeopleTabletPeopleUserCardQdsBinding) C3xa.bind(obj, view, R.layout.people_tablet_people_user_card_qds);
    }

    @NonNull
    @Deprecated
    public static PeopleTabletPeopleUserCardQdsBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (PeopleTabletPeopleUserCardQdsBinding) C3xa.A0B(layoutInflater, R.layout.people_tablet_people_user_card_qds, viewGroup, z, obj);
    }

    public static PeopleTabletPeopleUserCardQdsBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static PeopleTabletPeopleUserCardQdsBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static PeopleTabletPeopleUserCardQdsBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (PeopleTabletPeopleUserCardQdsBinding) C3xa.A0C(layoutInflater, obj, R.layout.people_tablet_people_user_card_qds);
    }

    @NonNull
    public static PeopleTabletPeopleUserCardQdsBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
