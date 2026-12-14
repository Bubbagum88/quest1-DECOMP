package com.oculus.panelapp.people.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.LinearLayout;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.databinding.Bindable;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCPeopleCardInfoLayout;
import com.oculus.ocui.OCSpinner;
import com.oculus.panelapp.people.views.listitems.StrangerUserCardViewModel;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class PeopleTabletStrangerUserCardQdsBinding extends C3xa {

    @NonNull
    public final OCSpinner ctaLoadingSpinner;

    @Bindable
    public StrangerUserCardViewModel mViewModel;

    @NonNull
    public final OCButton overflowMenuButton;

    @NonNull
    public final LinearLayout peopleCardInfoHoverBtnLayout;

    @NonNull
    public final OCButton primaryCtaButton;

    @NonNull
    public final View strangerCardHoverOverlay;

    @NonNull
    public final ConstraintLayout strangerUserCard;

    @NonNull
    public final OCPeopleCardInfoLayout strangerUserCardInfo;

    public abstract void setViewModel(@Nullable StrangerUserCardViewModel strangerUserCardViewModel);

    @Nullable
    public StrangerUserCardViewModel getViewModel() {
        return this.mViewModel;
    }

    public PeopleTabletStrangerUserCardQdsBinding(Object obj, View view, int i, OCSpinner oCSpinner, OCButton oCButton, LinearLayout linearLayout, OCButton oCButton2, View view2, ConstraintLayout constraintLayout, OCPeopleCardInfoLayout oCPeopleCardInfoLayout) {
        super(obj, view, i);
        this.ctaLoadingSpinner = oCSpinner;
        this.overflowMenuButton = oCButton;
        this.peopleCardInfoHoverBtnLayout = linearLayout;
        this.primaryCtaButton = oCButton2;
        this.strangerCardHoverOverlay = view2;
        this.strangerUserCard = constraintLayout;
        this.strangerUserCardInfo = oCPeopleCardInfoLayout;
    }

    @Deprecated
    public static PeopleTabletStrangerUserCardQdsBinding bind(@NonNull View view, @Nullable Object obj) {
        return (PeopleTabletStrangerUserCardQdsBinding) C3xa.bind(obj, view, R.layout.people_tablet_stranger_user_card_qds);
    }

    @NonNull
    @Deprecated
    public static PeopleTabletStrangerUserCardQdsBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (PeopleTabletStrangerUserCardQdsBinding) C3xa.A0B(layoutInflater, R.layout.people_tablet_stranger_user_card_qds, viewGroup, z, obj);
    }

    public static PeopleTabletStrangerUserCardQdsBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static PeopleTabletStrangerUserCardQdsBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static PeopleTabletStrangerUserCardQdsBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (PeopleTabletStrangerUserCardQdsBinding) C3xa.A0C(layoutInflater, obj, R.layout.people_tablet_stranger_user_card_qds);
    }

    @NonNull
    public static PeopleTabletStrangerUserCardQdsBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
