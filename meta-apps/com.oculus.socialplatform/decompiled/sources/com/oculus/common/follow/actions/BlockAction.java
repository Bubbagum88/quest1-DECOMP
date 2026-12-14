package com.oculus.common.follow.actions;

import android.text.TextUtils;
import android.util.Log;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.follow.FollowTabletPanelController;
import com.oculus.common.follow.util.FollowTabletUtil;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.graphql.executor.OCGraphQLExecutor;
import com.oculus.graphql.oculus.calls.UserBlockData;
import com.oculus.graphql.oculus.follower.fragments.OculusUser;
import com.oculus.graphql.oculus.follower.mutations.BlockUserMutation;
import com.oculus.graphql.oculus.follower.mutations.BlockUserMutationImpl;
import com.oculus.graphql.oculus.follower.mutations.BlockUserMutationResponse;
import com.oculus.socialdialogs.SocialPartyDialogs;
import com.oculus.socialplatform.R;
import com.oculus.systemdialog.DialogDefinitionBase;
import com.oculus.systemdialog.DialogResult;
import com.oculus.systemdialog.DialogResultHandler;
import com.oculus.tablet.logging.ClickEventButtonId;
import java.util.Optional;
import java.util.function.Function;
import kotlin.AnonymousClass001;
import kotlin.C05Q;
import kotlin.C28d;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class BlockAction extends FollowUserAction {
    public static final String SUCCESS_BLOCKING = "follow_block_success";
    public static final String TAG = LoggingUtil.tag(BlockAction.class);
    public final OculusUser mUser;

    @Override // com.oculus.common.follow.actions.FollowUserAction
    @Nullable
    public ClickEventButtonId getClickEventButtonID() {
        return FollowUserActionType.BLOCK.getClickEventButtonId();
    }

    public BlockAction(OculusUser oculusUser) {
        this.mUser = oculusUser;
    }

    @Nullable
    public static String extractUserId(@Nullable C28d<BlockUserMutationResponse> c28d) {
        return (String) AnonymousClass001.A0R(Optional.ofNullable(c28d).map(new Function() { // from class: com.oculus.common.follow.actions.BlockAction$$ExternalSyntheticLambda1
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((C28d) obj).A4D();
            }
        }).map(new Function() { // from class: com.oculus.common.follow.actions.BlockAction$$ExternalSyntheticLambda3
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((BlockUserMutationResponse) obj).getUserBlock();
            }
        }), new Function() { // from class: com.oculus.common.follow.actions.BlockAction$$ExternalSyntheticLambda2
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((BlockUserMutationResponse.UserBlock) obj).getUserId();
            }
        });
    }

    private void performMutation(final FollowTabletPanelController followTabletPanelController, @Nullable final FollowUserActionCallback followUserActionCallback) {
        OCGraphQLExecutor oCGraphQLExecutor = followTabletPanelController.getOCGraphQLExecutor();
        String id = this.mUser.getId() != null ? this.mUser.getId() : followTabletPanelController.getViewerID();
        UserBlockData userBlockData = new UserBlockData();
        userBlockData.setClientMutationId(Long.toString(System.currentTimeMillis()));
        userBlockData.setUserId(id);
        oCGraphQLExecutor.fetchOculusResponse(BlockUserMutationImpl.QUERY_NAME, BlockUserMutation.create().setInput(userBlockData).build(), new C05Q<C28d<BlockUserMutationResponse>>() { // from class: com.oculus.common.follow.actions.BlockAction.1
            @Override // kotlin.C05Q
            public void onFailure(Throwable th) {
                Log.e(BlockAction.TAG, "Fail to Perform Block Mutation");
                FollowUserActionCallback followUserActionCallback2 = followUserActionCallback;
                if (followUserActionCallback2 != null) {
                    followUserActionCallback2.onError(th.getMessage());
                }
            }

            @Override // kotlin.C05Q
            public void onSuccess(C28d<BlockUserMutationResponse> c28d) {
                String extractUserId = BlockAction.extractUserId(c28d);
                if (!TextUtils.isEmpty(extractUserId)) {
                    if (BlockAction.this.mUser.getAlias() != null) {
                        FollowTabletUtil.sendToastWithName(followTabletPanelController.getPanelApp().getContext(), BlockAction.SUCCESS_BLOCKING, R.string.follow_block_user_success, BlockAction.this.mUser.getAlias(), R.string.follow_block_user_success_message);
                    }
                    if (followTabletPanelController.isSelf()) {
                        followTabletPanelController.acquireFollowingLoader().removeUser(extractUserId);
                        followTabletPanelController.acquireFollowersLoader().removeUser(extractUserId);
                        followTabletPanelController.acquireFollowRequestReceivedLoader().removeUser(extractUserId);
                    }
                }
                if (followUserActionCallback != null) {
                    boolean A1V = AnonymousClass001.A1V(BlockAction.this.mUser);
                    FollowUserActionCallback followUserActionCallback2 = followUserActionCallback;
                    if (A1V) {
                        followUserActionCallback2.onError("Failed to get blocked user id returned");
                    } else {
                        followUserActionCallback2.onSuccess();
                    }
                }
            }
        });
    }

    @Override // com.oculus.common.follow.actions.FollowUserAction
    public FollowUserActionType getType() {
        return FollowUserActionType.BLOCK;
    }

    /* renamed from: lambda$performAction$0$com-oculus-common-follow-actions-BlockAction, reason: not valid java name */
    public /* synthetic */ boolean m70xe17bdd7f(FollowTabletPanelController followTabletPanelController, FollowUserActionCallback followUserActionCallback, DialogResult dialogResult) {
        String dialogAction = dialogResult.getDialogAction();
        if (dialogAction.equals("cancel")) {
            if (followUserActionCallback == null) {
                return true;
            }
            followUserActionCallback.onSuccess();
            return true;
        }
        if (!dialogAction.equals("block")) {
            return true;
        }
        performMutation(followTabletPanelController, followUserActionCallback);
        return true;
    }

    @Override // com.oculus.common.follow.actions.FollowUserAction
    public void performAction(final FollowTabletPanelController followTabletPanelController, @Nullable final FollowUserActionCallback followUserActionCallback) {
        DialogDefinitionBase blockDialog = SocialPartyDialogs.getBlockDialog(this.mUser.getDisplayName() != null ? this.mUser.getDisplayName() : "", this.mUser.getAlias() != null ? this.mUser.getAlias() : "", followTabletPanelController.getPanelApp().getContext().getResources());
        blockDialog.setDialogResultHandler(new DialogResultHandler() { // from class: com.oculus.common.follow.actions.BlockAction$$ExternalSyntheticLambda0
            @Override // com.oculus.systemdialog.DialogResultHandler
            public final boolean handleDialogResult(DialogResult dialogResult) {
                return BlockAction.this.m70xe17bdd7f(followTabletPanelController, followUserActionCallback, dialogResult);
            }
        });
        followTabletPanelController.getDialogManager().showDialog(blockDialog);
    }
}
