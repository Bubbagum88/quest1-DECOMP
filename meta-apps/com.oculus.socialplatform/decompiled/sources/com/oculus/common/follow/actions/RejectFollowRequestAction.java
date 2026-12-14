package com.oculus.common.follow.actions;

import android.content.Context;
import android.text.TextUtils;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.follow.FollowTabletPanelController;
import com.oculus.common.follow.util.FollowTabletUtil;
import com.oculus.graphql.oculus.follower.fragments.OculusUser;
import com.oculus.graphql.oculus.follower.mutations.RejectFollowRequestMutation;
import com.oculus.graphql.oculus.follower.mutations.RejectFollowRequestMutationResponse;
import com.oculus.socialplatform.R;
import com.oculus.tablet.logging.ClickEventButtonId;
import java.util.Optional;
import java.util.function.Function;
import kotlin.AnonymousClass001;
import kotlin.C05Q;
import kotlin.C28d;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class RejectFollowRequestAction extends FollowUserActionOptimistic {
    public static final String ERROR_REJECTING_FOLLOW_REQUEST = "follow_reject_follow_request_error";
    public static final String INVALID_REJECTING_REQUEST = "follow_reject_follow_request_invalid";

    @Nullable
    public final OculusUser mUser;

    @Nullable
    public final String mUserId;

    @Override // com.oculus.common.follow.actions.FollowUserAction
    @Nullable
    public ClickEventButtonId getClickEventButtonID() {
        return FollowUserActionType.REJECT_FOLLOW_REQUEST.getClickEventButtonId();
    }

    @Override // com.oculus.common.follow.actions.FollowUserActionOptimistic
    public void updateUserListOnSuccess(FollowTabletPanelController followTabletPanelController, @Nullable OculusUser oculusUser) {
        if (oculusUser == null || AnonymousClass001.A1V(oculusUser)) {
            return;
        }
        followTabletPanelController.acquireFollowRequestReceivedLoader().removeUser(oculusUser);
    }

    public RejectFollowRequestAction(OculusUser oculusUser) {
        this.mUser = oculusUser;
        this.mUserId = oculusUser.getId();
    }

    @Nullable
    public static OculusUser extractUser(@Nullable C28d<RejectFollowRequestMutationResponse> c28d) {
        return AnonymousClass001.A0H(Optional.ofNullable(c28d).map(new Function() { // from class: com.oculus.common.follow.actions.RejectFollowRequestAction$$ExternalSyntheticLambda0
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((C28d) obj).A4D();
            }
        }).map(new Function() { // from class: com.oculus.common.follow.actions.RejectFollowRequestAction$$ExternalSyntheticLambda4
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((RejectFollowRequestMutationResponse) obj).getXocFollowRequestReject();
            }
        }).map(new Function() { // from class: com.oculus.common.follow.actions.RejectFollowRequestAction$$ExternalSyntheticLambda3
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((RejectFollowRequestMutationResponse.XocFollowRequestReject) obj).getRejectedFollowRequester();
            }
        }).map(new Function() { // from class: com.oculus.common.follow.actions.RejectFollowRequestAction$$ExternalSyntheticLambda2
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((RejectFollowRequestMutationResponse.XocFollowRequestReject.RejectedFollowRequester) obj).asInlineUser();
            }
        }), new Function() { // from class: com.oculus.common.follow.actions.RejectFollowRequestAction$$ExternalSyntheticLambda1
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((RejectFollowRequestMutationResponse.XocFollowRequestReject.RejectedFollowRequester.InlineUser) obj).asOculusUser();
            }
        });
    }

    @Override // com.oculus.common.follow.actions.FollowUserAction
    public FollowUserActionType getType() {
        return FollowUserActionType.REJECT_FOLLOW_REQUEST;
    }

    @Override // com.oculus.common.follow.actions.FollowUserAction
    public void performAction(final FollowTabletPanelController followTabletPanelController, @Nullable final FollowUserActionCallback followUserActionCallback) {
        final Context context = followTabletPanelController.getPanelApp().getContext();
        if (TextUtils.isEmpty(this.mUserId)) {
            AnonymousClass001.A15(context, followUserActionCallback, INVALID_REJECTING_REQUEST);
            return;
        }
        performOptimisticUpdate(followTabletPanelController, this.mUser);
        followTabletPanelController.getOCGraphQLExecutor().fetchOculusResponse("rejectFollowRequest", RejectFollowRequestMutation.create().setFollowRequester(this.mUserId).build(), new C05Q<C28d<RejectFollowRequestMutationResponse>>() { // from class: com.oculus.common.follow.actions.RejectFollowRequestAction.1
            @Override // kotlin.C05Q
            public void onFailure(Throwable th) {
                FollowUserActionOptimistic.restoreLoadersFromSnapshots(followTabletPanelController, RejectFollowRequestAction.this.mUser);
                FollowTabletUtil.sendToast(context, RejectFollowRequestAction.ERROR_REJECTING_FOLLOW_REQUEST, R.string.follow_reject_follow_request_failed);
                FollowUserActionCallback followUserActionCallback2 = followUserActionCallback;
                if (followUserActionCallback2 != null) {
                    followUserActionCallback2.onError(th.toString());
                }
            }

            @Override // kotlin.C05Q
            public void onSuccess(C28d<RejectFollowRequestMutationResponse> c28d) {
                OculusUser extractUser = RejectFollowRequestAction.extractUser(c28d);
                RejectFollowRequestAction.this.updateUserListOnSuccess(followTabletPanelController, extractUser);
                if (followUserActionCallback != null) {
                    if (extractUser == null || AnonymousClass001.A1V(extractUser)) {
                        followUserActionCallback.onError("Failed to get rejected follow request user returned");
                    } else {
                        followUserActionCallback.onSuccess();
                    }
                }
            }
        });
    }

    public RejectFollowRequestAction(@Nullable String str) {
        this.mUserId = str;
        this.mUser = null;
    }
}
