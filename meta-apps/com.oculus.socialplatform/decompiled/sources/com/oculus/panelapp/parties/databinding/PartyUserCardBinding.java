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
import com.oculus.ocui.OCSpinner;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.parties.views.PartyUserCardViewModel;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class PartyUserCardBinding extends C3xa {

    @NonNull
    public final View audioConnectedIcon;

    @NonNull
    public final View audioMutedIcon;

    @NonNull
    public final View cardHoverOverlay;

    @NonNull
    public final OCButton ctaButton;

    @NonNull
    public final OCButton ctaLeftButton;

    @NonNull
    public final OCSpinner ctaLoadingSpinner;

    @NonNull
    public final OCButton ctaRightButton;

    @NonNull
    public final View ctaRow;

    @NonNull
    public final OCTextView groupLaunchSeparator;

    @NonNull
    public final OCTextView groupLaunchStatus;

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
    public final OCButton overflowMenuButton;

    @NonNull
    public final ConstraintLayout partyLeaderHome;

    @NonNull
    public final View partyLeaderHomeHoveredBorder;

    @NonNull
    public final ImageView partySpeakingIndicator;

    @NonNull
    public final ImageView partySpeakingIndicatorBackground;

    @NonNull
    public final ConstraintLayout partyUserCard;

    @NonNull
    public final ImageView profilePhoto;

    @NonNull
    public final View profilePhotoBorder;

    @NonNull
    public final View profilePhotoMutedBorder;

    @NonNull
    public final View spacing;

    @NonNull
    public final OCTextView subtitle;

    @NonNull
    public final LinearLayout subtitleLayout;

    @NonNull
    public final OCTextView username;

    public abstract void setPartyUserCardViewModel(@Nullable PartyUserCardViewModel partyUserCardViewModel);

    @Nullable
    public PartyUserCardViewModel getPartyUserCardViewModel() {
        return this.mPartyUserCardViewModel;
    }

    @Deprecated
    public static PartyUserCardBinding bind(@NonNull View view, @Nullable Object obj) {
        return (PartyUserCardBinding) C3xa.bind(obj, view, R.layout.party_user_card);
    }

    @NonNull
    @Deprecated
    public static PartyUserCardBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (PartyUserCardBinding) C3xa.A0B(layoutInflater, R.layout.party_user_card, viewGroup, z, obj);
    }

    public PartyUserCardBinding(Object obj, View view, int i, View view2, View view3, View view4, OCButton oCButton, OCButton oCButton2, OCSpinner oCSpinner, OCButton oCButton3, View view5, OCTextView oCTextView, OCTextView oCTextView2, ImageView imageView, View view6, OCTextView oCTextView3, OCTextView oCTextView4, OCButton oCButton4, ConstraintLayout constraintLayout, View view7, ImageView imageView2, ImageView imageView3, ConstraintLayout constraintLayout2, ImageView imageView4, View view8, View view9, View view10, OCTextView oCTextView5, LinearLayout linearLayout, OCTextView oCTextView6) {
        super(obj, view, i);
        this.audioConnectedIcon = view2;
        this.audioMutedIcon = view3;
        this.cardHoverOverlay = view4;
        this.ctaButton = oCButton;
        this.ctaLeftButton = oCButton2;
        this.ctaLoadingSpinner = oCSpinner;
        this.ctaRightButton = oCButton3;
        this.ctaRow = view5;
        this.groupLaunchSeparator = oCTextView;
        this.groupLaunchStatus = oCTextView2;
        this.homeDestinationFooter = imageView;
        this.homeDestinationIcon = view6;
        this.homeDestinationSubtext = oCTextView3;
        this.homeDestinationText = oCTextView4;
        this.overflowMenuButton = oCButton4;
        this.partyLeaderHome = constraintLayout;
        this.partyLeaderHomeHoveredBorder = view7;
        this.partySpeakingIndicator = imageView2;
        this.partySpeakingIndicatorBackground = imageView3;
        this.partyUserCard = constraintLayout2;
        this.profilePhoto = imageView4;
        this.profilePhotoBorder = view8;
        this.profilePhotoMutedBorder = view9;
        this.spacing = view10;
        this.subtitle = oCTextView5;
        this.subtitleLayout = linearLayout;
        this.username = oCTextView6;
    }

    public static PartyUserCardBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static PartyUserCardBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static PartyUserCardBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (PartyUserCardBinding) C3xa.A0C(layoutInflater, obj, R.layout.party_user_card);
    }

    @NonNull
    public static PartyUserCardBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
