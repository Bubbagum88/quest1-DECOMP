package com.oculus.panelapp.people.views.actions.oc;

import android.content.Context;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.socialtablet.util.SocialToaster;
import com.oculus.graphql.executor.OCGraphQLExecutor;
import com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileFollowStatus;
import com.oculus.graphql.oculus.follower.mutations.RejectFollowRequestMutationImpl;
import com.oculus.graphql.oculus.follower.mutations.RejectFollowRequestMutationResponse;
import com.oculus.horizoncontent.social.SocialUser;
import com.oculus.panelapp.people.PeopleTabletPanelApp;
import com.oculus.panelapp.people.views.actions.PeopleUserAction;
import com.oculus.panelapp.people.views.actions.PeopleUserActionHandler;
import com.oculus.panelapp.people.views.actions.PeopleUserActionType;
import com.oculus.socialplatform.R;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.systemdialog.DialogResult;
import com.oculus.systemdialog.DialogResultHandler;
import java.util.Set;
import kotlin.C05Q;
import kotlin.C09192Rq;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Gf;
import kotlin.C28d;
import kotlin.C2PO;
import kotlin.C2QE;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\\\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0010\"\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0004\u0018\u0000 #2\u00020\u0001:\u0001#B\u0015\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005¢\u0006\u0002\u0010\u0006J \u0010\u0019\u001a\u00020\u001a2\u0006\u0010\u001b\u001a\u00020\u001c2\u0006\u0010\u001d\u001a\u00020\u001e2\u0006\u0010\u001f\u001a\u00020 H\u0016J \u0010!\u001a\u00020\u001a2\u0006\u0010\u001b\u001a\u00020\u001c2\u0006\u0010\u001d\u001a\u00020\u001e2\u0006\u0010\u001f\u001a\u00020 H\u0002J \u0010\"\u001a\u00020\u001a2\u0006\u0010\u001b\u001a\u00020\u001c2\u0006\u0010\u001d\u001a\u00020\u001e2\u0006\u0010\u001f\u001a\u00020 H\u0002R\u0014\u0010\u0007\u001a\u00020\b8VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\t\u0010\nR\u0014\u0010\u000b\u001a\u00020\f8VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\u000b\u0010\rR\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000R\u0014\u0010\u000e\u001a\b\u0012\u0004\u0012\u00020\u00100\u000fX\u0082\u0004¢\u0006\u0002\n\u0000R\u0014\u0010\u0011\u001a\u00020\u00128VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\u0013\u0010\u0014R\u0014\u0010\u0015\u001a\u00020\u00168VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\u0017\u0010\u0018R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006$"}, d2 = {"Lcom/oculus/panelapp/people/views/actions/oc/OCRejectFollowRequest;", "Lcom/oculus/panelapp/people/views/actions/PeopleUserAction;", "user", "Lcom/oculus/horizoncontent/social/SocialUser;", "ocGraphQLExecutor", "Lcom/oculus/graphql/executor/OCGraphQLExecutor;", "(Lcom/oculus/horizoncontent/social/SocialUser;Lcom/oculus/graphql/executor/OCGraphQLExecutor;)V", "buttonId", "Lcom/oculus/common/messengervrlogger/ClickEventButtonId;", "getButtonId", "()Lcom/oculus/common/messengervrlogger/ClickEventButtonId;", "isRelevant", "", "()Z", "relevantStatuses", "", "Lcom/oculus/graphql/oculus/enums/GraphQLXOCHorizonProfileFollowStatus;", "targetUserId", "", "getTargetUserId", "()Ljava/lang/String;", "type", "Lcom/oculus/panelapp/people/views/actions/PeopleUserActionType;", "getType", "()Lcom/oculus/panelapp/people/views/actions/PeopleUserActionType;", "performAction", "", "panelApp", "Lcom/oculus/panelapp/people/PeopleTabletPanelApp;", "context", "Landroid/content/Context;", "cb", "Lcom/oculus/panelapp/people/views/actions/PeopleUserActionHandler;", "rejectFollowRequest", "showRejectConfirmationDialog", "Companion", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class OCRejectFollowRequest extends PeopleUserAction {

    @NotNull
    public static final String CANCEL_ACTION = "cancel";

    @NotNull
    public static final String CONFIRM_ACTION = "confirm";
    public static final String TAG = LoggingUtil.tag(OCRejectFollowRequest.class);

    @NotNull
    public final OCGraphQLExecutor ocGraphQLExecutor;

    @NotNull
    public final Set<GraphQLXOCHorizonProfileFollowStatus> relevantStatuses;

    @NotNull
    public final SocialUser user;

    @Override // com.oculus.panelapp.people.views.actions.PeopleUserAction
    public void performAction(@NotNull PeopleTabletPanelApp panelApp, @NotNull Context context, @NotNull PeopleUserActionHandler cb) {
        C2PO.A0K(panelApp, 0);
        C2PO.A0O(context, cb);
        showRejectConfirmationDialog(panelApp, context, cb);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void rejectFollowRequest(final PeopleTabletPanelApp panelApp, final Context context, final PeopleUserActionHandler cb) {
        this.ocGraphQLExecutor.fetchOculusResponse("rejectFollowRequest", C2PO.A03(new RejectFollowRequestMutationImpl.Builder().setFollowRequester(this.user.getDisplayProfileID())), new C05Q<C28d<RejectFollowRequestMutationResponse>>() { // from class: com.oculus.panelapp.people.views.actions.oc.OCRejectFollowRequest$rejectFollowRequest$1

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
            public void onFailure(@NotNull Throwable t) {
                cb.onError("Failed to reject follow request");
                Context context2 = context;
                SocialToaster.showErrorToast(context2, "oculus_mobile_social_reject_follow_request_error", context2.getResources().getString(R.string.people_tablet_reject_follow_request_failed), OCRejectFollowRequest.TAG);
            }

            @Override // kotlin.C05Q
            public void onSuccess(@Nullable C28d<RejectFollowRequestMutationResponse> c28d) {
                GraphQLXOCHorizonProfileFollowStatus graphQLXOCHorizonProfileFollowStatus;
                SocialUser socialUser = OCRejectFollowRequest.this.user;
                GraphQLXOCHorizonProfileFollowStatus graphQLXOCHorizonProfileFollowStatus2 = socialUser.mFollowStatus;
                if (graphQLXOCHorizonProfileFollowStatus2 != null) {
                    switch (graphQLXOCHorizonProfileFollowStatus2.ordinal()) {
                        case 8:
                            graphQLXOCHorizonProfileFollowStatus = GraphQLXOCHorizonProfileFollowStatus.NO_FOLLOW;
                            break;
                        case 9:
                            graphQLXOCHorizonProfileFollowStatus = GraphQLXOCHorizonProfileFollowStatus.VIEWER_FOLLOWS_PROFILE;
                            break;
                        case 13:
                            graphQLXOCHorizonProfileFollowStatus = GraphQLXOCHorizonProfileFollowStatus.VIEWER_REQUESTED_FOLLOW;
                            break;
                    }
                    socialUser.mFollowStatus = graphQLXOCHorizonProfileFollowStatus;
                }
                cb.onSuccess();
                panelApp.removeUserFromFriendRequestsList(OCRejectFollowRequest.this.user);
            }
        });
    }

    @Override // com.oculus.panelapp.people.views.actions.PeopleUserAction
    @NotNull
    public ClickEventButtonId getButtonId() {
        return ClickEventButtonId.PEOPLE_TAB_USER_CARD_REJECT_FOLLOW_REQUEST;
    }

    @Override // com.oculus.panelapp.people.views.actions.PeopleUserAction
    @NotNull
    public String getTargetUserId() {
        return C2PO.A06(this.user);
    }

    @Override // com.oculus.panelapp.people.views.actions.PeopleUserAction
    @NotNull
    public PeopleUserActionType getType() {
        return PeopleUserActionType.REJECT_FOLLOW_REQUEST;
    }

    @Override // com.oculus.panelapp.people.views.actions.PeopleUserAction
    /* renamed from: isRelevant */
    public boolean getIsRelevant() {
        return C2QE.A04(this.relevantStatuses, this.user.mFollowStatus);
    }

    public OCRejectFollowRequest(@NotNull SocialUser socialUser, @NotNull OCGraphQLExecutor oCGraphQLExecutor) {
        C2PO.A0O(socialUser, oCGraphQLExecutor);
        this.user = socialUser;
        this.ocGraphQLExecutor = oCGraphQLExecutor;
        this.relevantStatuses = C09192Rq.A00(GraphQLXOCHorizonProfileFollowStatus.PROFILE_REQUESTED_FOLLOW, GraphQLXOCHorizonProfileFollowStatus.VIEWER_FOLLOWS_PROFILE_PROFILE_REQUESTED_FOLLOW, GraphQLXOCHorizonProfileFollowStatus.MUTUAL_REQUESTED_FOLLOW);
    }

    private final void showRejectConfirmationDialog(final PeopleTabletPanelApp panelApp, final Context context, final PeopleUserActionHandler cb) {
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom("people_tablet_reject_follow_request_confirmation_modal", context.getString(R.string.people_tablet_reject_follow_request_modal_action_confirm_message));
        C1Gd.A1J(dialogDefinitionCustom, CONFIRM_ACTION, context.getString(R.string.people_tablet_confirm_to_reject_follow_request_modal_action_confirm));
        C1Gc.A1Q(dialogDefinitionCustom, context.getString(R.string.people_tablet_confirm_to_reject_follow_request_modal_action_deny));
        dialogDefinitionCustom.mDialogResultHandler = new DialogResultHandler() { // from class: com.oculus.panelapp.people.views.actions.oc.OCRejectFollowRequest$showRejectConfirmationDialog$blockDialog$1$1
            @Override // com.oculus.systemdialog.DialogResultHandler
            public final boolean handleDialogResult(DialogResult dialogResult) {
                String str = dialogResult.mDialogAction;
                if (C2PO.A0Y(str, OCRejectFollowRequest.CONFIRM_ACTION)) {
                    OCRejectFollowRequest.this.rejectFollowRequest(panelApp, context, cb);
                    return true;
                }
                if (!C2PO.A0Y(str, "cancel")) {
                    return false;
                }
                C1Gf.A0Y(cb);
                return true;
            }
        };
        panelApp.getDialogManager().showDialog(dialogDefinitionCustom);
    }
}
