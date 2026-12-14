package com.oculus.panelapp.parties.views.actions;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.horizoncontent.social.SocialParty;
import com.oculus.horizoncontent.social.SocialUser;
import com.oculus.panelapp.parties.PartiesTabletPanelApp;
import com.oculus.panelapp.parties.utils.PartyUtils;
import com.oculus.panelapp.parties.views.PartyUserCardAdapterItem;
import kotlin.AnonymousClass001;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class CancelPartyInvite extends PartyAction {
    public PartyUserCardAdapterItem mAdapterItem;
    public ClickEventButtonId mButtonId;
    public PartiesTabletPanelApp mPanelApp;
    public SurfaceType mSurfaceType;

    @Override // com.oculus.panelapp.parties.views.actions.PartyAction
    public PartyActionType getType() {
        return PartyActionType.CANCEL_PARTY_INVITE;
    }

    @Override // com.oculus.panelapp.parties.views.actions.PartyAction
    public boolean isRelevant() {
        return AnonymousClass001.A1Z(this.mAdapterItem.getPartyMembership(), SocialParty.PartyMembership.INVITED);
    }

    @Override // com.oculus.panelapp.parties.views.actions.PartyAction
    public void performAction(Context context, PartyActionHandler partyActionHandler) {
        PartyUserCardAdapterItem partyUserCardAdapterItem = this.mAdapterItem;
        SocialParty socialParty = partyUserCardAdapterItem.party;
        SocialUser socialUser = partyUserCardAdapterItem.user;
        if (socialParty == null || socialUser == null) {
            return;
        }
        PartyUtils.cancelPartyInvite(context, socialUser.getDisplayProfileID(), socialParty.mID, this.mPanelApp, this.mButtonId, this.mSurfaceType, partyActionHandler);
    }

    public CancelPartyInvite(PartyUserCardAdapterItem partyUserCardAdapterItem, PartiesTabletPanelApp partiesTabletPanelApp, ClickEventButtonId clickEventButtonId, SurfaceType surfaceType) {
        this.mAdapterItem = partyUserCardAdapterItem;
        this.mPanelApp = partiesTabletPanelApp;
        this.mButtonId = clickEventButtonId;
        this.mSurfaceType = surfaceType;
    }
}
