package com.oculus.panelapp.socialandroidbackpanel.actions;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.socialactions.actions.CancelFollowRequestAction;
import com.oculus.common.socialactions.actions.ISocialActionCallback;
import com.oculus.graphql.oculus.follower.fragments.OculusUser;
import com.oculus.panelapp.socialandroidbackpanel.SocialAndroidBackPanelApp;
import com.oculus.panelapp.socialandroidbackpanel.graphql.User;
import com.oculus.panelapp.socialandroidbackpanel.views.application_invites.ApplicationInvitesLogger;
import kotlin.C03K;
import kotlin.C1Gc;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class CancelFollowRequest extends BackPanelUserAction {
    public User mUser;

    @Override // com.oculus.panelapp.socialandroidbackpanel.actions.BackPanelUserAction
    public void execute(SocialAndroidBackPanelApp socialAndroidBackPanelApp, Context context, ApplicationInvitesLogger applicationInvitesLogger) {
        String str = this.mUser.id;
        final ApplicationInvitesLogger.LoggerCallback cancelFollowRequestActionCallback = applicationInvitesLogger.getCancelFollowRequestActionCallback(str);
        new CancelFollowRequestAction(str).performAction(context, socialAndroidBackPanelApp.mGraphQLExecutor, new ISocialActionCallback() { // from class: com.oculus.panelapp.socialandroidbackpanel.actions.CancelFollowRequest.1
            @Override // com.oculus.common.socialactions.actions.ISocialActionCallback
            public void onError(String str2) {
                C1Gc.A1T("Failed to cancel follow request: ", str2, BackPanelUserAction.TAG);
                cancelFollowRequestActionCallback.logFailure(C03K.A05("Failed to cancel follow request: ", str2), null);
            }

            @Override // com.oculus.common.socialactions.actions.ISocialActionCallback
            public void onSuccess(OculusUser oculusUser) {
                cancelFollowRequestActionCallback.logSuccess();
            }
        });
    }

    @Override // com.oculus.panelapp.socialandroidbackpanel.actions.BackPanelUserAction
    public BackPanelUserActionType getType() {
        return BackPanelUserActionType.CANCEL_FOLLOW_REQUEST;
    }

    public CancelFollowRequest(User user) {
        this.mUser = user;
    }
}
