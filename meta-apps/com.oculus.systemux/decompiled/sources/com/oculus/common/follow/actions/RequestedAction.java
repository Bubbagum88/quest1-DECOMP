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
import com.oculus.graphql.oculus.follower.mutations.CancelFollowRequestMutation;
import com.oculus.graphql.oculus.follower.mutations.CancelFollowRequestMutationResponse;
import com.oculus.tablet.logging.ClickEventButtonId;
import java.util.Optional;
import java.util.function.Function;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class RequestedAction extends FollowUserActionOptimistic {
    private static final String ERROR_CANCELING_FOLLOW_REQUEST = "follow_cancel_follow_request_error";
    private static final String INVALID_CANCEL_FOLLOW_REQUEST = "follow_cancel_follow_request_invalid";

    @Nullable
    private OculusUser mUser;

    @Nullable
    private final String mUserId;

    public RequestedAction(@Nullable String str) {
        this.mUserId = str;
    }

    public RequestedAction(OculusUser oculusUser) {
        this(oculusUser.getId());
        this.mUser = oculusUser;
    }

    @Override // com.oculus.common.follow.actions.FollowUserAction
    public void performAction(final FollowTabletPanelController followTabletPanelController, @Nullable final FollowUserActionCallback followUserActionCallback) {
        final Context context = followTabletPanelController.getPanelApp().getContext();
        if (TextUtils.isEmpty(this.mUserId)) {
            FollowTabletUtil.sendToast(context, INVALID_CANCEL_FOLLOW_REQUEST, R.string.follow_generic_error_message);
            if (followUserActionCallback != null) {
                followUserActionCallback.onError("User ID is empty");
                return;
            }
            return;
        }
        performOptimisticUpdate(followTabletPanelController, this.mUser);
        followTabletPanelController.getOCGraphQLExecutor().fetchOculusResponse("cancelFollowRequest", CancelFollowRequestMutation.create().setFollowRequestee(this.mUserId).build(), new FutureCallback<IGraphQLResult<CancelFollowRequestMutationResponse>>() { // from class: com.oculus.common.follow.actions.RequestedAction.1
            @Override // com.google.common.util.concurrent.FutureCallback
            public void onSuccess(IGraphQLResult<CancelFollowRequestMutationResponse> iGraphQLResult) {
                OculusUser oculusUserExtractUser = RequestedAction.extractUser(iGraphQLResult);
                RequestedAction.this.updateUserListOnSuccess(followTabletPanelController, oculusUserExtractUser);
                if (followUserActionCallback == null) {
                    return;
                }
                if (oculusUserExtractUser != null && !TextUtils.isEmpty(oculusUserExtractUser.getId())) {
                    followUserActionCallback.onSuccess();
                } else {
                    followUserActionCallback.onError("Failed to get canceled follow request user returned");
                }
            }

            @Override // com.google.common.util.concurrent.FutureCallback
            public void onFailure(Throwable th) {
                FollowUserActionOptimistic.restoreLoadersFromSnapshots(followTabletPanelController, RequestedAction.this.mUser);
                FollowTabletUtil.sendToast(context, RequestedAction.ERROR_CANCELING_FOLLOW_REQUEST, R.string.follow_cancel_friend_request_failed);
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
            followTabletPanelController.acquireFollowingLoader().updateUser(oculusUser);
            followTabletPanelController.acquireFollowRequestReceivedLoader().updateUser(oculusUser);
        }
    }

    @Override // com.oculus.common.follow.actions.FollowUserAction
    public FollowUserActionType getType() {
        return FollowUserActionType.FOLLOW_REQUESTED_TO_CANCEL;
    }

    @Override // com.oculus.common.follow.actions.FollowUserAction
    @Nullable
    public ClickEventButtonId getClickEventButtonID() {
        return getType().getClickEventButtonId();
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Nullable
    public static OculusUser extractUser(@Nullable IGraphQLResult<CancelFollowRequestMutationResponse> iGraphQLResult) {
        return (OculusUser) Optional.ofNullable(iGraphQLResult).map(new Function() { // from class: com.oculus.common.follow.actions.-$$Lambda$LiJp48tAz6S9WNKM30aEQ4-hkDk
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return (CancelFollowRequestMutationResponse) ((IGraphQLResult) obj).getResult();
            }
        }).map(new Function() { // from class: com.oculus.common.follow.actions.-$$Lambda$VfBDTqYAH3KP1zz9uNqlXhaAw7o
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((CancelFollowRequestMutationResponse) obj).getXocFollowRequestCancel();
            }
        }).map(new Function() { // from class: com.oculus.common.follow.actions.-$$Lambda$gVFDNo3ExH4oA7xBylMtK62KFd8
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((CancelFollowRequestMutationResponse.XocFollowRequestCancel) obj).getCanceledFollowRequestee();
            }
        }).map(new Function() { // from class: com.oculus.common.follow.actions.-$$Lambda$wlFl4HHAQOad6wDcVju03rN0yPQ
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((CancelFollowRequestMutationResponse.XocFollowRequestCancel.CanceledFollowRequestee) obj).asInlineUser();
            }
        }).map(new Function() { // from class: com.oculus.common.follow.actions.-$$Lambda$7XveHUSeL2nd-MQP8hGpsTrIpu0
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((CancelFollowRequestMutationResponse.XocFollowRequestCancel.CanceledFollowRequestee.InlineUser) obj).asOculusUser();
            }
        }).map($$Lambda$KnyRBSd7CSFYnTAYS_1fLSJSUMU.INSTANCE).orElse(null);
    }
}
