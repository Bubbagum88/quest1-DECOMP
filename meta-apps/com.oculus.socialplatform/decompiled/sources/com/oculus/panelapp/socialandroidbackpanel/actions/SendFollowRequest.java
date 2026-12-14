package com.oculus.panelapp.socialandroidbackpanel.actions;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.socialactions.SocialActionSource;
import com.oculus.common.socialactions.actions.ISocialActionCallback;
import com.oculus.common.socialactions.actions.SendFollowRequestAction;
import com.oculus.graphql.oculus.follower.fragments.OculusUser;
import com.oculus.panelapp.socialandroidbackpanel.SocialAndroidBackPanelApp;
import com.oculus.panelapp.socialandroidbackpanel.graphql.User;
import com.oculus.panelapp.socialandroidbackpanel.views.application_invites.ApplicationInvitesLogger;
import com.oculus.panelapp.socialandroidbackpanel.views.application_invites.UserRowViewModel;
import kotlin.C03K;
import kotlin.C1Gc;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SendFollowRequest extends BackPanelUserAction {
    public User mUser;
    public UserRowViewModel mUserRowViewModel;

    @Override // com.oculus.panelapp.socialandroidbackpanel.actions.BackPanelUserAction
    public void execute(SocialAndroidBackPanelApp socialAndroidBackPanelApp, Context context, ApplicationInvitesLogger applicationInvitesLogger) {
        String str = this.mUser.id;
        final ApplicationInvitesLogger.LoggerCallback sendFollowRequestActionCallback = applicationInvitesLogger.getSendFollowRequestActionCallback(str);
        new SendFollowRequestAction(str, SocialActionSource.APPLICATION_INVITE).performAction(context, socialAndroidBackPanelApp.mGraphQLExecutor, new ISocialActionCallback() { // from class: com.oculus.panelapp.socialandroidbackpanel.actions.SendFollowRequest.1
            @Override // com.oculus.common.socialactions.actions.ISocialActionCallback
            public void onError(String str2) {
                SendFollowRequest.this.mUserRowViewModel.setAddFriendButtonIsVisible(true);
                C1Gc.A1T("Failed to send follow request: ", str2, BackPanelUserAction.TAG);
                sendFollowRequestActionCallback.logFailure(C03K.A05("Failed to send follow request: ", str2), null);
            }

            @Override // com.oculus.common.socialactions.actions.ISocialActionCallback
            public void onSuccess(OculusUser oculusUser) {
                sendFollowRequestActionCallback.logSuccess();
            }
        });
    }

    @Override // com.oculus.panelapp.socialandroidbackpanel.actions.BackPanelUserAction
    public BackPanelUserActionType getType() {
        return BackPanelUserActionType.SEND_FOLLOW_REQUEST;
    }

    public SendFollowRequest(User user, UserRowViewModel userRowViewModel) {
        this.mUser = user;
        this.mUserRowViewModel = userRowViewModel;
    }
}
