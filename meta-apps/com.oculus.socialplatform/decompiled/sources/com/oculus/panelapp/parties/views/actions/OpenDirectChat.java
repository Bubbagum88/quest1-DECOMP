package com.oculus.panelapp.parties.views.actions;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC;
import com.oculus.horizoncontent.social.SocialParty;
import com.oculus.panelapp.parties.PartiesTabletPanelApp;
import com.oculus.panelapp.parties.views.PartyUserCardAdapterItem;
import com.oculus.vrshell.SystemUXRoute;
import kotlin.C1Gc;
import kotlin.C1Gd;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class OpenDirectChat extends PartyAction {
    public PartyUserCardAdapterItem mAdapterItem;
    public PartiesTabletPanelApp mPanelApp;

    @Override // com.oculus.panelapp.parties.views.actions.PartyAction
    public ClickEventButtonId getButtonId() {
        return ClickEventButtonId.PARTY_OPEN_DIRECT_CHAT;
    }

    @Override // com.oculus.panelapp.parties.views.actions.PartyAction
    public PartyActionType getType() {
        return PartyActionType.OPEN_DIRECT_CHAT;
    }

    @Override // com.oculus.panelapp.parties.views.actions.PartyAction
    public boolean isRelevant() {
        return (this.mAdapterItem.getPartyMembership() == SocialParty.PartyMembership.INVITED || this.mAdapterItem.getPartyMembership() == SocialParty.PartyMembership.MEMBER) && this.mPanelApp.getDeviceConfig(DeviceConfigSocialPlatformMC.PARTY_1TO1_INVITEE_CHAT_ENTRY_POINT);
    }

    @Override // com.oculus.panelapp.parties.views.actions.PartyAction
    public void performAction(Context context, PartyActionHandler partyActionHandler) {
        String displayProfileID = this.mAdapterItem.user.getDisplayProfileID();
        this.mPanelApp.actionNavigate(SystemUXRoute.AUI_CHATS, C1Gc.A0G(C1Gd.A0q(this.mPanelApp)).appendPath(displayProfileID).toString());
    }

    public OpenDirectChat(PartyUserCardAdapterItem partyUserCardAdapterItem, PartiesTabletPanelApp partiesTabletPanelApp) {
        this.mAdapterItem = partyUserCardAdapterItem;
        this.mPanelApp = partiesTabletPanelApp;
    }
}
