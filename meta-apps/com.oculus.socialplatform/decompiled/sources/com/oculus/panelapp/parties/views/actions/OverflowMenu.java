package com.oculus.panelapp.parties.views.actions;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.horizoncontent.social.SocialUser;
import com.oculus.panelapp.parties.PartiesTabletPanelApp;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class OverflowMenu extends PartyAction {
    public PartiesTabletPanelApp mPanelApp;
    public SocialUser mUser;

    @Override // com.oculus.panelapp.parties.views.actions.PartyAction
    public void performAction(Context context, PartyActionHandler partyActionHandler) {
    }

    @Override // com.oculus.panelapp.parties.views.actions.PartyAction
    public ClickEventButtonId getButtonId() {
        return ClickEventButtonId.PARTIES_PANEL_USER_CARD_OVERFLOW_MENU;
    }

    @Override // com.oculus.panelapp.parties.views.actions.PartyAction
    public PartyActionType getType() {
        return PartyActionType.OVERFLOW_MENU;
    }

    @Override // com.oculus.panelapp.parties.views.actions.PartyAction
    public boolean isRelevant() {
        SocialUser socialUser;
        return (!this.mPanelApp.mIsQdsEnabled || (socialUser = this.mUser) == null || socialUser.mUserType == SocialUser.UserRowType.PARTY_CONTROLS) ? false : true;
    }

    public OverflowMenu(SocialUser socialUser, PartiesTabletPanelApp partiesTabletPanelApp) {
        this.mUser = socialUser;
        this.mPanelApp = partiesTabletPanelApp;
    }
}
