package com.oculus.panelapp.messengercall.views.roster.wrapper;

import android.view.View;
import android.widget.ImageView;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.panelapp.messengercall.views.roster.MessengerCallRosterItemViewModel;
import com.oculus.panelapp.messengercall.views.roster.databinding.MessengerCallRosterItemViewQds2Binding;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class Qds2RosterBindingWrapper extends IRosterBinding {
    public MessengerCallRosterItemViewQds2Binding mBinding;

    @Override // com.oculus.panelapp.messengercall.views.roster.wrapper.IRosterBinding
    public ImageView getProfilePicture() {
        return this.mBinding.profileQdsLayout.mProfilePhoto;
    }

    @Override // com.oculus.panelapp.messengercall.views.roster.wrapper.IRosterBinding
    public View getRoot() {
        return this.mBinding.mRoot;
    }

    @Override // com.oculus.panelapp.messengercall.views.roster.wrapper.IRosterBinding
    public void setViewModel(MessengerCallRosterItemViewModel messengerCallRosterItemViewModel) {
        this.mBinding.setViewModel(messengerCallRosterItemViewModel);
    }

    public Qds2RosterBindingWrapper(MessengerCallRosterItemViewQds2Binding messengerCallRosterItemViewQds2Binding) {
        this.mBinding = messengerCallRosterItemViewQds2Binding;
        this.rosterOverflowMenuButton = messengerCallRosterItemViewQds2Binding.rosterOverflowMenuButton;
        this.homeDestinationImage = messengerCallRosterItemViewQds2Binding.homeDestinationImage;
        this.homeHoveredBorder = messengerCallRosterItemViewQds2Binding.homeHoveredBorder;
        this.homeDestinationIcon = messengerCallRosterItemViewQds2Binding.homeDestinationIcon;
        this.homeDestinationTitle = messengerCallRosterItemViewQds2Binding.homeDestinationTitle;
        this.homeDestinationSubtitle = messengerCallRosterItemViewQds2Binding.homeDestinationSubtitle;
        this.profileQdsLayout = messengerCallRosterItemViewQds2Binding.profileQdsLayout;
        this.messengerCallRosterItem = messengerCallRosterItemViewQds2Binding.messengerCallRosterItem;
        this.homeOwnerHomeInfo = messengerCallRosterItemViewQds2Binding.homeOwnerHomeInfo;
    }
}
