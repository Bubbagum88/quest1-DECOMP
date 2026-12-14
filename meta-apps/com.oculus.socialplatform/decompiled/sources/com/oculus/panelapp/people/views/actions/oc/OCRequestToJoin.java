package com.oculus.panelapp.people.views.actions.oc;

import android.content.Context;
import android.util.Log;
import com.oculus.common.follow.util.FriendToFollowerUtils;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC;
import com.oculus.common.socialtablet.util.SocialToaster;
import com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileFollowStatus;
import com.oculus.graphql.oculus.people.OCSendRequestToJoinResponse;
import com.oculus.horizoncontent.social.SocialUser;
import com.oculus.horizoncontent.social.SocialUserFriendshipStatus;
import com.oculus.panelapp.people.PeopleTabletPanelApp;
import com.oculus.panelapp.people.data.OCGraphQLManager;
import com.oculus.panelapp.people.views.actions.PeopleUserAction;
import com.oculus.panelapp.people.views.actions.PeopleUserActionHandler;
import com.oculus.panelapp.people.views.actions.PeopleUserActionType;
import com.oculus.socialplatform.R;
import kotlin.C2PO;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000R\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\u0018\u0000 \u001e2\u00020\u0001:\u0001\u001eB\u001d\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0007¢\u0006\u0002\u0010\bJ \u0010\u0018\u001a\u00020\u00192\u0006\u0010\u0006\u001a\u00020\u00072\u0006\u0010\u001a\u001a\u00020\u001b2\u0006\u0010\u001c\u001a\u00020\u001dH\u0016R\u0014\u0010\t\u001a\u00020\n8VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\u000b\u0010\fR\u0014\u0010\r\u001a\u00020\u000e8VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\r\u0010\u000fR\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0006\u001a\u00020\u0007X\u0082\u0004¢\u0006\u0002\n\u0000R\u0014\u0010\u0010\u001a\u00020\u00118VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\u0012\u0010\u0013R\u0014\u0010\u0014\u001a\u00020\u00158VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\u0016\u0010\u0017R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u001f"}, d2 = {"Lcom/oculus/panelapp/people/views/actions/oc/OCRequestToJoin;", "Lcom/oculus/panelapp/people/views/actions/PeopleUserAction;", "user", "Lcom/oculus/horizoncontent/social/SocialUser;", "ocGraphQLManager", "Lcom/oculus/panelapp/people/data/OCGraphQLManager;", "panelApp", "Lcom/oculus/panelapp/people/PeopleTabletPanelApp;", "(Lcom/oculus/horizoncontent/social/SocialUser;Lcom/oculus/panelapp/people/data/OCGraphQLManager;Lcom/oculus/panelapp/people/PeopleTabletPanelApp;)V", "buttonId", "Lcom/oculus/common/messengervrlogger/ClickEventButtonId;", "getButtonId", "()Lcom/oculus/common/messengervrlogger/ClickEventButtonId;", "isRelevant", "", "()Z", "targetUserId", "", "getTargetUserId", "()Ljava/lang/String;", "type", "Lcom/oculus/panelapp/people/views/actions/PeopleUserActionType;", "getType", "()Lcom/oculus/panelapp/people/views/actions/PeopleUserActionType;", "performAction", "", "context", "Landroid/content/Context;", "cb", "Lcom/oculus/panelapp/people/views/actions/PeopleUserActionHandler;", "Companion", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class OCRequestToJoin extends PeopleUserAction {

    @NotNull
    public static final String TAG = C2PO.A07(OCRequestToJoin.class);

    @NotNull
    public final OCGraphQLManager ocGraphQLManager;

    @NotNull
    public final PeopleTabletPanelApp panelApp;

    @NotNull
    public final SocialUser user;

    @Override // com.oculus.panelapp.people.views.actions.PeopleUserAction
    public void performAction(@NotNull PeopleTabletPanelApp panelApp, @NotNull final Context context, @NotNull final PeopleUserActionHandler cb) {
        C2PO.A0K(panelApp, 0);
        C2PO.A0O(context, cb);
        SocialToaster.showToast(context, "oculus_mobile_social_send_request_to_join_sending", "Oculus", context.getResources().getString(R.string.people_tablet_ask_to_join_pending), R.drawable.oc_icon_info_filled_24, TAG);
        this.ocGraphQLManager.sendRequestToJoin(panelApp.getViewerID(this.user), this.user.getDisplayProfileID(), new OCGraphQLManager.OnFetchCompleted<OCSendRequestToJoinResponse>() { // from class: com.oculus.panelapp.people.views.actions.oc.OCRequestToJoin$performAction$1
            @Override // com.oculus.panelapp.people.data.OCGraphQLManager.OnFetchCompleted
            public void onFailure(@Nullable Throwable t) {
                String str;
                String str2 = OCRequestToJoin.TAG;
                Log.e(str2, "failed to send request to join", t);
                if (t == null || (str = t.getMessage()) == null) {
                    str = "";
                }
                PeopleUserActionHandler.this.onError(str);
                Context context2 = context;
                SocialToaster.showToast(context2, "oculus_mobile_social_send_request_to_join_error", "Oculus", context2.getResources().getString(R.string.people_tablet_send_request_to_join_failed), R.drawable.ic_notif_alert, str2);
            }

            /* renamed from: onSuccess, reason: avoid collision after fix types in other method */
            public void onSuccess2(@NotNull OCSendRequestToJoinResponse response) {
                PeopleUserActionHandler.this.onSuccess();
            }

            @Override // com.oculus.panelapp.people.data.OCGraphQLManager.OnFetchCompleted
            public /* bridge */ /* synthetic */ void onSuccess(OCSendRequestToJoinResponse oCSendRequestToJoinResponse) {
                PeopleUserActionHandler.this.onSuccess();
            }
        });
    }

    @Override // com.oculus.panelapp.people.views.actions.PeopleUserAction
    @NotNull
    public ClickEventButtonId getButtonId() {
        return ClickEventButtonId.PEOPLE_TAB_USER_CARD_SEND_REQUEST_TO_JOIN;
    }

    @Override // com.oculus.panelapp.people.views.actions.PeopleUserAction
    @NotNull
    public String getTargetUserId() {
        return C2PO.A06(this.user);
    }

    @Override // com.oculus.panelapp.people.views.actions.PeopleUserAction
    @NotNull
    public PeopleUserActionType getType() {
        return PeopleUserActionType.REQUEST_TO_JOIN;
    }

    @Override // com.oculus.panelapp.people.views.actions.PeopleUserAction
    /* renamed from: isRelevant */
    public boolean getIsRelevant() {
        boolean deviceConfig = this.panelApp.getDeviceConfig(DeviceConfigSocialPlatformMC.MESSENGER_VR_ASK_TO_JOIN);
        boolean isFollowModelEnabled = FriendToFollowerUtils.isFollowModelEnabled(this.panelApp.getContext());
        SocialUser socialUser = this.user;
        return deviceConfig && (!isFollowModelEnabled ? socialUser.getFriendship() == SocialUserFriendshipStatus.ARE_FRIENDS : socialUser.mFollowStatus == GraphQLXOCHorizonProfileFollowStatus.FOLLOWS_EACH_OTHER) && socialUser.mIsJoinable;
    }

    public OCRequestToJoin(@NotNull SocialUser socialUser, @NotNull OCGraphQLManager oCGraphQLManager, @NotNull PeopleTabletPanelApp peopleTabletPanelApp) {
        C2PO.A0O(socialUser, oCGraphQLManager);
        C2PO.A0K(peopleTabletPanelApp, 3);
        this.user = socialUser;
        this.ocGraphQLManager = oCGraphQLManager;
        this.panelApp = peopleTabletPanelApp;
    }
}
