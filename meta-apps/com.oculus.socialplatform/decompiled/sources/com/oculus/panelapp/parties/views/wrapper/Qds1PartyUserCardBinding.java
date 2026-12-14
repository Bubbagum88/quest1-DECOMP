package com.oculus.panelapp.parties.views.wrapper;

import android.view.View;
import android.widget.ImageView;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.panelapp.parties.databinding.PartyUserCardBinding;
import com.oculus.panelapp.parties.views.PartyUserCardViewModel;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class Qds1PartyUserCardBinding extends IPartyUserCardBinding {
    public PartyUserCardBinding mBinding;

    public Qds1PartyUserCardBinding(PartyUserCardBinding partyUserCardBinding) {
        super(partyUserCardBinding.partyUserCard);
        this.mBinding = partyUserCardBinding;
        this.ctaButton = partyUserCardBinding.ctaButton;
        this.ctaLeftButton = partyUserCardBinding.ctaLeftButton;
        this.ctaRightButton = partyUserCardBinding.ctaRightButton;
        this.ctaLoadingSpinner = partyUserCardBinding.ctaLoadingSpinner;
        this.homeDestinationFooter = partyUserCardBinding.homeDestinationFooter;
        this.partyLeaderHomeHoveredBorder = partyUserCardBinding.partyLeaderHomeHoveredBorder;
        this.homeDestinationIcon = partyUserCardBinding.homeDestinationIcon;
        this.homeDestinationText = partyUserCardBinding.homeDestinationText;
        this.homeDestinationSubtext = partyUserCardBinding.homeDestinationSubtext;
        this.cardHoverOverlay = partyUserCardBinding.cardHoverOverlay;
        this.overflowMenuButton = partyUserCardBinding.overflowMenuButton;
        this.partyLeaderHome = partyUserCardBinding.partyLeaderHome;
        this.username = partyUserCardBinding.username;
        this.subtitle = partyUserCardBinding.subtitle;
        this.profilePhoto = partyUserCardBinding.profilePhoto;
        this.profilePhotoBorder = partyUserCardBinding.profilePhotoBorder;
        this.audioConnectedIcon = partyUserCardBinding.audioConnectedIcon;
        this.partySpeakingIndicatorBackground = partyUserCardBinding.partySpeakingIndicatorBackground;
        this.partySpeakingIndicator = partyUserCardBinding.partySpeakingIndicator;
        this.profilePhotoMutedBorder = partyUserCardBinding.profilePhotoMutedBorder;
        this.audioMutedIcon = partyUserCardBinding.audioMutedIcon;
        this.subtitleLayout = partyUserCardBinding.subtitleLayout;
        this.groupLaunchSeparator = partyUserCardBinding.groupLaunchSeparator;
        this.groupLaunchStatus = partyUserCardBinding.groupLaunchStatus;
    }

    @Override // com.oculus.panelapp.parties.views.wrapper.IPartyUserCardBinding
    public ImageView getProfilePicture() {
        return this.mBinding.profilePhoto;
    }

    @Override // com.oculus.panelapp.parties.views.wrapper.IPartyUserCardBinding
    public View getRoot() {
        return this.mBinding.mRoot;
    }

    @Override // com.oculus.panelapp.parties.views.wrapper.IPartyUserCardBinding
    public void setPartyUserCardViewModel(PartyUserCardViewModel partyUserCardViewModel) {
        this.mBinding.setPartyUserCardViewModel(partyUserCardViewModel);
    }
}
