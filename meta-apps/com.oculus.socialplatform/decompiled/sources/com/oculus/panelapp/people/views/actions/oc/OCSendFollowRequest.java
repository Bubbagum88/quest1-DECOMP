package com.oculus.panelapp.people.views.actions.oc;

import android.content.Context;
import android.util.Log;
import com.google.common.collect.ImmutableList;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.graphql.executor.OCGraphQLExecutor;
import com.oculus.graphql.oculus.calls.VRFollowRequestSource;
import com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileFollowStatus;
import com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileStatus;
import com.oculus.graphql.oculus.follower.fragments.OculusUser;
import com.oculus.graphql.oculus.follower.mutations.SendFollowRequestMutationImpl;
import com.oculus.graphql.oculus.follower.mutations.SendFollowRequestMutationResponse;
import com.oculus.horizoncontent.social.SocialUser;
import com.oculus.panelapp.people.PeopleTabletPanelApp;
import com.oculus.panelapp.people.views.actions.PeopleUserAction;
import com.oculus.panelapp.people.views.actions.PeopleUserActionHandler;
import com.oculus.panelapp.people.views.actions.PeopleUserActionType;
import kotlin.AnonymousClass001;
import kotlin.C05Q;
import kotlin.C1Gf;
import kotlin.C28d;
import kotlin.C28t;
import kotlin.C2PO;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000`\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u000b\n\u0002\b\u0007\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\b\u0016\u0018\u0000 (2\u00020\u0001:\u0001(B!\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\n\b\u0001\u0010\u0006\u001a\u0004\u0018\u00010\u0007¢\u0006\u0002\u0010\bJ\u001a\u0010\u001b\u001a\u0004\u0018\u00010\u001c2\u000e\u0010\u001d\u001a\n\u0012\u0004\u0012\u00020\u001f\u0018\u00010\u001eH\u0002J \u0010 \u001a\u00020!2\u0006\u0010\"\u001a\u00020#2\u0006\u0010$\u001a\u00020%2\u0006\u0010&\u001a\u00020'H\u0016R\u0014\u0010\t\u001a\u00020\n8VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\u000b\u0010\fR\u0010\u0010\u0006\u001a\u0004\u0018\u00010\u0007X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000R\u0014\u0010\r\u001a\u00020\u000e8VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\r\u0010\u000fR\u0014\u0010\u0010\u001a\u00020\u00078TX\u0094\u0004¢\u0006\u0006\u001a\u0004\b\u0011\u0010\u0012R\u0014\u0010\u0013\u001a\u00020\u00078VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\u0014\u0010\u0012R\u0014\u0010\u0015\u001a\u00020\u00168VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\u0017\u0010\u0018R\u0014\u0010\u0002\u001a\u00020\u0003X\u0084\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u0019\u0010\u001a¨\u0006)"}, d2 = {"Lcom/oculus/panelapp/people/views/actions/oc/OCSendFollowRequest;", "Lcom/oculus/panelapp/people/views/actions/PeopleUserAction;", "user", "Lcom/oculus/horizoncontent/social/SocialUser;", "graphQLExecutor", "Lcom/oculus/graphql/executor/OCGraphQLExecutor;", "followRequestSource", "", "(Lcom/oculus/horizoncontent/social/SocialUser;Lcom/oculus/graphql/executor/OCGraphQLExecutor;Ljava/lang/String;)V", "buttonId", "Lcom/oculus/common/messengervrlogger/ClickEventButtonId;", "getButtonId", "()Lcom/oculus/common/messengervrlogger/ClickEventButtonId;", "isRelevant", "", "()Z", "loggingTag", "getLoggingTag", "()Ljava/lang/String;", "targetUserId", "getTargetUserId", "type", "Lcom/oculus/panelapp/people/views/actions/PeopleUserActionType;", "getType", "()Lcom/oculus/panelapp/people/views/actions/PeopleUserActionType;", "getUser", "()Lcom/oculus/horizoncontent/social/SocialUser;", "extractUser", "Lcom/oculus/graphql/oculus/follower/fragments/OculusUser;", "result", "Lcom/facebook/graphql/query/interfaces/IGraphQLResult;", "Lcom/oculus/graphql/oculus/follower/mutations/SendFollowRequestMutationResponse;", "performAction", "", "panelApp", "Lcom/oculus/panelapp/people/PeopleTabletPanelApp;", "context", "Landroid/content/Context;", "cb", "Lcom/oculus/panelapp/people/views/actions/PeopleUserActionHandler;", "Companion", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public class OCSendFollowRequest extends PeopleUserAction {
    public static final String TAG = LoggingUtil.tag(OCSendFollowRequest.class);

    @Nullable
    public final String followRequestSource;

    @NotNull
    public final OCGraphQLExecutor graphQLExecutor;

    @NotNull
    public final SocialUser user;

    /* JADX INFO: Access modifiers changed from: private */
    public final OculusUser extractUser(C28d<SendFollowRequestMutationResponse> c28d) {
        SendFollowRequestMutationResponse sendFollowRequestMutationResponse;
        SendFollowRequestMutationResponse.XocFollowRequestsSend xocFollowRequestsSend;
        ImmutableList<? extends SendFollowRequestMutationResponse.XocFollowRequestsSend.SentFollowRequestees> sentFollowRequestees;
        SendFollowRequestMutationResponse.XocFollowRequestsSend.SentFollowRequestees.InlineUser asInlineUser;
        if (c28d == null || (sendFollowRequestMutationResponse = (SendFollowRequestMutationResponse) ((C28t) c28d).A00) == null || (xocFollowRequestsSend = sendFollowRequestMutationResponse.getXocFollowRequestsSend()) == null || (sentFollowRequestees = xocFollowRequestsSend.getSentFollowRequestees()) == null || !C1Gf.A0i(sentFollowRequestees) || (asInlineUser = sentFollowRequestees.get(0).asInlineUser()) == null) {
            return null;
        }
        return asInlineUser.asOculusUser();
    }

    @Override // com.oculus.panelapp.people.views.actions.PeopleUserAction
    public void performAction(@NotNull final PeopleTabletPanelApp panelApp, @NotNull Context context, @NotNull final PeopleUserActionHandler cb) {
        C2PO.A0L(panelApp, 0, cb);
        String A06 = C2PO.A06(this.user);
        if (A06.length() == 0) {
            Log.w(getLoggingTag(), "Empty user ID.");
            return;
        }
        this.graphQLExecutor.fetchOculusResponse("sendFollowRequest", C2PO.A03(new SendFollowRequestMutationImpl.Builder().setFollowRequestee(ImmutableList.A06(A06)).setSource(this.followRequestSource)), new C05Q<C28d<SendFollowRequestMutationResponse>>() { // from class: com.oculus.panelapp.people.views.actions.oc.OCSendFollowRequest$performAction$1
            @Override // kotlin.C05Q
            public void onFailure(@NotNull Throwable t) {
                panelApp.getNotificationHelper().toastErrorFriendRequest(OCSendFollowRequest.this.getLoggingTag());
                cb.onError("Failed to send follow request");
            }

            @Override // kotlin.C05Q
            public void onSuccess(@Nullable C28d<SendFollowRequestMutationResponse> c28d) {
                OculusUser extractUser;
                extractUser = OCSendFollowRequest.this.extractUser(c28d);
                if (extractUser == null) {
                    panelApp.getNotificationHelper().toastErrorFriendRequest(OCSendFollowRequest.this.getLoggingTag());
                    cb.onError("Failed to extract user in the response");
                    return;
                }
                OCSendFollowRequest.this.user.mFollowStatus = extractUser.getFollowStatus();
                OCSendFollowRequest.this.user.mProfileStatus = extractUser.getProfileStatus();
                OCSendFollowRequest oCSendFollowRequest = OCSendFollowRequest.this;
                GraphQLXOCHorizonProfileStatus graphQLXOCHorizonProfileStatus = oCSendFollowRequest.user.mProfileStatus;
                if (graphQLXOCHorizonProfileStatus == null || graphQLXOCHorizonProfileStatus != GraphQLXOCHorizonProfileStatus.PUBLIC_PROFILE) {
                    panelApp.getNotificationHelper().toastSentFollowRequest(oCSendFollowRequest.getLoggingTag(), extractUser.getAlias());
                } else {
                    panelApp.getNotificationHelper().toastFollowSuccess(oCSendFollowRequest.getLoggingTag(), extractUser.getAlias());
                }
                cb.onSuccess();
            }
        });
    }

    @Override // com.oculus.panelapp.people.views.actions.PeopleUserAction
    @NotNull
    public ClickEventButtonId getButtonId() {
        return ClickEventButtonId.PEOPLE_TAB_USER_CARD_FOLLOW;
    }

    @NotNull
    public String getLoggingTag() {
        String str = TAG;
        C2PO.A0G(str);
        return str;
    }

    @Override // com.oculus.panelapp.people.views.actions.PeopleUserAction
    @NotNull
    public String getTargetUserId() {
        return C2PO.A06(this.user);
    }

    @Override // com.oculus.panelapp.people.views.actions.PeopleUserAction
    @NotNull
    public PeopleUserActionType getType() {
        return PeopleUserActionType.FOLLOW;
    }

    @NotNull
    public final SocialUser getUser() {
        return this.user;
    }

    @Override // com.oculus.panelapp.people.views.actions.PeopleUserAction
    public boolean isRelevant() {
        return AnonymousClass001.A1Z(this.user.mFollowStatus, GraphQLXOCHorizonProfileFollowStatus.NO_FOLLOW);
    }

    public OCSendFollowRequest(@NotNull SocialUser socialUser, @NotNull OCGraphQLExecutor oCGraphQLExecutor, @VRFollowRequestSource @Nullable String str) {
        C2PO.A0O(socialUser, oCGraphQLExecutor);
        this.user = socialUser;
        this.graphQLExecutor = oCGraphQLExecutor;
        this.followRequestSource = str;
    }
}
