package com.oculus.panelapp.parties.views.actions;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC;
import com.oculus.horizoncontent.social.SocialUser;
import com.oculus.panelapp.parties.PartiesTabletPanelApp;
import com.oculus.vrshell.SystemUXRoute;
import kotlin.C1Ge;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class ViewProfile extends PartyAction {
    public PartiesTabletPanelApp mPanelApp;
    public SocialUser mUser;

    @Override // com.oculus.panelapp.parties.views.actions.PartyAction
    public ClickEventButtonId getButtonId() {
        return ClickEventButtonId.PARTIES_TAB_VIEW_PROFILE_BUTTON;
    }

    @Override // com.oculus.panelapp.parties.views.actions.PartyAction
    public PartyActionType getType() {
        return PartyActionType.VIEW_PROFILE;
    }

    @Override // com.oculus.panelapp.parties.views.actions.PartyAction
    public boolean isRelevant() {
        SocialUser socialUser;
        return (!this.mPanelApp.getDeviceConfig(DeviceConfigSocialPlatformMC.PARTY_TABLET_ENABLE_VIEW_PROFILE_ADD_FRIEND_ACTIONS) || (socialUser = this.mUser) == null || socialUser.mUserType == SocialUser.UserRowType.PARTY_CONTROLS) ? false : true;
    }

    @Override // com.oculus.panelapp.parties.views.actions.PartyAction
    public void performAction(Context context, PartyActionHandler partyActionHandler) {
        if (this.mUser == null) {
            if (partyActionHandler != null) {
                partyActionHandler.onError();
            }
        } else {
            this.mPanelApp.actionNavigate(SystemUXRoute.AUI_PROFILE, C1Ge.A0C().encodedPath("/vr").appendPath(this.mUser.getDisplayProfileID()).build().toString());
            if (partyActionHandler != null) {
                partyActionHandler.onSuccess();
            }
        }
    }

    public ViewProfile(SocialUser socialUser, PartiesTabletPanelApp partiesTabletPanelApp) {
        this.mUser = socialUser;
        this.mPanelApp = partiesTabletPanelApp;
    }
}
