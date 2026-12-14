package com.oculus.panelapp.parties.views.wrapper;

import android.view.View;
import android.widget.ImageView;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.panelapp.parties.databinding.PartyUserCardQds2Binding;
import com.oculus.panelapp.parties.views.PartyUserCardViewModel;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class Qds2PartyUserCardBinding extends IPartyUserCardBinding {
    public PartyUserCardQds2Binding mBinding;

    public Qds2PartyUserCardBinding(PartyUserCardQds2Binding partyUserCardQds2Binding) {
        super(partyUserCardQds2Binding.partyUserCard);
        this.mBinding = partyUserCardQds2Binding;
        this.ctaCenterButton = partyUserCardQds2Binding.ctaCenterButton;
        this.ctaLeftButton = partyUserCardQds2Binding.ctaLeftButton;
        this.ctaRightButton = partyUserCardQds2Binding.ctaRightButton;
        this.ctaLoadingSpinner = partyUserCardQds2Binding.ctaLoadingSpinner;
        this.homeDestinationFooter = partyUserCardQds2Binding.homeDestinationFooter;
        this.homeDestinationIcon = partyUserCardQds2Binding.homeDestinationIcon;
        this.homeDestinationText = partyUserCardQds2Binding.homeDestinationText;
        this.homeDestinationSubtext = partyUserCardQds2Binding.homeDestinationSubtext;
        this.cardHoverOverlay = partyUserCardQds2Binding.cardHoverOverlay;
        this.profileQdsLayout = partyUserCardQds2Binding.profileQdsLayout;
        this.partyLeaderHome = partyUserCardQds2Binding.partyLeaderHome;
        this.peopleCardInfoHoverBtnLayout = partyUserCardQds2Binding.peopleCardInfoHoverBtnLayout;
        this.partyLeaderHomeHoveredOverlay = partyUserCardQds2Binding.partyLeaderHomeHoveredOverlay;
    }

    @Override // com.oculus.panelapp.parties.views.wrapper.IPartyUserCardBinding
    public ImageView getProfilePicture() {
        return this.mBinding.profileQdsLayout.mProfilePhoto;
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
