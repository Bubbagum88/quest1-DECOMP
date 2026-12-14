package com.oculus.panelapp.messengercall.views.roster.wrapper;

import android.view.View;
import android.widget.ImageView;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.panelapp.messengercall.views.roster.MessengerCallRosterItemViewModel;
import com.oculus.panelapp.messengercall.views.roster.databinding.MessengerCallRosterItemViewBinding;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class Qds1RosterBindingWrapper extends IRosterBinding {
    public MessengerCallRosterItemViewBinding mBinding;

    @Override // com.oculus.panelapp.messengercall.views.roster.wrapper.IRosterBinding
    public ImageView getProfilePicture() {
        return this.mBinding.userProfilePicture;
    }

    @Override // com.oculus.panelapp.messengercall.views.roster.wrapper.IRosterBinding
    public View getRoot() {
        return this.mBinding.mRoot;
    }

    @Override // com.oculus.panelapp.messengercall.views.roster.wrapper.IRosterBinding
    public void setViewModel(MessengerCallRosterItemViewModel messengerCallRosterItemViewModel) {
        this.mBinding.setViewModel(messengerCallRosterItemViewModel);
    }

    public Qds1RosterBindingWrapper(MessengerCallRosterItemViewBinding messengerCallRosterItemViewBinding) {
        this.mBinding = messengerCallRosterItemViewBinding;
        this.rosterOverflowMenuButton = messengerCallRosterItemViewBinding.rosterOverflowMenuButton;
        this.homeDestinationImage = messengerCallRosterItemViewBinding.homeDestinationImage;
        this.homeHoveredBorder = messengerCallRosterItemViewBinding.homeHoveredBorder;
        this.homeDestinationIcon = messengerCallRosterItemViewBinding.homeDestinationIcon;
        this.homeDestinationTitle = messengerCallRosterItemViewBinding.homeDestinationTitle;
        this.homeDestinationSubtitle = messengerCallRosterItemViewBinding.homeDestinationSubtitle;
        this.rosterAudioStatusDescription = messengerCallRosterItemViewBinding.rosterAudioStatusDescription;
        this.userName = messengerCallRosterItemViewBinding.userName;
        this.subtitle = messengerCallRosterItemViewBinding.subtitle;
        this.userProfilePicture = messengerCallRosterItemViewBinding.userProfilePicture;
        this.messengerCallRosterItem = messengerCallRosterItemViewBinding.messengerCallRosterItem;
        this.homeOwnerHomeInfo = messengerCallRosterItemViewBinding.homeOwnerHomeInfo;
    }
}
