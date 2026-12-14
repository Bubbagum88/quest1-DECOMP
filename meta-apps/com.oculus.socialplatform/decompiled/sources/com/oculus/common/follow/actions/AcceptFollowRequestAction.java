package com.oculus.common.follow.actions;

import android.content.Context;
import android.text.TextUtils;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.follow.FollowTabletPanelController;
import com.oculus.common.follow.util.FollowTabletUtil;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileFollowStatus;
import com.oculus.graphql.oculus.follower.fragments.OculusUser;
import com.oculus.graphql.oculus.follower.mutations.AcceptFollowRequestMutation;
import com.oculus.graphql.oculus.follower.mutations.AcceptFollowRequestMutationResponse;
import com.oculus.socialplatform.R;
import com.oculus.tablet.logging.ClickEventButtonId;
import java.util.Optional;
import java.util.function.Function;
import kotlin.AnonymousClass001;
import kotlin.C05Q;
import kotlin.C28d;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class AcceptFollowRequestAction extends FollowUserActionOptimistic {
    public static final String ERROR_ACCEPTING_FOLLOW_REQUEST = "follow_accept_follow_request_error";
    public static final String INVALID_ACCEPTING_REQUEST = "follow_accept_follow_request_invalid";

    @Nullable
    public final OculusUser mUser;

    @Nullable
    public final String mUserId;

    @Override // com.oculus.common.follow.actions.FollowUserAction
    @Nullable
    public ClickEventButtonId getClickEventButtonID() {
        return FollowUserActionType.ACCEPT_FOLLOW_REQUEST.getClickEventButtonId();
    }

    public AcceptFollowRequestAction(OculusUser oculusUser) {
        this.mUser = oculusUser;
        this.mUserId = oculusUser.getId();
    }

    @Nullable
    public static OculusUser extractUser(@Nullable C28d<AcceptFollowRequestMutationResponse> c28d) {
        return AnonymousClass001.A0H(Optional.ofNullable(c28d).map(new Function() { // from class: com.oculus.common.follow.actions.AcceptFollowRequestAction$$ExternalSyntheticLambda0
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((C28d) obj).A4D();
            }
        }).map(new Function() { // from class: com.oculus.common.follow.actions.AcceptFollowRequestAction$$ExternalSyntheticLambda5
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((AcceptFollowRequestMutationResponse) obj).getXocFollowRequestAccept();
            }
        }).map(new Function() { // from class: com.oculus.common.follow.actions.AcceptFollowRequestAction$$ExternalSyntheticLambda4
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((AcceptFollowRequestMutationResponse.XocFollowRequestAccept) obj).getAcceptedFollowRequester();
            }
        }).map(new Function() { // from class: com.oculus.common.follow.actions.AcceptFollowRequestAction$$ExternalSyntheticLambda3
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((AcceptFollowRequestMutationResponse.XocFollowRequestAccept.AcceptedFollowRequester) obj).asInlineUser();
            }
        }), new Function() { // from class: com.oculus.common.follow.actions.AcceptFollowRequestAction$$ExternalSyntheticLambda2
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((AcceptFollowRequestMutationResponse.XocFollowRequestAccept.AcceptedFollowRequester.InlineUser) obj).asOculusUser();
            }
        });
    }

    @Override // com.oculus.common.follow.actions.FollowUserAction
    public FollowUserActionType getType() {
        return FollowUserActionType.ACCEPT_FOLLOW_REQUEST;
    }

    @Override // com.oculus.common.follow.actions.FollowUserAction
    public void performAction(final FollowTabletPanelController followTabletPanelController, @Nullable final FollowUserActionCallback followUserActionCallback) {
        final Context context = followTabletPanelController.getPanelApp().getContext();
        if (TextUtils.isEmpty(this.mUserId)) {
            AnonymousClass001.A15(context, followUserActionCallback, INVALID_ACCEPTING_REQUEST);
            return;
        }
        performOptimisticUpdate(followTabletPanelController, this.mUser);
        followTabletPanelController.getOCGraphQLExecutor().fetchOculusResponse("acceptFollowRequest", AcceptFollowRequestMutation.create().setFollowRequester(this.mUserId).build(), new C05Q<C28d<AcceptFollowRequestMutationResponse>>() { // from class: com.oculus.common.follow.actions.AcceptFollowRequestAction.1
            @Override // kotlin.C05Q
            public void onFailure(Throwable th) {
                FollowUserActionOptimistic.restoreLoadersFromSnapshots(followTabletPanelController, AcceptFollowRequestAction.this.mUser);
                FollowTabletUtil.sendToast(context, AcceptFollowRequestAction.ERROR_ACCEPTING_FOLLOW_REQUEST, R.string.follow_accept_request_failed);
                FollowUserActionCallback followUserActionCallback2 = followUserActionCallback;
                if (followUserActionCallback2 != null) {
                    followUserActionCallback2.onError(th.toString());
                }
            }

            @Override // kotlin.C05Q
            public void onSuccess(C28d<AcceptFollowRequestMutationResponse> c28d) {
                OculusUser extractUser = AcceptFollowRequestAction.extractUser(c28d);
                AcceptFollowRequestAction.this.updateUserListOnSuccess(followTabletPanelController, extractUser);
                if (followUserActionCallback != null) {
                    if (extractUser == null || AnonymousClass001.A1V(extractUser)) {
                        followUserActionCallback.onError("Failed to get accepted follow request user returned");
                    } else {
                        followUserActionCallback.onSuccess();
                    }
                }
            }
        });
    }

    @Override // com.oculus.common.follow.actions.FollowUserActionOptimistic
    public void updateUserListOnSuccess(FollowTabletPanelController followTabletPanelController, @Nullable OculusUser oculusUser) {
        Context context = followTabletPanelController.getPanelApp().getContext();
        if (oculusUser != null) {
            if (oculusUser.getFollowStatus() == GraphQLXOCHorizonProfileFollowStatus.PROFILE_FOLLOWS_VIEWER && DeviceConfigHelper.getBoolean(context, SystemUXDeviceConfig.VR_ALLOW_FOLLOW_REQUESTS_TO_FOLLOW_BACK)) {
                followTabletPanelController.acquireFollowRequestReceivedLoader().updateUser(oculusUser);
            } else {
                followTabletPanelController.acquireFollowRequestReceivedLoader().removeUser(oculusUser);
            }
            followTabletPanelController.acquireFollowingLoader().updateUser(oculusUser);
            followTabletPanelController.acquireFollowersLoader().addUser(oculusUser);
        }
    }

    public AcceptFollowRequestAction(@Nullable String str) {
        this.mUserId = str;
        this.mUser = null;
    }
}
