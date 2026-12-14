package com.oculus.panelapp.people.views.actions.oc;

import android.content.Context;
import androidx.annotation.VisibleForTesting;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.graphql.executor.OCGraphQLExecutor;
import com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileFollowStatus;
import com.oculus.graphql.oculus.follower.fragments.OculusUser;
import com.oculus.graphql.oculus.follower.mutations.CancelFollowRequestMutationImpl;
import com.oculus.graphql.oculus.follower.mutations.CancelFollowRequestMutationResponse;
import com.oculus.horizoncontent.social.SocialUser;
import com.oculus.panelapp.people.PeopleTabletPanelApp;
import com.oculus.panelapp.people.views.actions.PeopleUserAction;
import com.oculus.panelapp.people.views.actions.PeopleUserActionHandler;
import com.oculus.panelapp.people.views.actions.PeopleUserActionType;
import kotlin.C05Q;
import kotlin.C28d;
import kotlin.C28t;
import kotlin.C2PO;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000b\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\u0018\u0000 #2\u00020\u0001:\u0001#B\u0015\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005¢\u0006\u0002\u0010\u0006J\u001c\u0010\u0016\u001a\u0004\u0018\u00010\u00172\u0010\u0010\u0018\u001a\f\u0012\u0006\u0012\u0004\u0018\u00010\u001a\u0018\u00010\u0019H\u0007J \u0010\u001b\u001a\u00020\u001c2\u0006\u0010\u001d\u001a\u00020\u001e2\u0006\u0010\u001f\u001a\u00020 2\u0006\u0010!\u001a\u00020\"H\u0016R\u0014\u0010\u0007\u001a\u00020\b8VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\t\u0010\nR\u0014\u0010\u000b\u001a\u00020\f8VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\u000b\u0010\rR\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000R\u0014\u0010\u000e\u001a\u00020\u000f8VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\u0010\u0010\u0011R\u0014\u0010\u0012\u001a\u00020\u00138VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\u0014\u0010\u0015R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006$"}, d2 = {"Lcom/oculus/panelapp/people/views/actions/oc/OCCancelFollowRequest;", "Lcom/oculus/panelapp/people/views/actions/PeopleUserAction;", "user", "Lcom/oculus/horizoncontent/social/SocialUser;", "ocGraphQLExecutor", "Lcom/oculus/graphql/executor/OCGraphQLExecutor;", "(Lcom/oculus/horizoncontent/social/SocialUser;Lcom/oculus/graphql/executor/OCGraphQLExecutor;)V", "buttonId", "Lcom/oculus/common/messengervrlogger/ClickEventButtonId;", "getButtonId", "()Lcom/oculus/common/messengervrlogger/ClickEventButtonId;", "isRelevant", "", "()Z", "targetUserId", "", "getTargetUserId", "()Ljava/lang/String;", "type", "Lcom/oculus/panelapp/people/views/actions/PeopleUserActionType;", "getType", "()Lcom/oculus/panelapp/people/views/actions/PeopleUserActionType;", "extractUser", "Lcom/oculus/graphql/oculus/follower/fragments/OculusUser;", "result", "Lcom/facebook/graphql/query/interfaces/IGraphQLResult;", "Lcom/oculus/graphql/oculus/follower/mutations/CancelFollowRequestMutationResponse;", "performAction", "", "panelApp", "Lcom/oculus/panelapp/people/PeopleTabletPanelApp;", "context", "Landroid/content/Context;", "cb", "Lcom/oculus/panelapp/people/views/actions/PeopleUserActionHandler;", "Companion", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class OCCancelFollowRequest extends PeopleUserAction {

    @NotNull
    public static final String TAG = C2PO.A07(OCCancelFollowRequest.class);

    @NotNull
    public final OCGraphQLExecutor ocGraphQLExecutor;

    @NotNull
    public final SocialUser user;

    @Override // com.oculus.panelapp.people.views.actions.PeopleUserAction
    public void performAction(@NotNull final PeopleTabletPanelApp panelApp, @NotNull Context context, @NotNull final PeopleUserActionHandler cb) {
        C2PO.A0L(panelApp, 0, cb);
        String A06 = C2PO.A06(this.user);
        if (A06.length() != 0) {
            this.ocGraphQLExecutor.fetchOculusResponse("cancelFollowRequest", C2PO.A03(new CancelFollowRequestMutationImpl.Builder().setFollowRequestee(A06)), new C05Q<C28d<CancelFollowRequestMutationResponse>>() { // from class: com.oculus.panelapp.people.views.actions.oc.OCCancelFollowRequest$performAction$1
                @Override // kotlin.C05Q
                public void onFailure(@Nullable Throwable t) {
                    cb.onError("Failed to cancel follow request");
                    panelApp.getNotificationHelper().toastErrorCancelFriendRequest(OCCancelFollowRequest.TAG);
                }

                @Override // kotlin.C05Q
                public void onSuccess(@Nullable C28d<CancelFollowRequestMutationResponse> c28d) {
                    OculusUser extractUser = OCCancelFollowRequest.this.extractUser(c28d);
                    if (extractUser == null) {
                        cb.onError("Failed to extract the user in the response");
                        return;
                    }
                    OCCancelFollowRequest.this.user.mFollowStatus = extractUser.getFollowStatus();
                    cb.onSuccess();
                }
            });
        }
    }

    @VisibleForTesting
    @Nullable
    public final OculusUser extractUser(@Nullable C28d<CancelFollowRequestMutationResponse> c28d) {
        CancelFollowRequestMutationResponse cancelFollowRequestMutationResponse;
        CancelFollowRequestMutationResponse.XocFollowRequestCancel xocFollowRequestCancel;
        CancelFollowRequestMutationResponse.XocFollowRequestCancel.CanceledFollowRequestee canceledFollowRequestee;
        CancelFollowRequestMutationResponse.XocFollowRequestCancel.CanceledFollowRequestee.InlineUser asInlineUser;
        if (c28d == null || (cancelFollowRequestMutationResponse = (CancelFollowRequestMutationResponse) ((C28t) c28d).A00) == null || (xocFollowRequestCancel = cancelFollowRequestMutationResponse.getXocFollowRequestCancel()) == null || (canceledFollowRequestee = xocFollowRequestCancel.getCanceledFollowRequestee()) == null || (asInlineUser = canceledFollowRequestee.asInlineUser()) == null) {
            return null;
        }
        return asInlineUser.asOculusUser();
    }

    @Override // com.oculus.panelapp.people.views.actions.PeopleUserAction
    @NotNull
    public ClickEventButtonId getButtonId() {
        return ClickEventButtonId.PEOPLE_TAB_USER_CARD_FOLLOW_REQUESTED_TO_CANCEL;
    }

    @Override // com.oculus.panelapp.people.views.actions.PeopleUserAction
    @NotNull
    public String getTargetUserId() {
        return C2PO.A06(this.user);
    }

    @Override // com.oculus.panelapp.people.views.actions.PeopleUserAction
    @NotNull
    public PeopleUserActionType getType() {
        return PeopleUserActionType.FOLLOW_REQUESTED_TO_CANCEL;
    }

    @Override // com.oculus.panelapp.people.views.actions.PeopleUserAction
    /* renamed from: isRelevant */
    public boolean getIsRelevant() {
        GraphQLXOCHorizonProfileFollowStatus graphQLXOCHorizonProfileFollowStatus = this.user.mFollowStatus;
        return graphQLXOCHorizonProfileFollowStatus == GraphQLXOCHorizonProfileFollowStatus.MUTUAL_REQUESTED_FOLLOW || graphQLXOCHorizonProfileFollowStatus == GraphQLXOCHorizonProfileFollowStatus.PROFILE_FOLLOWS_VIEWER_VIEWER_REQUESTED_FOLLOW || graphQLXOCHorizonProfileFollowStatus == GraphQLXOCHorizonProfileFollowStatus.VIEWER_REQUESTED_FOLLOW;
    }

    public OCCancelFollowRequest(@NotNull SocialUser socialUser, @NotNull OCGraphQLExecutor oCGraphQLExecutor) {
        C2PO.A0O(socialUser, oCGraphQLExecutor);
        this.user = socialUser;
        this.ocGraphQLExecutor = oCGraphQLExecutor;
    }
}
