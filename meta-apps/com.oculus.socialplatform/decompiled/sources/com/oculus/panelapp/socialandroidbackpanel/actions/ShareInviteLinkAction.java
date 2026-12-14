package com.oculus.panelapp.socialandroidbackpanel.actions;

import android.content.Context;
import android.util.Log;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.panelapp.socialandroidbackpanel.SocialAndroidBackPanelApp;
import com.oculus.panelapp.socialandroidbackpanel.graphql.ApplicationInvitesQueryHelper;
import com.oculus.panelapp.socialandroidbackpanel.graphql.Presence;
import com.oculus.panelapp.socialandroidbackpanel.views.application_invites.ApplicationInvitesLogger;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class ShareInviteLinkAction extends BackPanelUserAction {
    public ApplicationInvitesQueryHelper.InviteLinkResponseCallback mCallback;

    @Override // com.oculus.panelapp.socialandroidbackpanel.actions.BackPanelUserAction
    public void execute(SocialAndroidBackPanelApp socialAndroidBackPanelApp, Context context, ApplicationInvitesLogger applicationInvitesLogger) {
        Presence presence = socialAndroidBackPanelApp.mViewerPresence;
        if (presence != null) {
            ApplicationInvitesQueryHelper.createInviteLink(socialAndroidBackPanelApp.mGraphQLExecutor, presence.applicationID, presence.destinationAPIName, presence.lobbyID, presence.matchID, 1, this.mCallback);
        } else {
            Log.e(BackPanelUserAction.TAG, "missing user presence");
            this.mCallback.onFailure("missing user presence");
        }
    }

    @Override // com.oculus.panelapp.socialandroidbackpanel.actions.BackPanelUserAction
    public BackPanelUserActionType getType() {
        return BackPanelUserActionType.SHARE_INVITE_LINK;
    }

    public ShareInviteLinkAction(ApplicationInvitesQueryHelper.InviteLinkResponseCallback inviteLinkResponseCallback) {
        this.mCallback = inviteLinkResponseCallback;
    }
}
