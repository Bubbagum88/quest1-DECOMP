package com.oculus.common.follow.actions;

import android.content.Context;
import android.text.TextUtils;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.follow.FollowTabletPanelController;
import com.oculus.common.follow.util.FollowTabletUtil;
import com.oculus.graphql.oculus.follower.fragments.OculusUser;
import com.oculus.graphql.oculus.follower.mutations.CancelFollowRequestMutation;
import com.oculus.graphql.oculus.follower.mutations.CancelFollowRequestMutationResponse;
import com.oculus.socialplatform.R;
import com.oculus.tablet.logging.ClickEventButtonId;
import java.util.Optional;
import java.util.function.Function;
import kotlin.AnonymousClass001;
import kotlin.C05Q;
import kotlin.C28d;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class RequestedAction extends FollowUserActionOptimistic {
    public static final String ERROR_CANCELING_FOLLOW_REQUEST = "follow_cancel_follow_request_error";
    public static final String INVALID_CANCEL_FOLLOW_REQUEST = "follow_cancel_follow_request_invalid";

    @Nullable
    public OculusUser mUser;

    @Nullable
    public final String mUserId;

    @Override // com.oculus.common.follow.actions.FollowUserAction
    @Nullable
    public ClickEventButtonId getClickEventButtonID() {
        return FollowUserActionType.FOLLOW_REQUESTED_TO_CANCEL.getClickEventButtonId();
    }

    @Override // com.oculus.common.follow.actions.FollowUserActionOptimistic
    public void updateUserListOnSuccess(FollowTabletPanelController followTabletPanelController, @Nullable OculusUser oculusUser) {
        if (oculusUser != null) {
            followTabletPanelController.acquireFollowersLoader().updateUser(oculusUser);
            followTabletPanelController.acquireFollowingLoader().updateUser(oculusUser);
            followTabletPanelController.acquireFollowRequestReceivedLoader().updateUser(oculusUser);
        }
    }

    public RequestedAction(OculusUser oculusUser) {
        this(oculusUser.getId());
        this.mUser = oculusUser;
    }

    @Nullable
    public static OculusUser extractUser(@Nullable C28d<CancelFollowRequestMutationResponse> c28d) {
        return AnonymousClass001.A0H(Optional.ofNullable(c28d).map(new Function() { // from class: com.oculus.common.follow.actions.RequestedAction$$ExternalSyntheticLambda0
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((C28d) obj).A4D();
            }
        }).map(new Function() { // from class: com.oculus.common.follow.actions.RequestedAction$$ExternalSyntheticLambda4
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((CancelFollowRequestMutationResponse) obj).getXocFollowRequestCancel();
            }
        }).map(new Function() { // from class: com.oculus.common.follow.actions.RequestedAction$$ExternalSyntheticLambda3
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((CancelFollowRequestMutationResponse.XocFollowRequestCancel) obj).getCanceledFollowRequestee();
            }
        }).map(new Function() { // from class: com.oculus.common.follow.actions.RequestedAction$$ExternalSyntheticLambda2
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((CancelFollowRequestMutationResponse.XocFollowRequestCancel.CanceledFollowRequestee) obj).asInlineUser();
            }
        }), new Function() { // from class: com.oculus.common.follow.actions.RequestedAction$$ExternalSyntheticLambda1
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((CancelFollowRequestMutationResponse.XocFollowRequestCancel.CanceledFollowRequestee.InlineUser) obj).asOculusUser();
            }
        });
    }

    @Override // com.oculus.common.follow.actions.FollowUserAction
    public FollowUserActionType getType() {
        return FollowUserActionType.FOLLOW_REQUESTED_TO_CANCEL;
    }

    @Override // com.oculus.common.follow.actions.FollowUserAction
    public void performAction(final FollowTabletPanelController followTabletPanelController, @Nullable final FollowUserActionCallback followUserActionCallback) {
        final Context context = followTabletPanelController.getPanelApp().getContext();
        if (TextUtils.isEmpty(this.mUserId)) {
            AnonymousClass001.A15(context, followUserActionCallback, INVALID_CANCEL_FOLLOW_REQUEST);
            return;
        }
        performOptimisticUpdate(followTabletPanelController, this.mUser);
        followTabletPanelController.getOCGraphQLExecutor().fetchOculusResponse("cancelFollowRequest", CancelFollowRequestMutation.create().setFollowRequestee(this.mUserId).build(), new C05Q<C28d<CancelFollowRequestMutationResponse>>() { // from class: com.oculus.common.follow.actions.RequestedAction.1
            @Override // kotlin.C05Q
            public void onFailure(Throwable th) {
                FollowUserActionOptimistic.restoreLoadersFromSnapshots(followTabletPanelController, RequestedAction.this.mUser);
                FollowTabletUtil.sendToast(context, "follow_cancel_follow_request_error", R.string.follow_cancel_friend_request_failed);
                FollowUserActionCallback followUserActionCallback2 = followUserActionCallback;
                if (followUserActionCallback2 != null) {
                    followUserActionCallback2.onError(th.toString());
                }
            }

            @Override // kotlin.C05Q
            public void onSuccess(C28d<CancelFollowRequestMutationResponse> c28d) {
                OculusUser extractUser = RequestedAction.extractUser(c28d);
                RequestedAction.this.updateUserListOnSuccess(followTabletPanelController, extractUser);
                if (followUserActionCallback != null) {
                    if (extractUser == null || AnonymousClass001.A1V(extractUser)) {
                        followUserActionCallback.onError("Failed to get canceled follow request user returned");
                    } else {
                        followUserActionCallback.onSuccess();
                    }
                }
            }
        });
    }

    public RequestedAction(@Nullable String str) {
        this.mUserId = str;
    }
}
