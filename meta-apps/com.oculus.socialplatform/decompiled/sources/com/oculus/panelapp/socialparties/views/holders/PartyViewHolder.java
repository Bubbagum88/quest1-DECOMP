package com.oculus.panelapp.socialparties.views.holders;

import android.view.View;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.common.partylaunchhelper.PartyLaunchHelper;
import com.oculus.ocui.OCButton;
import com.oculus.panelapp.socialandroidbackpanel.views.party_block.PartyBlockView;
import com.oculus.panelapp.socialandroidbackpanel.views.party_invite.PartyInviteView$$ExternalSyntheticBackport0;
import com.oculus.panelapp.socialparties.SocialPartiesTabletPanelApp;
import com.oculus.panelapp.socialparties.databinding.SocialPartiesPreviousPartyItemBinding;
import com.oculus.panelapp.socialparties.views.listitems.PartiesListAdapterItem;
import com.oculus.socialplatform.R;
import com.oculus.tablet.utils.ProfilePictureHelperBase;
import com.oculus.vrshell.SystemUXRoute;
import com.oculus.vrshell.panels.telemetry.SourceConstants;
import java.util.List;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C4Y1;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class PartyViewHolder extends C4Y1 {
    public final SocialPartiesPreviousPartyItemBinding mBinding;
    public final SocialPartiesTabletPanelApp mPanelApp;

    /* JADX WARN: Illegal instructions before constructor call */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public PartyViewHolder(com.oculus.panelapp.socialparties.databinding.SocialPartiesPreviousPartyItemBinding r3, com.oculus.panelapp.socialparties.SocialPartiesTabletPanelApp r4) {
        /*
            r2 = this;
            com.oculus.ocui.OCListItem r1 = r3.previousPartiesListItem
            r2.<init>(r1)
            r2.mPanelApp = r4
            r2.mBinding = r3
            r0 = 0
            r1.setListItemShowMoreButton(r0)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.socialparties.views.holders.PartyViewHolder.<init>(com.oculus.panelapp.socialparties.databinding.SocialPartiesPreviousPartyItemBinding, com.oculus.panelapp.socialparties.SocialPartiesTabletPanelApp):void");
    }

    private void bindPrimaryCTA(final PartiesListAdapterItem partiesListAdapterItem) {
        OCButton oCButton = this.mBinding.restartButton;
        oCButton.mEventHandler = this.mPanelApp;
        oCButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.socialparties.views.holders.PartyViewHolder$$ExternalSyntheticLambda0
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                PartyViewHolder.this.m929xd3b93994(partiesListAdapterItem, view);
            }
        };
    }

    private void bindProfilePictures(PartiesListAdapterItem partiesListAdapterItem) {
        this.mPanelApp.getProfilePictureHelper().setImageViewFromUrls(this.mBinding.partyProfileIcon, partiesListAdapterItem.profilePhotoUrls, ProfilePictureHelperBase.RenderFlags.V2, C1Gd.A0D(this.mPanelApp).getDimensionPixelSize(R.dimen.people_tablet_user_card_cta_button_width_medium));
    }

    public void bindPreviousParty(PartiesListAdapterItem partiesListAdapterItem) {
        this.mBinding.previousPartiesListItem.setTitle(partiesListAdapterItem.partyUsers);
        this.mBinding.previousPartiesListItem.setSubTitle(partiesListAdapterItem.partyCreatedTime);
        bindPrimaryCTA(partiesListAdapterItem);
        bindProfilePictures(partiesListAdapterItem);
    }

    /* renamed from: lambda$bindPrimaryCTA$0$com-oculus-panelapp-socialparties-views-holders-PartyViewHolder, reason: not valid java name */
    public /* synthetic */ void m929xd3b93994(PartiesListAdapterItem partiesListAdapterItem, View view) {
        this.mPanelApp.logButtonClick(ClickEventButtonId.SOCIAL_PARTIES_RESTART_PARTY, SurfaceType.SOCIAL_PARTIES);
        if (partiesListAdapterItem.blockUserIds.isEmpty()) {
            PartyLaunchHelper.startParty(this.mPanelApp, partiesListAdapterItem.userIdsToInvite, null, SourceConstants.SOCIAL_PARTIES_TABLET_RESTART_PARTY);
        } else {
            navigateToPartyBlockScreen(partiesListAdapterItem.blockUserIds, partiesListAdapterItem.userIdsToInvite);
        }
    }

    private void navigateToPartyBlockScreen(List<String> list, List<String> list2) {
        this.mPanelApp.actionNavigate(SystemUXRoute.SOCIAL_OVERLAY_PANEL, C1Gc.A0H(C1Ge.A0C().appendPath("party_block").appendQueryParameter("source", SourceConstants.SOCIAL_PARTIES_TABLET_RESTART_PARTY).appendQueryParameter(PartyBlockView.IS_PARTY_LEADER_PARAM, Boolean.TRUE.toString()).appendQueryParameter(PartyBlockView.BLOCK_USER_IDS_PARAM, PartyInviteView$$ExternalSyntheticBackport0.m(":", list)), "invited_user_ids", PartyInviteView$$ExternalSyntheticBackport0.m(":", list2)).toString());
    }
}
