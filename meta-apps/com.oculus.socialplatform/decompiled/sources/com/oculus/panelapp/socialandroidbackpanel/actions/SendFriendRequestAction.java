package com.oculus.panelapp.socialandroidbackpanel.actions;

import android.content.Context;
import android.util.Log;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.horizoncontent.horizon.HorizonContentProviderHelper;
import com.oculus.panelapp.socialandroidbackpanel.SocialAndroidBackPanelApp;
import com.oculus.panelapp.socialandroidbackpanel.views.application_invites.ApplicationInvitesLogger;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SendFriendRequestAction extends BackPanelUserAction {
    public String mUserid;

    @Override // com.oculus.panelapp.socialandroidbackpanel.actions.BackPanelUserAction
    public void execute(SocialAndroidBackPanelApp socialAndroidBackPanelApp, Context context, ApplicationInvitesLogger applicationInvitesLogger) {
        String str = this.mUserid;
        final ApplicationInvitesLogger.LoggerCallback sendFriendRequestActionCallback = applicationInvitesLogger.getSendFriendRequestActionCallback(str);
        HorizonContentProviderHelper.sendFriendRequest(context, str, "PROFILE", new HorizonContentProviderHelper.SendFriendRequestCallback() { // from class: com.oculus.panelapp.socialandroidbackpanel.actions.SendFriendRequestAction.1
            @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.BaseCallback
            public void onError() {
                Log.e(BackPanelUserAction.TAG, "Failed to send friend request");
                sendFriendRequestActionCallback.logFailure("Failed to send friend request", null);
            }

            @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.SendFriendRequestCallback
            public void onSuccess(String str2) {
                sendFriendRequestActionCallback.logSuccess();
            }
        });
    }

    @Override // com.oculus.panelapp.socialandroidbackpanel.actions.BackPanelUserAction
    public BackPanelUserActionType getType() {
        return BackPanelUserActionType.SEND_FRIEND_REQUEST;
    }

    public SendFriendRequestAction(String str) {
        this.mUserid = str;
    }
}
