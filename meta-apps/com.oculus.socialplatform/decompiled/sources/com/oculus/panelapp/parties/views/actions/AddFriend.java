package com.oculus.panelapp.parties.views.actions;

import android.content.Context;
import android.util.Log;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC;
import com.oculus.graphql.oculus.enums.GraphQLUserFriendStatusEnum;
import com.oculus.graphql.oculus.parties.SendFriendRequestMutationImpl;
import com.oculus.graphql.oculus.parties.SendFriendRequestMutationResponse;
import com.oculus.horizoncontent.social.SocialUser;
import com.oculus.horizoncontent.social.SocialUserFriendshipStatus;
import com.oculus.panelapp.parties.PartiesTabletPanelApp;
import com.oculus.panelapp.parties.utils.PartiesTabletWarningToaster;
import com.oculus.panelapp.parties.utils.PartyUtils;
import com.oculus.socialplatform.R;
import kotlin.C05Q;
import kotlin.C1Gd;
import kotlin.C28d;
import kotlin.C28t;
import kotlin.C2PO;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u00008\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0006\u0018\u0000 \u00152\u00020\u0001:\u0001\u0015B\u001f\u0012\b\u0010\u0002\u001a\u0004\u0018\u00010\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0007¢\u0006\u0002\u0010\bJ\b\u0010\t\u001a\u00020\nH\u0016J\b\u0010\u000b\u001a\u00020\fH\u0016J\u0018\u0010\r\u001a\u00020\u000e2\u0006\u0010\u0004\u001a\u00020\u00052\u0006\u0010\u000f\u001a\u00020\u0010H\u0014J\u0018\u0010\u0011\u001a\u00020\u000e2\u0006\u0010\u0012\u001a\u00020\u00032\u0006\u0010\u0013\u001a\u00020\fH\u0002J\u0018\u0010\u0014\u001a\u00020\u000e2\u0006\u0010\u0012\u001a\u00020\u00032\u0006\u0010\u0013\u001a\u00020\fH\u0002R\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0006\u001a\u00020\u0007X\u0082\u0004¢\u0006\u0002\n\u0000R\u0010\u0010\u0002\u001a\u0004\u0018\u00010\u0003X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u0016"}, d2 = {"Lcom/oculus/panelapp/parties/views/actions/AddFriend;", "Lcom/oculus/panelapp/parties/views/actions/PartyAction;", "user", "Lcom/oculus/horizoncontent/social/SocialUser;", "context", "Landroid/content/Context;", "panelApp", "Lcom/oculus/panelapp/parties/PartiesTabletPanelApp;", "(Lcom/oculus/horizoncontent/social/SocialUser;Landroid/content/Context;Lcom/oculus/panelapp/parties/PartiesTabletPanelApp;)V", "getType", "Lcom/oculus/panelapp/parties/views/actions/PartyActionType;", "isRelevant", "", "performAction", "", "cb", "Lcom/oculus/panelapp/parties/views/actions/PartyActionHandler;", "processAreFriendsRequest", "nonNullUser", "shouldDisplayOculusToMetaRebranding", "processOutgoingRequest", "Companion", "arvr.apps.SystemUX.PanelApps.Parties.parties_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class AddFriend extends PartyAction {
    public static final String TAG = LoggingUtil.tag(AddFriend.class);

    @NotNull
    public final Context context;

    @NotNull
    public final PartiesTabletPanelApp panelApp;

    @Nullable
    public final SocialUser user;

    public AddFriend(@Nullable SocialUser socialUser, @NotNull Context context, @NotNull PartiesTabletPanelApp partiesTabletPanelApp) {
        C2PO.A0M(context, 2, partiesTabletPanelApp);
        this.user = socialUser;
        this.context = context;
        this.panelApp = partiesTabletPanelApp;
    }

    @Override // com.oculus.panelapp.parties.views.actions.PartyAction
    @NotNull
    public PartyActionType getType() {
        return PartyActionType.ADD_FRIEND;
    }

    @Override // com.oculus.panelapp.parties.views.actions.PartyAction
    public boolean isRelevant() {
        SocialUser socialUser;
        SocialUser.UserRowType userRowType;
        if (!this.panelApp.getDeviceConfig(DeviceConfigSocialPlatformMC.PARTY_TABLET_ENABLE_VIEW_PROFILE_ADD_FRIEND_ACTIONS) || PartyUtils.isFollowModeEnabled(this.context, this.panelApp) || (socialUser = this.user) == null || (userRowType = socialUser.mUserType) == SocialUser.UserRowType.PARTY_CONTROLS || userRowType == SocialUser.UserRowType.BLOCKED_USER || userRowType == SocialUser.UserRowType.BLOCKED_INVITED) {
            return false;
        }
        SocialUserFriendshipStatus friendship = socialUser.getFriendship();
        return friendship == SocialUserFriendshipStatus.CAN_REQUEST || friendship == SocialUserFriendshipStatus.INCOMING_REQUEST;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void processAreFriendsRequest(SocialUser nonNullUser, boolean shouldDisplayOculusToMetaRebranding) {
        int i = R.string.parties_tablet_add_friend_added_friend_title;
        if (shouldDisplayOculusToMetaRebranding) {
            i = R.string.meta_horizon_parties_tablet_add_friend_added_friend_title;
        }
        Context context = this.context;
        PartiesTabletWarningToaster.showToast(context, "oculus_party_tablet_send_friend_request_sent_request", context.getString(i), C1Gd.A0n(this.context, nonNullUser.getAlias(), R.string.parties_tablet_add_friend_added_friend_body), R.drawable.oc_icon_friends_add_filled_24_d2d2d2, TAG);
        nonNullUser.mFriendship = SocialUserFriendshipStatus.ARE_FRIENDS;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void processOutgoingRequest(SocialUser nonNullUser, boolean shouldDisplayOculusToMetaRebranding) {
        int i = R.string.parties_tablet_add_friend_sent_friend_request_title;
        if (shouldDisplayOculusToMetaRebranding) {
            i = R.string.meta_horizon_parties_tablet_add_friend_sent_friend_request_title;
        }
        Context context = this.context;
        PartiesTabletWarningToaster.showToast(context, "oculus_party_tablet_send_friend_request_sent_request", context.getString(i), C1Gd.A0n(this.context, nonNullUser.getAlias(), R.string.parties_tablet_add_friend_sent_friend_request_body), R.drawable.oc_icon_friends_add_filled_24_d2d2d2, TAG);
        nonNullUser.mFriendship = SocialUserFriendshipStatus.OUTGOING_REQUEST;
    }

    @Override // com.oculus.panelapp.parties.views.actions.PartyAction
    public void performAction(@NotNull final Context context, @NotNull final PartyActionHandler cb) {
        C2PO.A0N(context, cb);
        final SocialUser socialUser = this.user;
        if (socialUser == null) {
            cb.onError();
        } else {
            this.panelApp.getGraphQLExecutor().fetchOculusResponse("sendFriendRequest", C2PO.A03(new SendFriendRequestMutationImpl.Builder().setFriendRequestee(socialUser.getDisplayProfileID())), new C05Q<C28d<SendFriendRequestMutationResponse>>() { // from class: com.oculus.panelapp.parties.views.actions.AddFriend$performAction$1

                @Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
                public /* synthetic */ class WhenMappings {
                    public static final /* synthetic */ int[] $EnumSwitchMapping$0;

                    static {
                        int[] iArr = new int[GraphQLUserFriendStatusEnum.values().length];
                        try {
                            iArr[GraphQLUserFriendStatusEnum.OUTGOING_REQUEST.ordinal()] = 1;
                        } catch (NoSuchFieldError unused) {
                        }
                        try {
                            iArr[GraphQLUserFriendStatusEnum.ARE_FRIENDS.ordinal()] = 2;
                        } catch (NoSuchFieldError unused2) {
                        }
                        $EnumSwitchMapping$0 = iArr;
                    }
                }

                @Override // kotlin.C05Q
                public void onFailure(@NotNull Throwable t) {
                    C2PO.A0K(t, 0);
                    String str = AddFriend.TAG;
                    Log.e(str, "error sending friend request", t);
                    Context context2 = context;
                    PartiesTabletWarningToaster.showErrorToast(context2, "oculus_party_tablet_send_friend_request_error", context2.getString(R.string.parties_tablet_send_friend_request_failed), str);
                    cb.onError();
                }

                @Override // kotlin.C05Q
                public void onSuccess(@Nullable C28d<SendFriendRequestMutationResponse> c28d) {
                    SendFriendRequestMutationResponse sendFriendRequestMutationResponse;
                    SendFriendRequestMutationResponse.FriendRequestSend friendRequestSend;
                    SendFriendRequestMutationResponse.FriendRequestSend.SentFriendRequestee sentFriendRequestee;
                    GraphQLUserFriendStatusEnum friendStatus;
                    try {
                        boolean deviceConfig = AddFriend.this.panelApp.getDeviceConfig(DeviceConfigSocialPlatformMC.OCULUS_REBRANDING_TO_META);
                        if (c28d != null && (sendFriendRequestMutationResponse = (SendFriendRequestMutationResponse) ((C28t) c28d).A00) != null && (friendRequestSend = sendFriendRequestMutationResponse.getFriendRequestSend()) != null && (sentFriendRequestee = friendRequestSend.getSentFriendRequestee()) != null && (friendStatus = sentFriendRequestee.getFriendStatus()) != null) {
                            switch (friendStatus.ordinal()) {
                                case 1:
                                    AddFriend.this.processAreFriendsRequest(socialUser, deviceConfig);
                                    break;
                                case 5:
                                    AddFriend.this.processOutgoingRequest(socialUser, deviceConfig);
                                    break;
                            }
                        }
                        cb.onSuccess();
                    } catch (NullPointerException e) {
                        onFailure(e);
                    }
                }
            });
        }
    }
}
