package com.oculus.common.follow.actions;

import android.content.Context;
import android.text.TextUtils;
import androidx.annotation.Nullable;
import com.facebook.graphql.query.interfaces.IGraphQLResult;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.google.common.util.concurrent.FutureCallback;
import com.oculus.common.follow.FollowTabletPanelController;
import com.oculus.common.follow.R;
import com.oculus.common.follow.util.FollowTabletUtil;
import com.oculus.graphql.oculus.calls.VRFollowRequestSource;
import com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileStatus;
import com.oculus.graphql.oculus.follower.fragments.OculusUser;
import com.oculus.graphql.oculus.follower.mutations.SendFollowRequestMutation;
import com.oculus.graphql.oculus.follower.mutations.SendFollowRequestMutationResponse;
import com.oculus.tablet.logging.ClickEventButtonId;
import java.util.List;
import java.util.Optional;
import java.util.function.Function;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SendFollowRequestAction extends FollowUserActionOptimistic {
    private static final String ERROR_SENDING_FOLLOW_REQUEST = "follow_send_follow_request_error";
    private static final String INVALID_FOLLOW_REQUEST = "follow_send_follow_request_invalid";
    private static final String SUCCESS_FOLLOWING_USER = "follow_send_follow_success";
    private static final String SUCCESS_SENDING_FOLLOW_REQUEST = "follow_send_follow_request_success";

    @Nullable
    private OculusUser mUser;

    @Nullable
    private final String mUserId;

    @VRFollowRequestSource
    private final String mVRFollowRequestSource;

    public SendFollowRequestAction(@Nullable String str, @VRFollowRequestSource String str2) {
        this.mUserId = str;
        this.mVRFollowRequestSource = str2;
    }

    public SendFollowRequestAction(OculusUser oculusUser, @VRFollowRequestSource String str) {
        this(oculusUser.getId(), str);
        this.mUser = oculusUser;
    }

    @Override // com.oculus.common.follow.actions.FollowUserAction
    public void performAction(final FollowTabletPanelController followTabletPanelController, @Nullable final FollowUserActionCallback followUserActionCallback) {
        final Context context = followTabletPanelController.getPanelApp().getContext();
        if (TextUtils.isEmpty(this.mUserId)) {
            FollowTabletUtil.sendToast(context, INVALID_FOLLOW_REQUEST, R.string.follow_generic_error_message);
            if (followUserActionCallback != null) {
                followUserActionCallback.onError("User ID is empty");
                return;
            }
            return;
        }
        performOptimisticUpdate(followTabletPanelController, this.mUser);
        followTabletPanelController.getOCGraphQLExecutor().fetchOculusResponse("sendFollowRequest", SendFollowRequestMutation.create().setFollowRequestee(ImmutableList.of(this.mUserId)).setSource(this.mVRFollowRequestSource).build(), new FutureCallback<IGraphQLResult<SendFollowRequestMutationResponse>>() { // from class: com.oculus.common.follow.actions.SendFollowRequestAction.1
            @Override // com.google.common.util.concurrent.FutureCallback
            public void onSuccess(IGraphQLResult<SendFollowRequestMutationResponse> iGraphQLResult) {
                OculusUser oculusUserExtractUser = SendFollowRequestAction.extractUser(iGraphQLResult);
                if (oculusUserExtractUser != null) {
                    SendFollowRequestAction.this.updateUserListOnSuccess(followTabletPanelController, oculusUserExtractUser);
                    GraphQLXOCHorizonProfileStatus profileStatus = oculusUserExtractUser.getProfileStatus();
                    if (profileStatus != null && profileStatus == GraphQLXOCHorizonProfileStatus.PUBLIC_PROFILE) {
                        if (oculusUserExtractUser.getAlias() != null) {
                            FollowTabletUtil.sendToastWithName(context, SendFollowRequestAction.SUCCESS_FOLLOWING_USER, R.string.follow_follow_success_with_name, oculusUserExtractUser.getAlias());
                        } else {
                            FollowTabletUtil.sendToast(context, SendFollowRequestAction.SUCCESS_FOLLOWING_USER, R.string.follow_follow_success);
                        }
                    } else if (oculusUserExtractUser.getAlias() != null) {
                        FollowTabletUtil.sendToastWithName(context, SendFollowRequestAction.SUCCESS_SENDING_FOLLOW_REQUEST, R.string.follow_send_friend_request_success_with_name, oculusUserExtractUser.getAlias());
                    } else {
                        FollowTabletUtil.sendToast(context, SendFollowRequestAction.SUCCESS_SENDING_FOLLOW_REQUEST, R.string.follow_send_friend_request_success);
                    }
                }
                if (followUserActionCallback == null) {
                    return;
                }
                if (oculusUserExtractUser != null && !TextUtils.isEmpty(oculusUserExtractUser.getId())) {
                    followUserActionCallback.onSuccess();
                } else {
                    followUserActionCallback.onError("Failed to get follow request user returned");
                }
            }

            @Override // com.google.common.util.concurrent.FutureCallback
            public void onFailure(Throwable th) {
                FollowUserActionOptimistic.restoreLoadersFromSnapshots(followTabletPanelController, SendFollowRequestAction.this.mUser);
                FollowTabletUtil.sendToast(context, SendFollowRequestAction.ERROR_SENDING_FOLLOW_REQUEST, R.string.follow_generic_error_message);
                FollowUserActionCallback followUserActionCallback2 = followUserActionCallback;
                if (followUserActionCallback2 != null) {
                    followUserActionCallback2.onError(th.toString());
                }
            }
        });
    }

    @Override // com.oculus.common.follow.actions.FollowUserActionOptimistic
    protected void updateUserListOnSuccess(FollowTabletPanelController followTabletPanelController, @Nullable OculusUser oculusUser) {
        if (oculusUser != null) {
            followTabletPanelController.acquireFollowersLoader().updateUser(oculusUser);
            followTabletPanelController.acquireFollowRequestReceivedLoader().removeUser(oculusUser);
            followTabletPanelController.acquireFollowingLoader().updateUser(oculusUser);
        }
    }

    @Override // com.oculus.common.follow.actions.FollowUserAction
    public FollowUserActionType getType() {
        return FollowUserActionType.SEND_FOLLOW_REQUEST;
    }

    @Override // com.oculus.common.follow.actions.FollowUserAction
    @Nullable
    public ClickEventButtonId getClickEventButtonID() {
        return getType().getClickEventButtonId();
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Nullable
    public static OculusUser extractUser(@Nullable IGraphQLResult<SendFollowRequestMutationResponse> iGraphQLResult) {
        List list = (List) Optional.ofNullable(iGraphQLResult).map(new Function() { // from class: com.oculus.common.follow.actions.-$$Lambda$_WOc7IrKx-bwuGD9uOJj0L79KMk
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return (SendFollowRequestMutationResponse) ((IGraphQLResult) obj).getResult();
            }
        }).map(new Function() { // from class: com.oculus.common.follow.actions.-$$Lambda$CP_J7Pr4WqOfnHGbo_uTObi0KE4
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((SendFollowRequestMutationResponse) obj).getXocFollowRequestsSend();
            }
        }).map(new Function() { // from class: com.oculus.common.follow.actions.-$$Lambda$nThuHnK0DC1Wqcxu989ekhB0q4A
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((SendFollowRequestMutationResponse.XocFollowRequestsSend) obj).getSentFollowRequestees();
            }
        }).orElse(null);
        if (list == null || list.isEmpty()) {
            return null;
        }
        return (OculusUser) Optional.ofNullable((SendFollowRequestMutationResponse.XocFollowRequestsSend.SentFollowRequestees) list.get(0)).map(new Function() { // from class: com.oculus.common.follow.actions.-$$Lambda$GMn5RXDHGkVsOkisMeWVZJau0x0
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((SendFollowRequestMutationResponse.XocFollowRequestsSend.SentFollowRequestees) obj).asInlineUser();
            }
        }).map(new Function() { // from class: com.oculus.common.follow.actions.-$$Lambda$FbmES4zxEsHpgAroWZ7TXLtfJVc
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((SendFollowRequestMutationResponse.XocFollowRequestsSend.SentFollowRequestees.InlineUser) obj).asOculusUser();
            }
        }).map($$Lambda$KnyRBSd7CSFYnTAYS_1fLSJSUMU.INSTANCE).orElse(null);
    }
}
