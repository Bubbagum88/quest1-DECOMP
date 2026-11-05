package com.oculus.common.follow.actions;

import android.content.Context;
import android.content.res.Resources;
import android.text.TextUtils;
import android.util.Log;
import androidx.annotation.Nullable;
import com.facebook.graphql.query.interfaces.IGraphQLResult;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.util.concurrent.FutureCallback;
import com.oculus.common.follow.FollowTabletPanelController;
import com.oculus.common.follow.R;
import com.oculus.common.follow.util.FollowTabletUtil;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.graphql.oculus.follower.fragments.OculusUser;
import com.oculus.graphql.oculus.follower.mutations.UnfollowMutation;
import com.oculus.graphql.oculus.follower.mutations.UnfollowMutationImpl;
import com.oculus.graphql.oculus.follower.mutations.UnfollowMutationResponse;
import com.oculus.systemdialog.DialogButton;
import com.oculus.systemdialog.DialogButtonText;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.systemdialog.DialogResult;
import com.oculus.systemdialog.DialogResultHandler;
import com.oculus.tablet.logging.ClickEventButtonId;
import java.util.Optional;
import java.util.function.Function;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class UnfollowAction extends FollowUserActionOptimistic {
    static final String CANCEL_ACTION = "follow_unfollow_cancel";
    private static final String ERROR_UNFOLLOW = "follow_unfollow_error";
    private static final String INVALID_UNFOLLOW = "follow_unfollow_invalid";
    private static final String TAG = LoggingUtil.tag(UnfollowAction.class);
    static final String UNFOLLOW_FOLLOWER_ACTION = "follow_unfollow_action";

    @Nullable
    private final OculusUser mUser;

    @Nullable
    private final String mUserAlias;

    @Nullable
    private final String mUserID;

    public UnfollowAction(OculusUser oculusUser) {
        this.mUser = oculusUser;
        this.mUserID = oculusUser.getId();
        this.mUserAlias = oculusUser.getAlias();
    }

    public UnfollowAction(@Nullable String str, @Nullable String str2) {
        this.mUser = null;
        this.mUserID = str;
        this.mUserAlias = str2;
    }

    @Override // com.oculus.common.follow.actions.FollowUserAction
    public void performAction(final FollowTabletPanelController followTabletPanelController, @Nullable final FollowUserActionCallback followUserActionCallback) {
        Context context = followTabletPanelController.getPanelApp().getContext();
        Resources resources = context.getResources();
        if (TextUtils.isEmpty(this.mUserAlias)) {
            FollowTabletUtil.sendToast(context, INVALID_UNFOLLOW, R.string.follow_generic_error_message);
            if (followUserActionCallback != null) {
                followUserActionCallback.onError("User alias is empty");
                return;
            }
            return;
        }
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom("follow_remove_follower_modal", resources.getString(R.string.follow_unfollow_modal_title, this.mUserAlias), resources.getString(R.string.follow_unfollow_modal_description, this.mUserAlias));
        dialogDefinitionCustom.setPrimaryButton(new DialogButtonText(UNFOLLOW_FOLLOWER_ACTION, resources.getString(R.string.follow_unfollow_modal_action)));
        dialogDefinitionCustom.setSecondaryButton(new DialogButtonText(CANCEL_ACTION, resources.getString(R.string.follow_unfollow_modal_cancel)));
        dialogDefinitionCustom.setControllerBackButton(new DialogButton(CANCEL_ACTION));
        dialogDefinitionCustom.setDialogResultHandler(new DialogResultHandler() { // from class: com.oculus.common.follow.actions.-$$Lambda$UnfollowAction$JVUOatGk1aurgAKhdQcvXvPoyMc
            @Override // com.oculus.systemdialog.DialogResultHandler
            public final boolean handleDialogResult(DialogResult dialogResult) {
                return this.f$0.lambda$performAction$0$UnfollowAction(followTabletPanelController, followUserActionCallback, dialogResult);
            }
        });
        followTabletPanelController.getDialogManager().showDialog(dialogDefinitionCustom);
    }

    /* JADX WARN: Removed duplicated region for block: B:13:0x0029  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public /* synthetic */ boolean lambda$performAction$0$UnfollowAction(com.oculus.common.follow.FollowTabletPanelController r5, com.oculus.common.follow.actions.FollowUserActionCallback r6, com.oculus.systemdialog.DialogResult r7) {
        /*
            r4 = this;
            java.lang.String r7 = r7.getDialogAction()
            int r0 = r7.hashCode()
            r1 = 928589821(0x375927fd, float:1.2943518E-5)
            r2 = 0
            r3 = 1
            if (r0 == r1) goto L1f
            r1 = 983816257(0x3aa3d841, float:0.0012500362)
            if (r0 == r1) goto L15
            goto L29
        L15:
            java.lang.String r0 = "follow_unfollow_cancel"
            boolean r7 = r7.equals(r0)
            if (r7 == 0) goto L29
            r7 = 1
            goto L2a
        L1f:
            java.lang.String r0 = "follow_unfollow_action"
            boolean r7 = r7.equals(r0)
            if (r7 == 0) goto L29
            r7 = 0
            goto L2a
        L29:
            r7 = -1
        L2a:
            if (r7 == 0) goto L35
            if (r7 == r3) goto L2f
            return r2
        L2f:
            if (r6 == 0) goto L34
            r6.onSuccess()
        L34:
            return r3
        L35:
            r4.unfollowFollower(r5, r6)
            return r3
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.common.follow.actions.UnfollowAction.lambda$performAction$0$UnfollowAction(com.oculus.common.follow.FollowTabletPanelController, com.oculus.common.follow.actions.FollowUserActionCallback, com.oculus.systemdialog.DialogResult):boolean");
    }

    private void unfollowFollower(final FollowTabletPanelController followTabletPanelController, @Nullable final FollowUserActionCallback followUserActionCallback) {
        Log.d(TAG, "Perform Unfollow Mutation");
        final Context context = followTabletPanelController.getPanelApp().getContext();
        if (this.mUserID == null) {
            FollowTabletUtil.sendToast(context, INVALID_UNFOLLOW, R.string.follow_generic_error_message);
            if (followUserActionCallback != null) {
                followUserActionCallback.onError("User ID is empty");
                return;
            }
            return;
        }
        performOptimisticUpdate(followTabletPanelController, this.mUser);
        followTabletPanelController.getOCGraphQLExecutor().fetchOculusResponse(UnfollowMutationImpl.QUERY_NAME, UnfollowMutation.create().setFollowedUser(this.mUserID).build(), new FutureCallback<IGraphQLResult<UnfollowMutationResponse>>() { // from class: com.oculus.common.follow.actions.UnfollowAction.1
            @Override // com.google.common.util.concurrent.FutureCallback
            public void onSuccess(IGraphQLResult<UnfollowMutationResponse> iGraphQLResult) {
                Log.d(UnfollowAction.TAG, "Perform unfollow mutation successfully");
                OculusUser oculusUserExtractUser = UnfollowAction.extractUser(iGraphQLResult);
                UnfollowAction.this.updateUserListOnSuccess(followTabletPanelController, oculusUserExtractUser);
                if (followUserActionCallback == null) {
                    return;
                }
                if (oculusUserExtractUser != null && !TextUtils.isEmpty(oculusUserExtractUser.getId())) {
                    followUserActionCallback.onSuccess();
                } else {
                    followUserActionCallback.onError("Failed to get unfollow user id returned");
                }
            }

            @Override // com.google.common.util.concurrent.FutureCallback
            public void onFailure(Throwable th) {
                Log.e(UnfollowAction.TAG, "Fail to perform unfollow mutation");
                FollowUserActionOptimistic.restoreLoadersFromSnapshots(followTabletPanelController, UnfollowAction.this.mUser);
                FollowTabletUtil.sendToast(context, UnfollowAction.ERROR_UNFOLLOW, R.string.follow_unfollow_failed);
                if (followUserActionCallback == null || th.getMessage() == null) {
                    return;
                }
                followUserActionCallback.onError(th.getMessage());
            }
        });
    }

    @Override // com.oculus.common.follow.actions.FollowUserActionOptimistic
    protected void updateUserListOnSuccess(FollowTabletPanelController followTabletPanelController, @Nullable OculusUser oculusUser) {
        if (oculusUser == null || TextUtils.isEmpty(oculusUser.getId())) {
            return;
        }
        followTabletPanelController.acquireFollowersLoader().updateUser(oculusUser);
        followTabletPanelController.acquireFollowRequestReceivedLoader().removeUser(oculusUser);
        if (followTabletPanelController.isSelf()) {
            followTabletPanelController.acquireFollowingLoader().removeUser(oculusUser);
        } else {
            followTabletPanelController.acquireFollowingLoader().updateUser(oculusUser);
        }
    }

    @Override // com.oculus.common.follow.actions.FollowUserAction
    public FollowUserActionType getType() {
        return FollowUserActionType.UNFOLLOW;
    }

    @Override // com.oculus.common.follow.actions.FollowUserAction
    @Nullable
    public ClickEventButtonId getClickEventButtonID() {
        return getType().getClickEventButtonId();
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Nullable
    public static OculusUser extractUser(@Nullable IGraphQLResult<UnfollowMutationResponse> iGraphQLResult) {
        return (OculusUser) Optional.ofNullable(iGraphQLResult).map(new Function() { // from class: com.oculus.common.follow.actions.-$$Lambda$zmUMQSGoGnaQ8t3qhANK20ZMY2M
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return (UnfollowMutationResponse) ((IGraphQLResult) obj).getResult();
            }
        }).map(new Function() { // from class: com.oculus.common.follow.actions.-$$Lambda$p3xCHp2NQGCXMsbB_Da019KlBtc
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((UnfollowMutationResponse) obj).getXocUnfollow();
            }
        }).map(new Function() { // from class: com.oculus.common.follow.actions.-$$Lambda$EblLuTH3oZyWIPEDgUdl-j-Qox8
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((UnfollowMutationResponse.XocUnfollow) obj).getUnfollowed();
            }
        }).map(new Function() { // from class: com.oculus.common.follow.actions.-$$Lambda$AvwlSmLgy_iUCTe_LgZAONFflF4
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((UnfollowMutationResponse.XocUnfollow.Unfollowed) obj).asInlineUser();
            }
        }).map(new Function() { // from class: com.oculus.common.follow.actions.-$$Lambda$SCFCyMxKBmztWUM2psARxNmRhYY
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((UnfollowMutationResponse.XocUnfollow.Unfollowed.InlineUser) obj).asOculusUser();
            }
        }).map($$Lambda$KnyRBSd7CSFYnTAYS_1fLSJSUMU.INSTANCE).orElse(null);
    }
}
