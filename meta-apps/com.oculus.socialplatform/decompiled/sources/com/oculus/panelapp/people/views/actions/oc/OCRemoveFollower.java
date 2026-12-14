package com.oculus.panelapp.people.views.actions.oc;

import android.content.Context;
import android.util.Log;
import androidx.annotation.VisibleForTesting;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.socialtablet.util.SocialToaster;
import com.oculus.graphql.executor.OCGraphQLExecutor;
import com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileFollowStatus;
import com.oculus.graphql.oculus.follower.fragments.OculusUser;
import com.oculus.graphql.oculus.follower.mutations.RemoveFollowerMutationImpl;
import com.oculus.graphql.oculus.follower.mutations.RemoveFollowerMutationResponse;
import com.oculus.horizoncontent.social.SocialUser;
import com.oculus.panelapp.people.PeopleTabletPanelApp;
import com.oculus.panelapp.people.views.actions.PeopleUserAction;
import com.oculus.panelapp.people.views.actions.PeopleUserActionHandler;
import com.oculus.panelapp.people.views.actions.PeopleUserActionType;
import com.oculus.socialplatform.R;
import kotlin.C05Q;
import kotlin.C07961lJ;
import kotlin.C28d;
import kotlin.C28t;
import kotlin.C2PO;
import kotlin.Metadata;
import kotlin.jvm.JvmStatic;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000R\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\u0018\u0000 \u001f2\u00020\u0001:\u0001\u001fB\u0015\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005¢\u0006\u0002\u0010\u0006J \u0010\u0016\u001a\u00020\u00172\u0006\u0010\u0018\u001a\u00020\u00192\u0006\u0010\u001a\u001a\u00020\u001b2\u0006\u0010\u001c\u001a\u00020\u001dH\u0016J\u0010\u0010\u001e\u001a\u00020\u00172\u0006\u0010\u001a\u001a\u00020\u001bH\u0002R\u0014\u0010\u0007\u001a\u00020\b8VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\t\u0010\nR\u0014\u0010\u000b\u001a\u00020\f8VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\u000b\u0010\rR\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000R\u0014\u0010\u000e\u001a\u00020\u000f8VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\u0010\u0010\u0011R\u0014\u0010\u0012\u001a\u00020\u00138VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\u0014\u0010\u0015R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006 "}, d2 = {"Lcom/oculus/panelapp/people/views/actions/oc/OCRemoveFollower;", "Lcom/oculus/panelapp/people/views/actions/PeopleUserAction;", "user", "Lcom/oculus/horizoncontent/social/SocialUser;", "ocGraphQLExecutor", "Lcom/oculus/graphql/executor/OCGraphQLExecutor;", "(Lcom/oculus/horizoncontent/social/SocialUser;Lcom/oculus/graphql/executor/OCGraphQLExecutor;)V", "buttonId", "Lcom/oculus/common/messengervrlogger/ClickEventButtonId;", "getButtonId", "()Lcom/oculus/common/messengervrlogger/ClickEventButtonId;", "isRelevant", "", "()Z", "targetUserId", "", "getTargetUserId", "()Ljava/lang/String;", "type", "Lcom/oculus/panelapp/people/views/actions/PeopleUserActionType;", "getType", "()Lcom/oculus/panelapp/people/views/actions/PeopleUserActionType;", "performAction", "", "panelApp", "Lcom/oculus/panelapp/people/PeopleTabletPanelApp;", "context", "Landroid/content/Context;", "cb", "Lcom/oculus/panelapp/people/views/actions/PeopleUserActionHandler;", "toastError", "Companion", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class OCRemoveFollower extends PeopleUserAction {

    /* renamed from: Companion, reason: from kotlin metadata */
    @NotNull
    public static final Companion INSTANCE = new Companion();

    @NotNull
    public static final String TAG = C2PO.A07(OCRemoveFollower.class);

    @NotNull
    public final OCGraphQLExecutor ocGraphQLExecutor;

    @NotNull
    public final SocialUser user;

    @Metadata(d1 = {"\u0000\"\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\b\u0086\u0003\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J\u001c\u0010\u0005\u001a\u0004\u0018\u00010\u00062\u0010\u0010\u0007\u001a\f\u0012\u0006\u0012\u0004\u0018\u00010\t\u0018\u00010\bH\u0007R\u000e\u0010\u0003\u001a\u00020\u0004X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\n"}, d2 = {"Lcom/oculus/panelapp/people/views/actions/oc/OCRemoveFollower$Companion;", "", "()V", "TAG", "", "extractUser", "Lcom/oculus/graphql/oculus/follower/fragments/OculusUser;", "result", "Lcom/facebook/graphql/query/interfaces/IGraphQLResult;", "Lcom/oculus/graphql/oculus/follower/mutations/RemoveFollowerMutationResponse;", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public static final class Companion {
        @JvmStatic
        @VisibleForTesting
        @Nullable
        public final OculusUser extractUser(@Nullable C28d<RemoveFollowerMutationResponse> c28d) {
            RemoveFollowerMutationResponse removeFollowerMutationResponse;
            RemoveFollowerMutationResponse.XocFollowerRemove xocFollowerRemove;
            RemoveFollowerMutationResponse.XocFollowerRemove.RemovedFollower removedFollower;
            RemoveFollowerMutationResponse.XocFollowerRemove.RemovedFollower.InlineUser asInlineUser;
            if (c28d == null || (removeFollowerMutationResponse = (RemoveFollowerMutationResponse) ((C28t) c28d).A00) == null || (xocFollowerRemove = removeFollowerMutationResponse.getXocFollowerRemove()) == null || (removedFollower = xocFollowerRemove.getRemovedFollower()) == null || (asInlineUser = removedFollower.asInlineUser()) == null) {
                return null;
            }
            return asInlineUser.asOculusUser();
        }

        public /* synthetic */ Companion(C07961lJ c07961lJ) {
        }

        public Companion() {
        }
    }

    @JvmStatic
    @VisibleForTesting
    @Nullable
    public static final OculusUser extractUser(@Nullable C28d<RemoveFollowerMutationResponse> c28d) {
        return INSTANCE.extractUser(c28d);
    }

    @Override // com.oculus.panelapp.people.views.actions.PeopleUserAction
    @NotNull
    public ClickEventButtonId getButtonId() {
        return ClickEventButtonId.PEOPLE_TAB_USER_CARD_REMOVE_FOLLOWER;
    }

    @Override // com.oculus.panelapp.people.views.actions.PeopleUserAction
    @NotNull
    public String getTargetUserId() {
        return C2PO.A06(this.user);
    }

    @Override // com.oculus.panelapp.people.views.actions.PeopleUserAction
    @NotNull
    public PeopleUserActionType getType() {
        return PeopleUserActionType.REMOVE_FOLLOWER;
    }

    @Override // com.oculus.panelapp.people.views.actions.PeopleUserAction
    /* renamed from: isRelevant */
    public boolean getIsRelevant() {
        GraphQLXOCHorizonProfileFollowStatus graphQLXOCHorizonProfileFollowStatus = this.user.mFollowStatus;
        return graphQLXOCHorizonProfileFollowStatus == GraphQLXOCHorizonProfileFollowStatus.PROFILE_FOLLOWS_VIEWER || graphQLXOCHorizonProfileFollowStatus == GraphQLXOCHorizonProfileFollowStatus.PROFILE_FOLLOWS_VIEWER_VIEWER_REQUESTED_FOLLOW || graphQLXOCHorizonProfileFollowStatus == GraphQLXOCHorizonProfileFollowStatus.FOLLOWS_EACH_OTHER;
    }

    public OCRemoveFollower(@NotNull SocialUser socialUser, @NotNull OCGraphQLExecutor oCGraphQLExecutor) {
        C2PO.A0O(socialUser, oCGraphQLExecutor);
        this.user = socialUser;
        this.ocGraphQLExecutor = oCGraphQLExecutor;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void toastError(Context context) {
        SocialToaster.showErrorToast(context, "oculus_mobile_social_remove_follower_error", context.getResources().getString(R.string.people_tablet_remove_follower_failed), TAG);
    }

    @Override // com.oculus.panelapp.people.views.actions.PeopleUserAction
    public void performAction(@NotNull PeopleTabletPanelApp panelApp, @NotNull final Context context, @NotNull final PeopleUserActionHandler cb) {
        C2PO.A0O(context, cb);
        if (getTargetUserId().length() != 0) {
            this.ocGraphQLExecutor.fetchOculusResponse(RemoveFollowerMutationImpl.QUERY_NAME, new RemoveFollowerMutationImpl.Builder().setFollowedUser(getTargetUserId()).build(), new C05Q<C28d<RemoveFollowerMutationResponse>>() { // from class: com.oculus.panelapp.people.views.actions.oc.OCRemoveFollower$performAction$1
                @Override // kotlin.C05Q
                public void onFailure(@NotNull Throwable t) {
                    C2PO.A0K(t, 0);
                    Log.e(OCRemoveFollower.TAG, "Fail to perform remove follower mutation");
                    OCRemoveFollower.this.toastError(context);
                    String message = t.getMessage();
                    if (message != null) {
                        cb.onError(message);
                    }
                }

                @Override // kotlin.C05Q
                public void onSuccess(@Nullable C28d<RemoveFollowerMutationResponse> c28d) {
                    OculusUser extractUser = OCRemoveFollower.INSTANCE.extractUser(c28d);
                    if (extractUser == null) {
                        OCRemoveFollower.this.toastError(context);
                        cb.onError("Failed to get remove follower user id returned");
                    } else {
                        OCRemoveFollower.this.user.mFollowStatus = extractUser.getFollowStatus();
                        cb.onSuccess();
                    }
                }
            });
        }
    }
}
