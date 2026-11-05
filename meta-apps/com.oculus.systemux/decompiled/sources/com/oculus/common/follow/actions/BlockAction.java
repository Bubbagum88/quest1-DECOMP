package com.oculus.common.follow.actions;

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
import com.oculus.graphql.oculus.calls.UserBlockData;
import com.oculus.graphql.oculus.follower.fragments.OculusUser;
import com.oculus.graphql.oculus.follower.mutations.BlockUserMutation;
import com.oculus.graphql.oculus.follower.mutations.BlockUserMutationImpl;
import com.oculus.graphql.oculus.follower.mutations.BlockUserMutationResponse;
import com.oculus.socialdialogs.SocialPartyDialogs;
import com.oculus.systemdialog.DialogDefinitionBase;
import com.oculus.systemdialog.DialogResult;
import com.oculus.systemdialog.DialogResultHandler;
import com.oculus.tablet.logging.ClickEventButtonId;
import java.util.Optional;
import java.util.function.Function;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class BlockAction extends FollowUserAction {
    private static final String SUCCESS_BLOCKING = "follow_block_success";
    private static final String TAG = LoggingUtil.tag(BlockAction.class);
    private final OculusUser mUser;

    public BlockAction(OculusUser oculusUser) {
        this.mUser = oculusUser;
    }

    @Override // com.oculus.common.follow.actions.FollowUserAction
    public FollowUserActionType getType() {
        return FollowUserActionType.BLOCK;
    }

    @Override // com.oculus.common.follow.actions.FollowUserAction
    @Nullable
    public ClickEventButtonId getClickEventButtonID() {
        return getType().getClickEventButtonId();
    }

    @Override // com.oculus.common.follow.actions.FollowUserAction
    public void performAction(final FollowTabletPanelController followTabletPanelController, @Nullable final FollowUserActionCallback followUserActionCallback) {
        Log.d(TAG, "Perform Block Action");
        DialogDefinitionBase blockDialog = SocialPartyDialogs.getBlockDialog(this.mUser.getDisplayName() != null ? this.mUser.getDisplayName() : "", this.mUser.getAlias() != null ? this.mUser.getAlias() : "", followTabletPanelController.getPanelApp().getContext().getResources());
        blockDialog.setDialogResultHandler(new DialogResultHandler() { // from class: com.oculus.common.follow.actions.-$$Lambda$BlockAction$BuEJ5ZiCkKi64gQn8gDm2fob_5g
            @Override // com.oculus.systemdialog.DialogResultHandler
            public final boolean handleDialogResult(DialogResult dialogResult) {
                return this.f$0.lambda$performAction$0$BlockAction(followTabletPanelController, followUserActionCallback, dialogResult);
            }
        });
        followTabletPanelController.getDialogManager().showDialog(blockDialog);
    }

    /* JADX WARN: Removed duplicated region for block: B:13:0x0028  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public /* synthetic */ boolean lambda$performAction$0$BlockAction(com.oculus.common.follow.FollowTabletPanelController r4, com.oculus.common.follow.actions.FollowUserActionCallback r5, com.oculus.systemdialog.DialogResult r6) {
        /*
            r3 = this;
            java.lang.String r6 = r6.getDialogAction()
            int r0 = r6.hashCode()
            r1 = -1367724422(0xffffffffae7a2e7a, float:-5.68847E-11)
            r2 = 1
            if (r0 == r1) goto L1e
            r1 = 93832333(0x597c48d, float:1.4272173E-35)
            if (r0 == r1) goto L14
            goto L28
        L14:
            java.lang.String r0 = "block"
            boolean r6 = r6.equals(r0)
            if (r6 == 0) goto L28
            r6 = 0
            goto L29
        L1e:
            java.lang.String r0 = "cancel"
            boolean r6 = r6.equals(r0)
            if (r6 == 0) goto L28
            r6 = 1
            goto L29
        L28:
            r6 = -1
        L29:
            if (r6 == 0) goto L34
            if (r6 == r2) goto L2e
            goto L37
        L2e:
            if (r5 == 0) goto L37
            r5.onSuccess()
            goto L37
        L34:
            r3.performMutation(r4, r5)
        L37:
            return r2
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.common.follow.actions.BlockAction.lambda$performAction$0$BlockAction(com.oculus.common.follow.FollowTabletPanelController, com.oculus.common.follow.actions.FollowUserActionCallback, com.oculus.systemdialog.DialogResult):boolean");
    }

    private void performMutation(final FollowTabletPanelController followTabletPanelController, @Nullable final FollowUserActionCallback followUserActionCallback) {
        Log.d(TAG, "Perform Block Mutation");
        followTabletPanelController.getOCGraphQLExecutor().fetchOculusResponse(BlockUserMutationImpl.QUERY_NAME, BlockUserMutation.create().setInput(new UserBlockData().setClientMutationId(Long.toString(System.currentTimeMillis())).setUserId(this.mUser.getId() != null ? this.mUser.getId() : followTabletPanelController.getViewerID())).build(), new FutureCallback<IGraphQLResult<BlockUserMutationResponse>>() { // from class: com.oculus.common.follow.actions.BlockAction.1
            @Override // com.google.common.util.concurrent.FutureCallback
            public void onSuccess(IGraphQLResult<BlockUserMutationResponse> iGraphQLResult) {
                Log.d(BlockAction.TAG, "Perform Block Mutation Successfully");
                String strExtractUserId = BlockAction.extractUserId(iGraphQLResult);
                if (!TextUtils.isEmpty(strExtractUserId)) {
                    if (BlockAction.this.mUser.getAlias() != null) {
                        FollowTabletUtil.sendToastWithName(followTabletPanelController.getPanelApp().getContext(), BlockAction.SUCCESS_BLOCKING, R.string.follow_block_user_success, BlockAction.this.mUser.getAlias(), R.string.follow_block_user_success_message);
                    }
                    if (followTabletPanelController.isSelf()) {
                        followTabletPanelController.acquireFollowingLoader().removeUser(strExtractUserId);
                        followTabletPanelController.acquireFollowersLoader().removeUser(strExtractUserId);
                        followTabletPanelController.acquireFollowRequestReceivedLoader().removeUser(strExtractUserId);
                    }
                }
                if (followUserActionCallback == null) {
                    return;
                }
                if (!TextUtils.isEmpty(BlockAction.this.mUser.getId())) {
                    followUserActionCallback.onSuccess();
                } else {
                    followUserActionCallback.onError("Failed to get blocked user id returned");
                }
            }

            @Override // com.google.common.util.concurrent.FutureCallback
            public void onFailure(Throwable th) {
                Log.e(BlockAction.TAG, "Fail to Perform Block Mutation");
                FollowUserActionCallback followUserActionCallback2 = followUserActionCallback;
                if (followUserActionCallback2 == null) {
                    return;
                }
                followUserActionCallback2.onError(th.getMessage());
            }
        });
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Nullable
    public static String extractUserId(@Nullable IGraphQLResult<BlockUserMutationResponse> iGraphQLResult) {
        return (String) Optional.ofNullable(iGraphQLResult).map(new Function() { // from class: com.oculus.common.follow.actions.-$$Lambda$CYXfsTOKByqe4hMiReM5IeTXMV4
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return (BlockUserMutationResponse) ((IGraphQLResult) obj).getResult();
            }
        }).map(new Function() { // from class: com.oculus.common.follow.actions.-$$Lambda$92BpyhjBWVN5g3c9Wbjko4mHSMQ
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((BlockUserMutationResponse) obj).getUserBlock();
            }
        }).map(new Function() { // from class: com.oculus.common.follow.actions.-$$Lambda$VJ4ZaIc3-Dlwg3GudV6Q0DnN4V8
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((BlockUserMutationResponse.UserBlock) obj).getUserId();
            }
        }).orElse(null);
    }
}
