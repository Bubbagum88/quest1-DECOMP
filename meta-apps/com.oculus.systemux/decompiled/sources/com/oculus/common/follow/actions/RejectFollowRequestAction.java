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
import com.oculus.graphql.oculus.follower.fragments.OculusUser;
import com.oculus.graphql.oculus.follower.mutations.RejectFollowRequestMutation;
import com.oculus.graphql.oculus.follower.mutations.RejectFollowRequestMutationResponse;
import com.oculus.tablet.logging.ClickEventButtonId;
import java.util.Optional;
import java.util.function.Function;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class RejectFollowRequestAction extends FollowUserActionOptimistic {
    private static final String ERROR_REJECTING_FOLLOW_REQUEST = "follow_reject_follow_request_error";
    private static final String INVALID_REJECTING_REQUEST = "follow_reject_follow_request_invalid";

    @Nullable
    private final OculusUser mUser;

    @Nullable
    private final String mUserId;

    public RejectFollowRequestAction(@Nullable String str) {
        this.mUserId = str;
        this.mUser = null;
    }

    public RejectFollowRequestAction(OculusUser oculusUser) {
        this.mUser = oculusUser;
        this.mUserId = oculusUser.getId();
    }

    @Override // com.oculus.common.follow.actions.FollowUserAction
    public void performAction(final FollowTabletPanelController followTabletPanelController, @Nullable final FollowUserActionCallback followUserActionCallback) {
        final Context context = followTabletPanelController.getPanelApp().getContext();
        if (TextUtils.isEmpty(this.mUserId)) {
            FollowTabletUtil.sendToast(context, INVALID_REJECTING_REQUEST, R.string.follow_generic_error_message);
            if (followUserActionCallback != null) {
                followUserActionCallback.onError("User ID is empty");
                return;
            }
            return;
        }
        performOptimisticUpdate(followTabletPanelController, this.mUser);
        followTabletPanelController.getOCGraphQLExecutor().fetchOculusResponse("rejectFollowRequest", RejectFollowRequestMutation.create().setFollowRequester(this.mUserId).build(), new FutureCallback<IGraphQLResult<RejectFollowRequestMutationResponse>>() { // from class: com.oculus.common.follow.actions.RejectFollowRequestAction.1
            @Override // com.google.common.util.concurrent.FutureCallback
            public void onSuccess(IGraphQLResult<RejectFollowRequestMutationResponse> iGraphQLResult) {
                OculusUser oculusUserExtractUser = RejectFollowRequestAction.extractUser(iGraphQLResult);
                RejectFollowRequestAction.this.updateUserListOnSuccess(followTabletPanelController, oculusUserExtractUser);
                if (followUserActionCallback == null) {
                    return;
                }
                if (oculusUserExtractUser != null && !TextUtils.isEmpty(oculusUserExtractUser.getId())) {
                    followUserActionCallback.onSuccess();
                } else {
                    followUserActionCallback.onError("Failed to get rejected follow request user returned");
                }
            }

            @Override // com.google.common.util.concurrent.FutureCallback
            public void onFailure(Throwable th) {
                FollowUserActionOptimistic.restoreLoadersFromSnapshots(followTabletPanelController, RejectFollowRequestAction.this.mUser);
                FollowTabletUtil.sendToast(context, RejectFollowRequestAction.ERROR_REJECTING_FOLLOW_REQUEST, R.string.follow_reject_follow_request_failed);
                FollowUserActionCallback followUserActionCallback2 = followUserActionCallback;
                if (followUserActionCallback2 != null) {
                    followUserActionCallback2.onError(th.toString());
                }
            }
        });
    }

    @Override // com.oculus.common.follow.actions.FollowUserActionOptimistic
    protected void updateUserListOnSuccess(FollowTabletPanelController followTabletPanelController, @Nullable OculusUser oculusUser) {
        if (oculusUser == null || TextUtils.isEmpty(oculusUser.getId())) {
            return;
        }
        followTabletPanelController.acquireFollowRequestReceivedLoader().removeUser(oculusUser);
    }

    @Override // com.oculus.common.follow.actions.FollowUserAction
    public FollowUserActionType getType() {
        return FollowUserActionType.REJECT_FOLLOW_REQUEST;
    }

    @Override // com.oculus.common.follow.actions.FollowUserAction
    @Nullable
    public ClickEventButtonId getClickEventButtonID() {
        return getType().getClickEventButtonId();
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Nullable
    public static OculusUser extractUser(@Nullable IGraphQLResult<RejectFollowRequestMutationResponse> iGraphQLResult) {
        return (OculusUser) Optional.ofNullable(iGraphQLResult).map(new Function() { // from class: com.oculus.common.follow.actions.-$$Lambda$JASkjcFvqEvNNWmwFxAlFlwH5CA
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return (RejectFollowRequestMutationResponse) ((IGraphQLResult) obj).getResult();
            }
        }).map(new Function() { // from class: com.oculus.common.follow.actions.-$$Lambda$AMU9mlWmh_R3kP56VZ0FgnDduq0
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((RejectFollowRequestMutationResponse) obj).getXocFollowRequestReject();
            }
        }).map(new Function() { // from class: com.oculus.common.follow.actions.-$$Lambda$OUhjQc5TD7Tx-32YdEaZyYhqzEo
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((RejectFollowRequestMutationResponse.XocFollowRequestReject) obj).getRejectedFollowRequester();
            }
        }).map(new Function() { // from class: com.oculus.common.follow.actions.-$$Lambda$0Rsf-GX7TN0abxg1knf0RzPh1Ko
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((RejectFollowRequestMutationResponse.XocFollowRequestReject.RejectedFollowRequester) obj).asInlineUser();
            }
        }).map(new Function() { // from class: com.oculus.common.follow.actions.-$$Lambda$bxAkIeLyDFOkfS-ox5mCtigQen0
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((RejectFollowRequestMutationResponse.XocFollowRequestReject.RejectedFollowRequester.InlineUser) obj).asOculusUser();
            }
        }).map($$Lambda$KnyRBSd7CSFYnTAYS_1fLSJSUMU.INSTANCE).orElse(null);
    }
}
