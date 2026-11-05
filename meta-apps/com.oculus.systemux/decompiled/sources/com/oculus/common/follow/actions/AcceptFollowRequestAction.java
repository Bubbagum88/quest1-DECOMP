package com.oculus.common.follow.actions;

import android.content.Context;
import android.text.TextUtils;
import androidx.annotation.Nullable;
import com.facebook.graphql.query.interfaces.IGraphQLResult;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.util.concurrent.FutureCallback;
import com.oculus.common.follow.FollowTabletPanelController;
import com.oculus.common.follow.R;
import com.oculus.common.follow.util.FollowTabletUtil;
import com.oculus.common.follow.util.FriendToFollowerUtils;
import com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileFollowStatus;
import com.oculus.graphql.oculus.follower.fragments.OculusUser;
import com.oculus.graphql.oculus.follower.mutations.AcceptFollowRequestMutation;
import com.oculus.graphql.oculus.follower.mutations.AcceptFollowRequestMutationResponse;
import com.oculus.tablet.logging.ClickEventButtonId;
import java.util.Optional;
import java.util.function.Function;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class AcceptFollowRequestAction extends FollowUserActionOptimistic {
    private static final String ERROR_ACCEPTING_FOLLOW_REQUEST = "follow_accept_follow_request_error";
    private static final String INVALID_ACCEPTING_REQUEST = "follow_accept_follow_request_invalid";

    @Nullable
    private final OculusUser mUser;

    @Nullable
    private final String mUserId;

    public AcceptFollowRequestAction(@Nullable String str) {
        this.mUserId = str;
        this.mUser = null;
    }

    public AcceptFollowRequestAction(OculusUser oculusUser) {
        this.mUser = oculusUser;
        this.mUserId = oculusUser.getId();
    }

    @Override // com.oculus.common.follow.actions.FollowUserAction
    public void performAction(final FollowTabletPanelController followTabletPanelController, @Nullable final FollowUserActionCallback followUserActionCallback) {
        final Context context = followTabletPanelController.getPanelApp().getContext();
        if (TextUtils.isEmpty(this.mUserId)) {
            FollowTabletUtil.sendToast(context, INVALID_ACCEPTING_REQUEST, R.string.follow_generic_error_message);
            if (followUserActionCallback != null) {
                followUserActionCallback.onError("User ID is empty");
                return;
            }
            return;
        }
        performOptimisticUpdate(followTabletPanelController, this.mUser);
        followTabletPanelController.getOCGraphQLExecutor().fetchOculusResponse("acceptFollowRequest", AcceptFollowRequestMutation.create().setFollowRequester(this.mUserId).build(), new FutureCallback<IGraphQLResult<AcceptFollowRequestMutationResponse>>() { // from class: com.oculus.common.follow.actions.AcceptFollowRequestAction.1
            @Override // com.google.common.util.concurrent.FutureCallback
            public void onSuccess(IGraphQLResult<AcceptFollowRequestMutationResponse> iGraphQLResult) {
                OculusUser oculusUserExtractUser = AcceptFollowRequestAction.extractUser(iGraphQLResult);
                AcceptFollowRequestAction.this.updateUserListOnSuccess(followTabletPanelController, oculusUserExtractUser);
                if (followUserActionCallback == null) {
                    return;
                }
                if (oculusUserExtractUser != null && !TextUtils.isEmpty(oculusUserExtractUser.getId())) {
                    followUserActionCallback.onSuccess();
                } else {
                    followUserActionCallback.onError("Failed to get accepted follow request user returned");
                }
            }

            @Override // com.google.common.util.concurrent.FutureCallback
            public void onFailure(Throwable th) {
                FollowUserActionOptimistic.restoreLoadersFromSnapshots(followTabletPanelController, AcceptFollowRequestAction.this.mUser);
                FollowTabletUtil.sendToast(context, AcceptFollowRequestAction.ERROR_ACCEPTING_FOLLOW_REQUEST, R.string.follow_accept_request_failed);
                FollowUserActionCallback followUserActionCallback2 = followUserActionCallback;
                if (followUserActionCallback2 != null) {
                    followUserActionCallback2.onError(th.toString());
                }
            }
        });
    }

    @Override // com.oculus.common.follow.actions.FollowUserActionOptimistic
    protected void updateUserListOnSuccess(FollowTabletPanelController followTabletPanelController, @Nullable OculusUser oculusUser) {
        Context context = followTabletPanelController.getPanelApp().getContext();
        if (oculusUser != null) {
            if (oculusUser.getFollowStatus() == GraphQLXOCHorizonProfileFollowStatus.PROFILE_FOLLOWS_VIEWER && FriendToFollowerUtils.isFollowBackOnRequestsEnabled(context)) {
                followTabletPanelController.acquireFollowRequestReceivedLoader().updateUser(oculusUser);
            } else {
                followTabletPanelController.acquireFollowRequestReceivedLoader().removeUser(oculusUser);
            }
            followTabletPanelController.acquireFollowingLoader().updateUser(oculusUser);
            followTabletPanelController.acquireFollowersLoader().addUser(oculusUser);
        }
    }

    @Override // com.oculus.common.follow.actions.FollowUserAction
    public FollowUserActionType getType() {
        return FollowUserActionType.ACCEPT_FOLLOW_REQUEST;
    }

    @Override // com.oculus.common.follow.actions.FollowUserAction
    @Nullable
    public ClickEventButtonId getClickEventButtonID() {
        return getType().getClickEventButtonId();
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Nullable
    public static OculusUser extractUser(@Nullable IGraphQLResult<AcceptFollowRequestMutationResponse> iGraphQLResult) {
        return (OculusUser) Optional.ofNullable(iGraphQLResult).map(new Function() { // from class: com.oculus.common.follow.actions.-$$Lambda$l5KGEb46zgMChS4FtzRQDLxgbcY
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return (AcceptFollowRequestMutationResponse) ((IGraphQLResult) obj).getResult();
            }
        }).map(new Function() { // from class: com.oculus.common.follow.actions.-$$Lambda$wtFC3DEDH4PPpBB3_AZPM9QJ72k
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((AcceptFollowRequestMutationResponse) obj).getXocFollowRequestAccept();
            }
        }).map(new Function() { // from class: com.oculus.common.follow.actions.-$$Lambda$MxDJBRpvwc0Bfbjy9w7ubn7tBgI
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((AcceptFollowRequestMutationResponse.XocFollowRequestAccept) obj).getAcceptedFollowRequester();
            }
        }).map(new Function() { // from class: com.oculus.common.follow.actions.-$$Lambda$nsyEcZEK9X1U7uEte7Ch5VYUr-Y
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((AcceptFollowRequestMutationResponse.XocFollowRequestAccept.AcceptedFollowRequester) obj).asInlineUser();
            }
        }).map(new Function() { // from class: com.oculus.common.follow.actions.-$$Lambda$Cp4ajcZAUcZ-O_dPe_uZ5ZXXGKw
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((AcceptFollowRequestMutationResponse.XocFollowRequestAccept.AcceptedFollowRequester.InlineUser) obj).asOculusUser();
            }
        }).map($$Lambda$KnyRBSd7CSFYnTAYS_1fLSJSUMU.INSTANCE).orElse(null);
    }
}
