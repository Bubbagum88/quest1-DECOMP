package com.oculus.panelapp.people.views.actions.oc;

import android.content.Context;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.socialtablet.util.SocialToaster;
import com.oculus.graphql.executor.OCGraphQLExecutor;
import com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileFollowStatus;
import com.oculus.graphql.oculus.follower.mutations.AcceptFollowRequestMutationImpl;
import com.oculus.graphql.oculus.follower.mutations.AcceptFollowRequestMutationResponse;
import com.oculus.horizoncontent.social.SocialUser;
import com.oculus.panelapp.people.PeopleTabletPanelApp;
import com.oculus.panelapp.people.views.actions.PeopleUserAction;
import com.oculus.panelapp.people.views.actions.PeopleUserActionHandler;
import com.oculus.panelapp.people.views.actions.PeopleUserActionType;
import com.oculus.socialplatform.R;
import kotlin.C05Q;
import kotlin.C28d;
import kotlin.C2PO;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000R\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\b\u0016\u0018\u0000 \u001e2\u00020\u0001:\u0001\u001eB\u0015\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005¢\u0006\u0002\u0010\u0006J \u0010\u0016\u001a\u00020\u00172\u0006\u0010\u0018\u001a\u00020\u00192\u0006\u0010\u001a\u001a\u00020\u001b2\u0006\u0010\u001c\u001a\u00020\u001dH\u0016R\u0014\u0010\u0007\u001a\u00020\b8VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\t\u0010\nR\u0014\u0010\u000b\u001a\u00020\f8VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\u000b\u0010\rR\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000R\u0014\u0010\u000e\u001a\u00020\u000f8VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\u0010\u0010\u0011R\u0014\u0010\u0012\u001a\u00020\u00138VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\u0014\u0010\u0015R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u001f"}, d2 = {"Lcom/oculus/panelapp/people/views/actions/oc/OCAcceptFollowRequest;", "Lcom/oculus/panelapp/people/views/actions/PeopleUserAction;", "user", "Lcom/oculus/horizoncontent/social/SocialUser;", "ocGraphQLExecutor", "Lcom/oculus/graphql/executor/OCGraphQLExecutor;", "(Lcom/oculus/horizoncontent/social/SocialUser;Lcom/oculus/graphql/executor/OCGraphQLExecutor;)V", "buttonId", "Lcom/oculus/common/messengervrlogger/ClickEventButtonId;", "getButtonId", "()Lcom/oculus/common/messengervrlogger/ClickEventButtonId;", "isRelevant", "", "()Z", "targetUserId", "", "getTargetUserId", "()Ljava/lang/String;", "type", "Lcom/oculus/panelapp/people/views/actions/PeopleUserActionType;", "getType", "()Lcom/oculus/panelapp/people/views/actions/PeopleUserActionType;", "performAction", "", "panelApp", "Lcom/oculus/panelapp/people/PeopleTabletPanelApp;", "context", "Landroid/content/Context;", "cb", "Lcom/oculus/panelapp/people/views/actions/PeopleUserActionHandler;", "Companion", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public class OCAcceptFollowRequest extends PeopleUserAction {

    @NotNull
    public static final String TAG = C2PO.A07(OCAcceptFollowRequest.class);

    @NotNull
    public final OCGraphQLExecutor ocGraphQLExecutor;

    @NotNull
    public final SocialUser user;

    @Override // com.oculus.panelapp.people.views.actions.PeopleUserAction
    public void performAction(@NotNull final PeopleTabletPanelApp panelApp, @NotNull final Context context, @NotNull final PeopleUserActionHandler cb) {
        C2PO.A0K(panelApp, 0);
        C2PO.A0O(context, cb);
        this.ocGraphQLExecutor.fetchOculusResponse("acceptFollowRequest", C2PO.A03(new AcceptFollowRequestMutationImpl.Builder().setFollowRequester(this.user.getDisplayProfileID())), new C05Q<C28d<AcceptFollowRequestMutationResponse>>() { // from class: com.oculus.panelapp.people.views.actions.oc.OCAcceptFollowRequest$performAction$1

            @Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
            public /* synthetic */ class WhenMappings {
                public static final /* synthetic */ int[] $EnumSwitchMapping$0;

                static {
                    int[] iArr = new int[GraphQLXOCHorizonProfileFollowStatus.values().length];
                    try {
                        iArr[GraphQLXOCHorizonProfileFollowStatus.PROFILE_REQUESTED_FOLLOW.ordinal()] = 1;
                    } catch (NoSuchFieldError unused) {
                    }
                    try {
                        iArr[GraphQLXOCHorizonProfileFollowStatus.VIEWER_FOLLOWS_PROFILE_PROFILE_REQUESTED_FOLLOW.ordinal()] = 2;
                    } catch (NoSuchFieldError unused2) {
                    }
                    try {
                        iArr[GraphQLXOCHorizonProfileFollowStatus.MUTUAL_REQUESTED_FOLLOW.ordinal()] = 3;
                    } catch (NoSuchFieldError unused3) {
                    }
                    $EnumSwitchMapping$0 = iArr;
                }
            }

            @Override // kotlin.C05Q
            public void onFailure(@Nullable Throwable t) {
                cb.onError("Failed to accept follow request");
                Context context2 = context;
                SocialToaster.showErrorToast(context2, "oculus_mobile_social_accept_follow_request_error", context2.getResources().getString(R.string.people_tablet_accept_follow_request_failed), OCAcceptFollowRequest.TAG);
            }

            @Override // kotlin.C05Q
            public void onSuccess(@Nullable C28d<AcceptFollowRequestMutationResponse> c28d) {
                GraphQLXOCHorizonProfileFollowStatus graphQLXOCHorizonProfileFollowStatus;
                SocialUser socialUser = OCAcceptFollowRequest.this.user;
                GraphQLXOCHorizonProfileFollowStatus graphQLXOCHorizonProfileFollowStatus2 = socialUser.mFollowStatus;
                if (graphQLXOCHorizonProfileFollowStatus2 != null) {
                    switch (graphQLXOCHorizonProfileFollowStatus2.ordinal()) {
                        case 8:
                            graphQLXOCHorizonProfileFollowStatus = GraphQLXOCHorizonProfileFollowStatus.PROFILE_FOLLOWS_VIEWER;
                            socialUser.mFollowStatus = graphQLXOCHorizonProfileFollowStatus;
                            break;
                        case 9:
                            graphQLXOCHorizonProfileFollowStatus = GraphQLXOCHorizonProfileFollowStatus.FOLLOWS_EACH_OTHER;
                            socialUser.mFollowStatus = graphQLXOCHorizonProfileFollowStatus;
                            break;
                        case 13:
                            graphQLXOCHorizonProfileFollowStatus = GraphQLXOCHorizonProfileFollowStatus.PROFILE_FOLLOWS_VIEWER_VIEWER_REQUESTED_FOLLOW;
                            socialUser.mFollowStatus = graphQLXOCHorizonProfileFollowStatus;
                            break;
                    }
                    cb.onSuccess();
                    panelApp.removeUserFromFriendRequestsList(OCAcceptFollowRequest.this.user);
                }
                cb.onError("Unable to update user status because it currently has an unexpected value.");
                cb.onSuccess();
                panelApp.removeUserFromFriendRequestsList(OCAcceptFollowRequest.this.user);
            }
        });
    }

    @Override // com.oculus.panelapp.people.views.actions.PeopleUserAction
    @NotNull
    public ClickEventButtonId getButtonId() {
        return ClickEventButtonId.PEOPLE_TAB_USER_CARD_ACCEPT_FOLLOW_REQUEST;
    }

    @Override // com.oculus.panelapp.people.views.actions.PeopleUserAction
    @NotNull
    public String getTargetUserId() {
        return C2PO.A06(this.user);
    }

    @Override // com.oculus.panelapp.people.views.actions.PeopleUserAction
    @NotNull
    public PeopleUserActionType getType() {
        return PeopleUserActionType.ACCEPT_FOLLOW_REQUEST;
    }

    @Override // com.oculus.panelapp.people.views.actions.PeopleUserAction
    public boolean isRelevant() {
        GraphQLXOCHorizonProfileFollowStatus graphQLXOCHorizonProfileFollowStatus = this.user.mFollowStatus;
        return graphQLXOCHorizonProfileFollowStatus == GraphQLXOCHorizonProfileFollowStatus.PROFILE_REQUESTED_FOLLOW || graphQLXOCHorizonProfileFollowStatus == GraphQLXOCHorizonProfileFollowStatus.VIEWER_FOLLOWS_PROFILE_PROFILE_REQUESTED_FOLLOW || graphQLXOCHorizonProfileFollowStatus == GraphQLXOCHorizonProfileFollowStatus.MUTUAL_REQUESTED_FOLLOW;
    }

    public OCAcceptFollowRequest(@NotNull SocialUser socialUser, @NotNull OCGraphQLExecutor oCGraphQLExecutor) {
        C2PO.A0O(socialUser, oCGraphQLExecutor);
        this.user = socialUser;
        this.ocGraphQLExecutor = oCGraphQLExecutor;
    }
}
