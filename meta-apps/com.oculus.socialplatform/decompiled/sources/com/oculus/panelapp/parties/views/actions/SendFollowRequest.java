package com.oculus.panelapp.parties.views.actions;

import android.content.Context;
import android.text.TextUtils;
import android.util.Log;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.socialactions.SocialActionSource;
import com.oculus.common.socialactions.actions.ISocialActionCallback;
import com.oculus.common.socialactions.actions.SendFollowRequestAction;
import com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC;
import com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileFollowStatus;
import com.oculus.graphql.oculus.follower.fragments.OculusUser;
import com.oculus.horizoncontent.social.SocialUser;
import com.oculus.panelapp.parties.PartiesTabletPanelApp;
import com.oculus.panelapp.parties.utils.PartyUtils;
import kotlin.C1Gc;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SendFollowRequest extends PartyAction {
    public static final String TAG = LoggingUtil.tag(SendFollowRequest.class);
    public Context mContext;
    public PartiesTabletPanelApp mPanelApp;
    public SocialUser mUser;

    @Override // com.oculus.panelapp.parties.views.actions.PartyAction
    public PartyActionType getType() {
        return PartyActionType.SEND_FOLLOW_REQUEST;
    }

    @Override // com.oculus.panelapp.parties.views.actions.PartyAction
    public boolean isRelevant() {
        if (!this.mPanelApp.getDeviceConfig(DeviceConfigSocialPlatformMC.PARTY_TABLET_ENABLE_VIEW_PROFILE_ADD_FRIEND_ACTIONS) || !PartyUtils.isFollowModeEnabled(this.mContext, this.mPanelApp)) {
            return false;
        }
        SocialUser socialUser = this.mUser;
        GraphQLXOCHorizonProfileFollowStatus graphQLXOCHorizonProfileFollowStatus = socialUser.mFollowStatus;
        SocialUser.UserRowType userRowType = socialUser.mUserType;
        if (userRowType == SocialUser.UserRowType.PARTY_CONTROLS || userRowType == SocialUser.UserRowType.BLOCKED_USER || userRowType == SocialUser.UserRowType.BLOCKED_INVITED || graphQLXOCHorizonProfileFollowStatus == GraphQLXOCHorizonProfileFollowStatus.VIEWER_CANNOT_REQUEST_FOLLOW) {
            return false;
        }
        return graphQLXOCHorizonProfileFollowStatus == GraphQLXOCHorizonProfileFollowStatus.NO_FOLLOW || graphQLXOCHorizonProfileFollowStatus == GraphQLXOCHorizonProfileFollowStatus.PROFILE_FOLLOWS_VIEWER || graphQLXOCHorizonProfileFollowStatus == GraphQLXOCHorizonProfileFollowStatus.PROFILE_REQUESTED_FOLLOW;
    }

    @Override // com.oculus.panelapp.parties.views.actions.PartyAction
    public void performAction(Context context, @Nullable final PartyActionHandler partyActionHandler) {
        SocialUser socialUser = this.mUser;
        if (socialUser != null && !TextUtils.isEmpty(socialUser.getDisplayProfileID())) {
            new SendFollowRequestAction(this.mUser.getDisplayProfileID(), SocialActionSource.PARTY_APP).performAction(this.mContext, this.mPanelApp.getGraphQLExecutor(), new ISocialActionCallback() { // from class: com.oculus.panelapp.parties.views.actions.SendFollowRequest.1
                @Override // com.oculus.common.socialactions.actions.ISocialActionCallback
                public void onError(String str) {
                    C1Gc.A1T("performAction: onError ", str, SendFollowRequest.TAG);
                    PartyActionHandler partyActionHandler2 = partyActionHandler;
                    if (partyActionHandler2 != null) {
                        partyActionHandler2.onError();
                    }
                }

                @Override // com.oculus.common.socialactions.actions.ISocialActionCallback
                public void onSuccess(OculusUser oculusUser) {
                    if (oculusUser == null) {
                        Log.e(SendFollowRequest.TAG, "Failed to extract the user in the response");
                        PartyActionHandler partyActionHandler2 = partyActionHandler;
                        if (partyActionHandler2 != null) {
                            partyActionHandler2.onError();
                            return;
                        }
                        return;
                    }
                    oculusUser.getFollowStatus();
                    SendFollowRequest.this.mUser.mFollowStatus = oculusUser.getFollowStatus();
                    PartyActionHandler partyActionHandler3 = partyActionHandler;
                    if (partyActionHandler3 != null) {
                        partyActionHandler3.onSuccess();
                    }
                }
            });
            return;
        }
        String str = TAG;
        if (partyActionHandler != null) {
            Log.e(str, "performAction: error callback");
            partyActionHandler.onError();
        }
    }

    public SendFollowRequest(SocialUser socialUser, Context context, PartiesTabletPanelApp partiesTabletPanelApp) {
        this.mUser = socialUser;
        this.mContext = context;
        this.mPanelApp = partiesTabletPanelApp;
    }
}
