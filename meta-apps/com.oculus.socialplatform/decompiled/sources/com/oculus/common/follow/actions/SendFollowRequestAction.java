package com.oculus.common.follow.actions;

import android.content.Context;
import android.text.TextUtils;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.common.follow.FollowTabletPanelController;
import com.oculus.common.follow.util.FollowTabletUtil;
import com.oculus.graphql.oculus.calls.VRFollowRequestSource;
import com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileStatus;
import com.oculus.graphql.oculus.follower.fragments.OculusUser;
import com.oculus.graphql.oculus.follower.mutations.SendFollowRequestMutation;
import com.oculus.graphql.oculus.follower.mutations.SendFollowRequestMutationResponse;
import com.oculus.socialplatform.R;
import com.oculus.tablet.logging.ClickEventButtonId;
import java.util.List;
import java.util.Optional;
import java.util.function.Function;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass002;
import kotlin.C05Q;
import kotlin.C28d;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class SendFollowRequestAction extends FollowUserActionOptimistic {
    public static final String ERROR_SENDING_FOLLOW_REQUEST = "follow_send_follow_request_error";
    public static final String INVALID_FOLLOW_REQUEST = "follow_send_follow_request_invalid";
    public static final String SUCCESS_FOLLOWING_USER = "follow_send_follow_success";
    public static final String SUCCESS_SENDING_FOLLOW_REQUEST = "follow_send_follow_request_success";

    @Nullable
    public OculusUser mUser;

    @Nullable
    public final String mUserId;

    @VRFollowRequestSource
    public final String mVRFollowRequestSource;

    @Override // com.oculus.common.follow.actions.FollowUserActionOptimistic
    public void updateUserListOnSuccess(FollowTabletPanelController followTabletPanelController, @Nullable OculusUser oculusUser) {
        if (oculusUser != null) {
            followTabletPanelController.acquireFollowersLoader().updateUser(oculusUser);
            followTabletPanelController.acquireFollowRequestReceivedLoader().removeUser(oculusUser);
            followTabletPanelController.acquireFollowingLoader().updateUser(oculusUser);
        }
    }

    public SendFollowRequestAction(OculusUser oculusUser, @VRFollowRequestSource String str) {
        this(oculusUser.getId(), str);
        this.mUser = oculusUser;
    }

    @Nullable
    public static OculusUser extractUser(@Nullable C28d<SendFollowRequestMutationResponse> c28d) {
        List list = (List) Optional.ofNullable(c28d).map(new Function() { // from class: com.oculus.common.follow.actions.SendFollowRequestAction$$ExternalSyntheticLambda0
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((C28d) obj).A4D();
            }
        }).map(new Function() { // from class: com.oculus.common.follow.actions.SendFollowRequestAction$$ExternalSyntheticLambda4
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((SendFollowRequestMutationResponse) obj).getXocFollowRequestsSend();
            }
        }).map(new Function() { // from class: com.oculus.common.follow.actions.SendFollowRequestAction$$ExternalSyntheticLambda3
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((SendFollowRequestMutationResponse.XocFollowRequestsSend) obj).getSentFollowRequestees();
            }
        }).orElse(null);
        if (list == null || list.isEmpty()) {
            return null;
        }
        return (OculusUser) Optional.ofNullable(AnonymousClass002.A04(list)).map(new Function() { // from class: com.oculus.common.follow.actions.SendFollowRequestAction$$ExternalSyntheticLambda2
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((SendFollowRequestMutationResponse.XocFollowRequestsSend.SentFollowRequestees) obj).asInlineUser();
            }
        }).map(new Function() { // from class: com.oculus.common.follow.actions.SendFollowRequestAction$$ExternalSyntheticLambda1
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((SendFollowRequestMutationResponse.XocFollowRequestsSend.SentFollowRequestees.InlineUser) obj).asOculusUser();
            }
        }).map(AcceptFollowRequestAction$$ExternalSyntheticLambda1.INSTANCE).orElse(null);
    }

    @Override // com.oculus.common.follow.actions.FollowUserAction
    @Nullable
    public ClickEventButtonId getClickEventButtonID() {
        return getType().getClickEventButtonId();
    }

    @Override // com.oculus.common.follow.actions.FollowUserAction
    public FollowUserActionType getType() {
        return FollowUserActionType.SEND_FOLLOW_REQUEST;
    }

    @Override // com.oculus.common.follow.actions.FollowUserAction
    public void performAction(final FollowTabletPanelController followTabletPanelController, @Nullable final FollowUserActionCallback followUserActionCallback) {
        final Context context = followTabletPanelController.getPanelApp().getContext();
        if (TextUtils.isEmpty(this.mUserId)) {
            AnonymousClass001.A15(context, followUserActionCallback, INVALID_FOLLOW_REQUEST);
            return;
        }
        performOptimisticUpdate(followTabletPanelController, this.mUser);
        followTabletPanelController.getOCGraphQLExecutor().fetchOculusResponse("sendFollowRequest", SendFollowRequestMutation.create().setFollowRequestee(ImmutableList.A06(this.mUserId)).setSource(this.mVRFollowRequestSource).build(), new C05Q<C28d<SendFollowRequestMutationResponse>>() { // from class: com.oculus.common.follow.actions.SendFollowRequestAction.1
            @Override // kotlin.C05Q
            public void onFailure(Throwable th) {
                FollowUserActionOptimistic.restoreLoadersFromSnapshots(followTabletPanelController, SendFollowRequestAction.this.mUser);
                FollowTabletUtil.sendToast(context, SendFollowRequestAction.ERROR_SENDING_FOLLOW_REQUEST, R.string.follow_generic_error_message);
                FollowUserActionCallback followUserActionCallback2 = followUserActionCallback;
                if (followUserActionCallback2 != null) {
                    followUserActionCallback2.onError(th.toString());
                }
            }

            @Override // kotlin.C05Q
            public void onSuccess(C28d<SendFollowRequestMutationResponse> c28d) {
                String str;
                Context context2;
                int i;
                int i2;
                OculusUser extractUser = SendFollowRequestAction.extractUser(c28d);
                if (extractUser != null) {
                    SendFollowRequestAction.this.updateUserListOnSuccess(followTabletPanelController, extractUser);
                    GraphQLXOCHorizonProfileStatus profileStatus = extractUser.getProfileStatus();
                    if (profileStatus == null || profileStatus != GraphQLXOCHorizonProfileStatus.PUBLIC_PROFILE) {
                        String alias = extractUser.getAlias();
                        str = "follow_send_follow_request_success";
                        context2 = context;
                        if (alias != null) {
                            i2 = R.string.follow_send_friend_request_success_with_name;
                            FollowTabletUtil.sendToastWithName(context2, str, i2, extractUser.getAlias(), -1);
                        } else {
                            i = R.string.follow_send_friend_request_success;
                            FollowTabletUtil.sendToast(context2, str, i);
                        }
                    } else {
                        String alias2 = extractUser.getAlias();
                        str = SendFollowRequestAction.SUCCESS_FOLLOWING_USER;
                        context2 = context;
                        if (alias2 != null) {
                            i2 = R.string.follow_follow_success_with_name;
                            FollowTabletUtil.sendToastWithName(context2, str, i2, extractUser.getAlias(), -1);
                        } else {
                            i = R.string.follow_follow_success;
                            FollowTabletUtil.sendToast(context2, str, i);
                        }
                    }
                }
                if (followUserActionCallback != null) {
                    if (extractUser == null || AnonymousClass001.A1V(extractUser)) {
                        followUserActionCallback.onError("Failed to get follow request user returned");
                    } else {
                        followUserActionCallback.onSuccess();
                    }
                }
            }
        });
    }

    public SendFollowRequestAction(@Nullable String str, @VRFollowRequestSource String str2) {
        this.mUserId = str;
        this.mVRFollowRequestSource = str2;
    }
}
