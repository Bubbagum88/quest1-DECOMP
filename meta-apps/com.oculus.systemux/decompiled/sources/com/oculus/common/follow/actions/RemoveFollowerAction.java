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
import com.oculus.common.follow.fetchers.OCFollowersLoader;
import com.oculus.common.follow.util.FollowTabletUtil;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.graphql.oculus.follower.fragments.OculusUser;
import com.oculus.graphql.oculus.follower.mutations.RemoveFollowerMutation;
import com.oculus.graphql.oculus.follower.mutations.RemoveFollowerMutationImpl;
import com.oculus.graphql.oculus.follower.mutations.RemoveFollowerMutationResponse;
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
public class RemoveFollowerAction extends FollowUserAction {
    static final String CANCEL_ACTION = "cancel";
    private static final String ERROR_REMOVING_FOLLOWER = "follow_removing_follower_error";
    private static final String INVALID_REMOVING_FOLLOWER = "follow_removing_follower_invalid";
    static final String REMOVE_FOLLOWER_ACTION = "unfriend";
    private static final String TAG = LoggingUtil.tag(RemoveFollowerAction.class);

    @Nullable
    private final String mUserAlias;

    @Nullable
    private final String mUserId;

    public RemoveFollowerAction(OculusUser oculusUser) {
        this.mUserId = oculusUser.getId();
        this.mUserAlias = oculusUser.getAlias();
    }

    public RemoveFollowerAction(String str, String str2) {
        this.mUserId = str;
        this.mUserAlias = str2;
    }

    @Override // com.oculus.common.follow.actions.FollowUserAction
    public void performAction(final FollowTabletPanelController followTabletPanelController, @Nullable final FollowUserActionCallback followUserActionCallback) {
        Log.d(TAG, "Perform remove follower mutation");
        Context context = followTabletPanelController.getPanelApp().getContext();
        Resources resources = context.getResources();
        if (TextUtils.isEmpty(this.mUserAlias)) {
            FollowTabletUtil.sendToast(context, INVALID_REMOVING_FOLLOWER, R.string.follow_generic_error_message);
            if (followUserActionCallback != null) {
                followUserActionCallback.onError("User alias is empty");
                return;
            }
            return;
        }
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom("follow_remove_follower_modal", resources.getString(R.string.follow_remove_follower_modal_title, this.mUserAlias), resources.getString(R.string.follow_remove_follower_modal_description, this.mUserAlias));
        dialogDefinitionCustom.setPrimaryButton(new DialogButtonText(REMOVE_FOLLOWER_ACTION, resources.getString(R.string.follow_remove_follower_modal_action)));
        dialogDefinitionCustom.setSecondaryButton(new DialogButtonText("cancel", resources.getString(R.string.follow_remove_follower_modal_cancel)));
        dialogDefinitionCustom.setControllerBackButton(new DialogButton("cancel"));
        dialogDefinitionCustom.setDialogResultHandler(new DialogResultHandler() { // from class: com.oculus.common.follow.actions.-$$Lambda$RemoveFollowerAction$G57_U_BzNTXDeeNU7MZOjluqiUg
            @Override // com.oculus.systemdialog.DialogResultHandler
            public final boolean handleDialogResult(DialogResult dialogResult) {
                return this.f$0.lambda$performAction$0$RemoveFollowerAction(followTabletPanelController, followUserActionCallback, dialogResult);
            }
        });
        followTabletPanelController.getDialogManager().showDialog(dialogDefinitionCustom);
    }

    /* JADX WARN: Removed duplicated region for block: B:13:0x0029  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public /* synthetic */ boolean lambda$performAction$0$RemoveFollowerAction(com.oculus.common.follow.FollowTabletPanelController r5, com.oculus.common.follow.actions.FollowUserActionCallback r6, com.oculus.systemdialog.DialogResult r7) {
        /*
            r4 = this;
            java.lang.String r7 = r7.getDialogAction()
            int r0 = r7.hashCode()
            r1 = -1367724422(0xffffffffae7a2e7a, float:-5.68847E-11)
            r2 = 0
            r3 = 1
            if (r0 == r1) goto L1f
            r1 = -379780489(0xffffffffe95d0277, float:-1.6699015E25)
            if (r0 == r1) goto L15
            goto L29
        L15:
            java.lang.String r0 = "unfriend"
            boolean r7 = r7.equals(r0)
            if (r7 == 0) goto L29
            r7 = 0
            goto L2a
        L1f:
            java.lang.String r0 = "cancel"
            boolean r7 = r7.equals(r0)
            if (r7 == 0) goto L29
            r7 = 1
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
            r4.removeFollower(r5, r6)
            return r3
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.common.follow.actions.RemoveFollowerAction.lambda$performAction$0$RemoveFollowerAction(com.oculus.common.follow.FollowTabletPanelController, com.oculus.common.follow.actions.FollowUserActionCallback, com.oculus.systemdialog.DialogResult):boolean");
    }

    private void removeFollower(final FollowTabletPanelController followTabletPanelController, @Nullable final FollowUserActionCallback followUserActionCallback) {
        final Context context = followTabletPanelController.getPanelApp().getContext();
        String str = this.mUserId;
        if (str == null || TextUtils.isEmpty(str)) {
            FollowTabletUtil.sendToast(context, INVALID_REMOVING_FOLLOWER, R.string.follow_generic_error_message);
            if (followUserActionCallback != null) {
                followUserActionCallback.onError("User ID is empty");
                return;
            }
            return;
        }
        followTabletPanelController.getOCGraphQLExecutor().fetchOculusResponse(RemoveFollowerMutationImpl.QUERY_NAME, RemoveFollowerMutation.create().setFollowedUser(this.mUserId).build(), new FutureCallback<IGraphQLResult<RemoveFollowerMutationResponse>>() { // from class: com.oculus.common.follow.actions.RemoveFollowerAction.1
            @Override // com.google.common.util.concurrent.FutureCallback
            public void onSuccess(IGraphQLResult<RemoveFollowerMutationResponse> iGraphQLResult) {
                Log.d(RemoveFollowerAction.TAG, "Perform remove follower mutation successfully");
                OculusUser oculusUserExtractUser = RemoveFollowerAction.extractUser(iGraphQLResult);
                if (oculusUserExtractUser != null && !TextUtils.isEmpty(oculusUserExtractUser.getId())) {
                    followTabletPanelController.acquireFollowingLoader().updateUser(oculusUserExtractUser);
                    OCFollowersLoader oCFollowersLoaderAcquireFollowersLoader = followTabletPanelController.acquireFollowersLoader();
                    if (followTabletPanelController.isSelf()) {
                        oCFollowersLoaderAcquireFollowersLoader.removeUser(oculusUserExtractUser);
                    } else {
                        oCFollowersLoaderAcquireFollowersLoader.updateUser(oculusUserExtractUser);
                    }
                }
                if (followUserActionCallback == null) {
                    return;
                }
                if (oculusUserExtractUser != null && !TextUtils.isEmpty(oculusUserExtractUser.getId())) {
                    followUserActionCallback.onSuccess();
                } else {
                    followUserActionCallback.onError("Failed to get remove follower id returned");
                }
            }

            @Override // com.google.common.util.concurrent.FutureCallback
            public void onFailure(Throwable th) {
                Log.e(RemoveFollowerAction.TAG, "Fail to perform remove follower mutation");
                FollowTabletUtil.sendToast(context, RemoveFollowerAction.ERROR_REMOVING_FOLLOWER, R.string.follow_remove_follower_failed);
                if (followUserActionCallback == null || th.getMessage() == null) {
                    return;
                }
                followUserActionCallback.onError(th.getMessage());
            }
        });
    }

    @Override // com.oculus.common.follow.actions.FollowUserAction
    public FollowUserActionType getType() {
        return FollowUserActionType.REMOVE_FOLLOWER;
    }

    @Override // com.oculus.common.follow.actions.FollowUserAction
    @Nullable
    public ClickEventButtonId getClickEventButtonID() {
        return getType().getClickEventButtonId();
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Nullable
    public static OculusUser extractUser(@Nullable IGraphQLResult<RemoveFollowerMutationResponse> iGraphQLResult) {
        return (OculusUser) Optional.ofNullable(iGraphQLResult).map(new Function() { // from class: com.oculus.common.follow.actions.-$$Lambda$K3X280yzhapyKFIHSx2n0yVBkv0
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return (RemoveFollowerMutationResponse) ((IGraphQLResult) obj).getResult();
            }
        }).map(new Function() { // from class: com.oculus.common.follow.actions.-$$Lambda$zSHhRC41NuAZFOw0NE6_pVkX_ac
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((RemoveFollowerMutationResponse) obj).getXocFollowerRemove();
            }
        }).map(new Function() { // from class: com.oculus.common.follow.actions.-$$Lambda$PAFbI4tTVZn8tCICFRBblpTVBF0
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((RemoveFollowerMutationResponse.XocFollowerRemove) obj).getRemovedFollower();
            }
        }).map(new Function() { // from class: com.oculus.common.follow.actions.-$$Lambda$BD3dxc6BkPoIeS7RRKt-ojbm0PY
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((RemoveFollowerMutationResponse.XocFollowerRemove.RemovedFollower) obj).asInlineUser();
            }
        }).map(new Function() { // from class: com.oculus.common.follow.actions.-$$Lambda$KX8dkveNyJEmgKze0vYa_Sa3PXE
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((RemoveFollowerMutationResponse.XocFollowerRemove.RemovedFollower.InlineUser) obj).asOculusUser();
            }
        }).orElse(null);
    }
}
