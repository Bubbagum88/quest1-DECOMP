package com.oculus.panelapp.people.views.actions.oc;

import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.graphql.executor.OCGraphQLExecutor;
import com.oculus.graphql.oculus.calls.VRFollowRequestSource;
import com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileFollowStatus;
import com.oculus.horizoncontent.social.SocialUser;
import com.oculus.panelapp.people.views.actions.PeopleUserActionType;
import kotlin.C2PO;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u00006\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u000b\n\u0002\b\u0007\n\u0002\u0018\u0002\n\u0002\b\u0004\u0018\u0000 \u00192\u00020\u0001:\u0001\u0019B!\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\n\b\u0001\u0010\u0006\u001a\u0004\u0018\u00010\u0007¢\u0006\u0002\u0010\bR\u0014\u0010\t\u001a\u00020\n8VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\u000b\u0010\fR\u0014\u0010\r\u001a\u00020\u000e8VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\r\u0010\u000fR\u0014\u0010\u0010\u001a\u00020\u00078TX\u0094\u0004¢\u0006\u0006\u001a\u0004\b\u0011\u0010\u0012R\u0014\u0010\u0013\u001a\u00020\u00078VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\u0014\u0010\u0012R\u0014\u0010\u0015\u001a\u00020\u00168VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\u0017\u0010\u0018¨\u0006\u001a"}, d2 = {"Lcom/oculus/panelapp/people/views/actions/oc/OCFollowBack;", "Lcom/oculus/panelapp/people/views/actions/oc/OCSendFollowRequest;", "user", "Lcom/oculus/horizoncontent/social/SocialUser;", "executor", "Lcom/oculus/graphql/executor/OCGraphQLExecutor;", "followRequestFollowSource", "", "(Lcom/oculus/horizoncontent/social/SocialUser;Lcom/oculus/graphql/executor/OCGraphQLExecutor;Ljava/lang/String;)V", "buttonId", "Lcom/oculus/common/messengervrlogger/ClickEventButtonId;", "getButtonId", "()Lcom/oculus/common/messengervrlogger/ClickEventButtonId;", "isRelevant", "", "()Z", "loggingTag", "getLoggingTag", "()Ljava/lang/String;", "targetUserId", "getTargetUserId", "type", "Lcom/oculus/panelapp/people/views/actions/PeopleUserActionType;", "getType", "()Lcom/oculus/panelapp/people/views/actions/PeopleUserActionType;", "Companion", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class OCFollowBack extends OCSendFollowRequest {

    @NotNull
    public static final String TAG = C2PO.A07(OCFollowBack.class);

    @Override // com.oculus.panelapp.people.views.actions.oc.OCSendFollowRequest, com.oculus.panelapp.people.views.actions.PeopleUserAction
    @NotNull
    public ClickEventButtonId getButtonId() {
        return ClickEventButtonId.PEOPLE_TAB_USER_CARD_FOLLOW_BACK;
    }

    @Override // com.oculus.panelapp.people.views.actions.oc.OCSendFollowRequest
    @NotNull
    public String getLoggingTag() {
        return TAG;
    }

    @Override // com.oculus.panelapp.people.views.actions.oc.OCSendFollowRequest, com.oculus.panelapp.people.views.actions.PeopleUserAction
    @NotNull
    public String getTargetUserId() {
        return C2PO.A06(this.user);
    }

    @Override // com.oculus.panelapp.people.views.actions.oc.OCSendFollowRequest, com.oculus.panelapp.people.views.actions.PeopleUserAction
    @NotNull
    public PeopleUserActionType getType() {
        return PeopleUserActionType.FOLLOW_BACK;
    }

    @Override // com.oculus.panelapp.people.views.actions.oc.OCSendFollowRequest, com.oculus.panelapp.people.views.actions.PeopleUserAction
    public boolean isRelevant() {
        GraphQLXOCHorizonProfileFollowStatus graphQLXOCHorizonProfileFollowStatus = this.user.mFollowStatus;
        return graphQLXOCHorizonProfileFollowStatus == GraphQLXOCHorizonProfileFollowStatus.PROFILE_FOLLOWS_VIEWER || graphQLXOCHorizonProfileFollowStatus == GraphQLXOCHorizonProfileFollowStatus.PROFILE_REQUESTED_FOLLOW;
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public OCFollowBack(@NotNull SocialUser socialUser, @NotNull OCGraphQLExecutor oCGraphQLExecutor, @VRFollowRequestSource @Nullable String str) {
        super(socialUser, oCGraphQLExecutor, str);
        C2PO.A0O(socialUser, oCGraphQLExecutor);
    }
}
