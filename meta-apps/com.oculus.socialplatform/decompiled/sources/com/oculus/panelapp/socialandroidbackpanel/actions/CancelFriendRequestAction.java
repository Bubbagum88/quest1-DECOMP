package com.oculus.panelapp.socialandroidbackpanel.actions;

import android.content.Context;
import android.util.Log;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.horizoncontent.horizon.HorizonContentProviderHelper;
import com.oculus.panelapp.socialandroidbackpanel.SocialAndroidBackPanelApp;
import com.oculus.panelapp.socialandroidbackpanel.views.application_invites.ApplicationInvitesLogger;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class CancelFriendRequestAction extends BackPanelUserAction {
    public String mUserid;

    @Override // com.oculus.panelapp.socialandroidbackpanel.actions.BackPanelUserAction
    public void execute(SocialAndroidBackPanelApp socialAndroidBackPanelApp, Context context, ApplicationInvitesLogger applicationInvitesLogger) {
        String str = this.mUserid;
        final ApplicationInvitesLogger.LoggerCallback cancelFriendRequestActionCallback = applicationInvitesLogger.getCancelFriendRequestActionCallback(str);
        HorizonContentProviderHelper.cancelFriendRequest(context, str, "PROFILE", new HorizonContentProviderHelper.CancelFriendRequestCallback() { // from class: com.oculus.panelapp.socialandroidbackpanel.actions.CancelFriendRequestAction.1
            @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.BaseCallback
            public void onError() {
                Log.e(BackPanelUserAction.TAG, "Failed to cancel friend request");
                cancelFriendRequestActionCallback.logFailure("Failed to cancel friend request", null);
            }

            @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.CancelFriendRequestCallback
            public void onSuccess(String str2) {
                cancelFriendRequestActionCallback.logSuccess();
            }
        });
    }

    @Override // com.oculus.panelapp.socialandroidbackpanel.actions.BackPanelUserAction
    public BackPanelUserActionType getType() {
        return BackPanelUserActionType.CANCEL_FRIEND_REQUEST;
    }

    public CancelFriendRequestAction(String str) {
        this.mUserid = str;
    }
}
