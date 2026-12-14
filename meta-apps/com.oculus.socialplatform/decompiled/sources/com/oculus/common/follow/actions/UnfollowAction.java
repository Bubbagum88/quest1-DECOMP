package com.oculus.common.follow.actions;

import android.content.Context;
import android.content.res.Resources;
import android.text.TextUtils;
import android.util.Log;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.follow.FollowTabletPanelController;
import com.oculus.common.follow.fetchers.OCFollowingLoader;
import com.oculus.common.follow.util.FollowTabletUtil;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.graphql.oculus.follower.fragments.OculusUser;
import com.oculus.graphql.oculus.follower.mutations.UnfollowMutation;
import com.oculus.graphql.oculus.follower.mutations.UnfollowMutationImpl;
import com.oculus.graphql.oculus.follower.mutations.UnfollowMutationResponse;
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
public class UnfollowAction extends FollowUserActionOptimistic {
    public static final String CANCEL_ACTION = "follow_unfollow_cancel";
    public static final String ERROR_UNFOLLOW = "follow_unfollow_error";
    public static final String INVALID_UNFOLLOW = "follow_unfollow_invalid";
    public static final String TAG = LoggingUtil.tag(UnfollowAction.class);
    public static final String UNFOLLOW_FOLLOWER_ACTION = "follow_unfollow_action";

    @Nullable
    public final OculusUser mUser;

    @Nullable
    public final String mUserAlias;

    @Nullable
    public final String mUserID;

    @Override // com.oculus.common.follow.actions.FollowUserActionOptimistic
    public void updateUserListOnSuccess(FollowTabletPanelController followTabletPanelController, @Nullable OculusUser oculusUser) {
        if (oculusUser == null || AnonymousClass001.A1V(oculusUser)) {
            return;
        }
        followTabletPanelController.acquireFollowersLoader().updateUser(oculusUser);
        followTabletPanelController.acquireFollowRequestReceivedLoader().removeUser(oculusUser);
        boolean isSelf = followTabletPanelController.isSelf();
        OCFollowingLoader acquireFollowingLoader = followTabletPanelController.acquireFollowingLoader();
        if (isSelf) {
            acquireFollowingLoader.removeUser(oculusUser);
        } else {
            acquireFollowingLoader.updateUser(oculusUser);
        }
    }

    public UnfollowAction(OculusUser oculusUser) {
        this.mUser = oculusUser;
        this.mUserID = oculusUser.getId();
        this.mUserAlias = oculusUser.getAlias();
    }

    @Nullable
    public static OculusUser extractUser(@Nullable C28d<UnfollowMutationResponse> c28d) {
        return AnonymousClass001.A0H(Optional.ofNullable(c28d).map(new Function() { // from class: com.oculus.common.follow.actions.UnfollowAction$$ExternalSyntheticLambda1
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((C28d) obj).A4D();
            }
        }).map(new Function() { // from class: com.oculus.common.follow.actions.UnfollowAction$$ExternalSyntheticLambda5
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((UnfollowMutationResponse) obj).getXocUnfollow();
            }
        }).map(new Function() { // from class: com.oculus.common.follow.actions.UnfollowAction$$ExternalSyntheticLambda4
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((UnfollowMutationResponse.XocUnfollow) obj).getUnfollowed();
            }
        }).map(new Function() { // from class: com.oculus.common.follow.actions.UnfollowAction$$ExternalSyntheticLambda3
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((UnfollowMutationResponse.XocUnfollow.Unfollowed) obj).asInlineUser();
            }
        }), new Function() { // from class: com.oculus.common.follow.actions.UnfollowAction$$ExternalSyntheticLambda2
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((UnfollowMutationResponse.XocUnfollow.Unfollowed.InlineUser) obj).asOculusUser();
            }
        });
    }

    private void unfollowFollower(final FollowTabletPanelController followTabletPanelController, @Nullable final FollowUserActionCallback followUserActionCallback) {
        final Context context = followTabletPanelController.getPanelApp().getContext();
        if (this.mUserID == null) {
            AnonymousClass001.A15(context, followUserActionCallback, INVALID_UNFOLLOW);
            return;
        }
        performOptimisticUpdate(followTabletPanelController, this.mUser);
        followTabletPanelController.getOCGraphQLExecutor().fetchOculusResponse(UnfollowMutationImpl.QUERY_NAME, UnfollowMutation.create().setFollowedUser(this.mUserID).build(), new C05Q<C28d<UnfollowMutationResponse>>() { // from class: com.oculus.common.follow.actions.UnfollowAction.1
            @Override // kotlin.C05Q
            public void onFailure(Throwable th) {
                Log.e(UnfollowAction.TAG, "Fail to perform unfollow mutation");
                FollowUserActionOptimistic.restoreLoadersFromSnapshots(followTabletPanelController, UnfollowAction.this.mUser);
                FollowTabletUtil.sendToast(context, UnfollowAction.ERROR_UNFOLLOW, R.string.follow_unfollow_failed);
                if (followUserActionCallback == null || th.getMessage() == null) {
                    return;
                }
                followUserActionCallback.onError(th.getMessage());
            }

            @Override // kotlin.C05Q
            public void onSuccess(C28d<UnfollowMutationResponse> c28d) {
                OculusUser extractUser = UnfollowAction.extractUser(c28d);
                UnfollowAction.this.updateUserListOnSuccess(followTabletPanelController, extractUser);
                if (followUserActionCallback != null) {
                    if (extractUser == null || AnonymousClass001.A1V(extractUser)) {
                        followUserActionCallback.onError("Failed to get unfollow user id returned");
                    } else {
                        followUserActionCallback.onSuccess();
                    }
                }
            }
        });
    }

    @Override // com.oculus.common.follow.actions.FollowUserAction
    @Nullable
    public ClickEventButtonId getClickEventButtonID() {
        return getType().getClickEventButtonId();
    }

    @Override // com.oculus.common.follow.actions.FollowUserAction
    public FollowUserActionType getType() {
        return FollowUserActionType.UNFOLLOW;
    }

    /* renamed from: lambda$performAction$0$com-oculus-common-follow-actions-UnfollowAction, reason: not valid java name */
    public /* synthetic */ boolean m72x376c9484(FollowTabletPanelController followTabletPanelController, FollowUserActionCallback followUserActionCallback, DialogResult dialogResult) {
        String dialogAction = dialogResult.getDialogAction();
        if (dialogAction.equals(UNFOLLOW_FOLLOWER_ACTION)) {
            unfollowFollower(followTabletPanelController, followUserActionCallback);
            return true;
        }
        if (!dialogAction.equals(CANCEL_ACTION)) {
            return false;
        }
        if (followUserActionCallback == null) {
            return true;
        }
        followUserActionCallback.onSuccess();
        return true;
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
        dialogDefinitionCustom.setDialogResultHandler(new DialogResultHandler() { // from class: com.oculus.common.follow.actions.UnfollowAction$$ExternalSyntheticLambda0
            @Override // com.oculus.systemdialog.DialogResultHandler
            public final boolean handleDialogResult(DialogResult dialogResult) {
                return UnfollowAction.this.m72x376c9484(followTabletPanelController, followUserActionCallback, dialogResult);
            }
        });
        followTabletPanelController.getDialogManager().showDialog(dialogDefinitionCustom);
    }

    public UnfollowAction(@Nullable String str, @Nullable String str2) {
        this.mUser = null;
        this.mUserID = str;
        this.mUserAlias = str2;
    }
}
