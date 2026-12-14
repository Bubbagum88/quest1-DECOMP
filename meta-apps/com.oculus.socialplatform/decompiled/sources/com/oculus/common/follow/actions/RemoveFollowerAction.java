package com.oculus.common.follow.actions;

import android.content.Context;
import android.content.res.Resources;
import android.text.TextUtils;
import android.util.Log;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.follow.FollowTabletPanelController;
import com.oculus.common.follow.fetchers.OCFollowersLoader;
import com.oculus.common.follow.util.FollowTabletUtil;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.graphql.oculus.follower.fragments.OculusUser;
import com.oculus.graphql.oculus.follower.mutations.RemoveFollowerMutation;
import com.oculus.graphql.oculus.follower.mutations.RemoveFollowerMutationImpl;
import com.oculus.graphql.oculus.follower.mutations.RemoveFollowerMutationResponse;
import com.oculus.socialplatform.R;
import com.oculus.systemdialog.DialogButton;
import com.oculus.systemdialog.DialogButtonText;
import com.oculus.systemdialog.DialogDefinitionCustom;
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
public class RemoveFollowerAction extends FollowUserAction {
    public static final String CANCEL_ACTION = "cancel";
    public static final String ERROR_REMOVING_FOLLOWER = "follow_removing_follower_error";
    public static final String INVALID_REMOVING_FOLLOWER = "follow_removing_follower_invalid";
    public static final String REMOVE_FOLLOWER_ACTION = "unfriend";
    public static final String TAG = LoggingUtil.tag(RemoveFollowerAction.class);

    @Nullable
    public final String mUserAlias;

    @Nullable
    public final String mUserId;

    @Override // com.oculus.common.follow.actions.FollowUserAction
    @Nullable
    public ClickEventButtonId getClickEventButtonID() {
        return FollowUserActionType.REMOVE_FOLLOWER.getClickEventButtonId();
    }

    public RemoveFollowerAction(OculusUser oculusUser) {
        this.mUserId = oculusUser.getId();
        this.mUserAlias = oculusUser.getAlias();
    }

    @Nullable
    public static OculusUser extractUser(@Nullable C28d<RemoveFollowerMutationResponse> c28d) {
        return (OculusUser) AnonymousClass001.A0R(Optional.ofNullable(c28d).map(new Function() { // from class: com.oculus.common.follow.actions.RemoveFollowerAction$$ExternalSyntheticLambda1
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((C28d) obj).A4D();
            }
        }).map(new Function() { // from class: com.oculus.common.follow.actions.RemoveFollowerAction$$ExternalSyntheticLambda5
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((RemoveFollowerMutationResponse) obj).getXocFollowerRemove();
            }
        }).map(new Function() { // from class: com.oculus.common.follow.actions.RemoveFollowerAction$$ExternalSyntheticLambda4
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((RemoveFollowerMutationResponse.XocFollowerRemove) obj).getRemovedFollower();
            }
        }).map(new Function() { // from class: com.oculus.common.follow.actions.RemoveFollowerAction$$ExternalSyntheticLambda3
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((RemoveFollowerMutationResponse.XocFollowerRemove.RemovedFollower) obj).asInlineUser();
            }
        }), new Function() { // from class: com.oculus.common.follow.actions.RemoveFollowerAction$$ExternalSyntheticLambda2
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((RemoveFollowerMutationResponse.XocFollowerRemove.RemovedFollower.InlineUser) obj).asOculusUser();
            }
        });
    }

    private void removeFollower(final FollowTabletPanelController followTabletPanelController, @Nullable final FollowUserActionCallback followUserActionCallback) {
        final Context context = followTabletPanelController.getPanelApp().getContext();
        String str = this.mUserId;
        if (str == null || TextUtils.isEmpty(str)) {
            AnonymousClass001.A15(context, followUserActionCallback, INVALID_REMOVING_FOLLOWER);
        } else {
            followTabletPanelController.getOCGraphQLExecutor().fetchOculusResponse(RemoveFollowerMutationImpl.QUERY_NAME, RemoveFollowerMutation.create().setFollowedUser(this.mUserId).build(), new C05Q<C28d<RemoveFollowerMutationResponse>>() { // from class: com.oculus.common.follow.actions.RemoveFollowerAction.1
                @Override // kotlin.C05Q
                public void onFailure(Throwable th) {
                    Log.e(RemoveFollowerAction.TAG, "Fail to perform remove follower mutation");
                    FollowTabletUtil.sendToast(context, RemoveFollowerAction.ERROR_REMOVING_FOLLOWER, R.string.follow_remove_follower_failed);
                    if (followUserActionCallback == null || th.getMessage() == null) {
                        return;
                    }
                    followUserActionCallback.onError(th.getMessage());
                }

                @Override // kotlin.C05Q
                public void onSuccess(C28d<RemoveFollowerMutationResponse> c28d) {
                    OculusUser extractUser = RemoveFollowerAction.extractUser(c28d);
                    if (extractUser != null && !AnonymousClass001.A1V(extractUser)) {
                        followTabletPanelController.acquireFollowingLoader().updateUser(extractUser);
                        OCFollowersLoader acquireFollowersLoader = followTabletPanelController.acquireFollowersLoader();
                        if (followTabletPanelController.isSelf()) {
                            acquireFollowersLoader.removeUser(extractUser);
                        } else {
                            acquireFollowersLoader.updateUser(extractUser);
                        }
                    }
                    if (followUserActionCallback != null) {
                        if (extractUser == null || AnonymousClass001.A1V(extractUser)) {
                            followUserActionCallback.onError("Failed to get remove follower id returned");
                        } else {
                            followUserActionCallback.onSuccess();
                        }
                    }
                }
            });
        }
    }

    @Override // com.oculus.common.follow.actions.FollowUserAction
    public FollowUserActionType getType() {
        return FollowUserActionType.REMOVE_FOLLOWER;
    }

    /* renamed from: lambda$performAction$0$com-oculus-common-follow-actions-RemoveFollowerAction, reason: not valid java name */
    public /* synthetic */ boolean m71x962524bc(FollowTabletPanelController followTabletPanelController, FollowUserActionCallback followUserActionCallback, DialogResult dialogResult) {
        String dialogAction = dialogResult.getDialogAction();
        if (dialogAction.equals("cancel")) {
            if (followUserActionCallback == null) {
                return true;
            }
            followUserActionCallback.onSuccess();
            return true;
        }
        if (!dialogAction.equals("unfriend")) {
            return false;
        }
        removeFollower(followTabletPanelController, followUserActionCallback);
        return true;
    }

    @Override // com.oculus.common.follow.actions.FollowUserAction
    public void performAction(final FollowTabletPanelController followTabletPanelController, @Nullable final FollowUserActionCallback followUserActionCallback) {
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
        dialogDefinitionCustom.setPrimaryButton(new DialogButtonText("unfriend", resources.getString(R.string.follow_remove_follower_modal_action)));
        dialogDefinitionCustom.setSecondaryButton(new DialogButtonText("cancel", resources.getString(R.string.follow_remove_follower_modal_cancel)));
        dialogDefinitionCustom.setControllerBackButton(new DialogButton("cancel"));
        dialogDefinitionCustom.setDialogResultHandler(new DialogResultHandler() { // from class: com.oculus.common.follow.actions.RemoveFollowerAction$$ExternalSyntheticLambda0
            @Override // com.oculus.systemdialog.DialogResultHandler
            public final boolean handleDialogResult(DialogResult dialogResult) {
                return RemoveFollowerAction.this.m71x962524bc(followTabletPanelController, followUserActionCallback, dialogResult);
            }
        });
        followTabletPanelController.getDialogManager().showDialog(dialogDefinitionCustom);
    }

    public RemoveFollowerAction(String str, String str2) {
        this.mUserId = str;
        this.mUserAlias = str2;
    }
}
