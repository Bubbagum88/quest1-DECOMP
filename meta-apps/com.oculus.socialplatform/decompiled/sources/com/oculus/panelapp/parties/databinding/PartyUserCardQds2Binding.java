package com.oculus.panelapp.parties.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ImageView;
import android.widget.LinearLayout;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.databinding.Bindable;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCPeopleCardInfoLayout;
import com.oculus.ocui.OCSpinner;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.parties.views.PartyUserCardViewModel;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class PartyUserCardQds2Binding extends C3xa {

    @NonNull
    public final View cardHoverOverlay;

    @NonNull
    public final OCButton ctaCenterButton;

    @NonNull
    public final OCButton ctaLeftButton;

    @NonNull
    public final OCSpinner ctaLoadingSpinner;

    @NonNull
    public final OCButton ctaRightButton;

    @NonNull
    public final ImageView homeDestinationFooter;

    @NonNull
    public final View homeDestinationIcon;

    @NonNull
    public final OCTextView homeDestinationSubtext;

    @NonNull
    public final OCTextView homeDestinationText;

    @Bindable
    public PartyUserCardViewModel mPartyUserCardViewModel;

    @NonNull
    public final ConstraintLayout partyLeaderHome;

    @NonNull
    public final View partyLeaderHomeHoveredOverlay;

    @NonNull
    public final ConstraintLayout partyUserCard;

    @NonNull
    public final LinearLayout peopleCardInfoHoverBtnLayout;

    @NonNull
    public final OCPeopleCardInfoLayout profileQdsLayout;

    public abstract void setPartyUserCardViewModel(@Nullable PartyUserCardViewModel partyUserCardViewModel);

    @Nullable
    public PartyUserCardViewModel getPartyUserCardViewModel() {
        return this.mPartyUserCardViewModel;
    }

    public PartyUserCardQds2Binding(Object obj, View view, int i, View view2, OCButton oCButton, OCButton oCButton2, OCSpinner oCSpinner, OCButton oCButton3, ImageView imageView, View view3, OCTextView oCTextView, OCTextView oCTextView2, ConstraintLayout constraintLayout, View view4, ConstraintLayout constraintLayout2, LinearLayout linearLayout, OCPeopleCardInfoLayout oCPeopleCardInfoLayout) {
        super(obj, view, i);
        this.cardHoverOverlay = view2;
        this.ctaCenterButton = oCButton;
        this.ctaLeftButton = oCButton2;
        this.ctaLoadingSpinner = oCSpinner;
        this.ctaRightButton = oCButton3;
        this.homeDestinationFooter = imageView;
        this.homeDestinationIcon = view3;
        this.homeDestinationSubtext = oCTextView;
        this.homeDestinationText = oCTextView2;
        this.partyLeaderHome = constraintLayout;
        this.partyLeaderHomeHoveredOverlay = view4;
        this.partyUserCard = constraintLayout2;
        this.peopleCardInfoHoverBtnLayout = linearLayout;
        this.profileQdsLayout = oCPeopleCardInfoLayout;
    }

    @Deprecated
    public static PartyUserCardQds2Binding bind(@NonNull View view, @Nullable Object obj) {
        return (PartyUserCardQds2Binding) C3xa.bind(obj, view, R.layout.party_user_card_qds2);
    }

    @NonNull
    @Deprecated
    public static PartyUserCardQds2Binding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (PartyUserCardQds2Binding) C3xa.A0B(layoutInflater, R.layout.party_user_card_qds2, viewGroup, z, obj);
    }

    public static PartyUserCardQds2Binding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static PartyUserCardQds2Binding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static PartyUserCardQds2Binding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (PartyUserCardQds2Binding) C3xa.A0C(layoutInflater, obj, R.layout.party_user_card_qds2);
    }

    @NonNull
    public static PartyUserCardQds2Binding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
