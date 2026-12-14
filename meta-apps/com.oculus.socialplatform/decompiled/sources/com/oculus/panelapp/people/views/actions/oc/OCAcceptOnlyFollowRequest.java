package com.oculus.panelapp.people.views.actions.oc;

import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.graphql.executor.OCGraphQLExecutor;
import com.oculus.horizoncontent.social.SocialUser;
import com.oculus.panelapp.people.views.actions.PeopleUserActionType;
import kotlin.C2PO;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000(\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0003\u0018\u00002\u00020\u0001B\u0015\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005¢\u0006\u0002\u0010\u0006R\u0014\u0010\u0007\u001a\u00020\bX\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\b\t\u0010\nR\u0014\u0010\u000b\u001a\u00020\fX\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\b\r\u0010\u000e¨\u0006\u000f"}, d2 = {"Lcom/oculus/panelapp/people/views/actions/oc/OCAcceptOnlyFollowRequest;", "Lcom/oculus/panelapp/people/views/actions/oc/OCAcceptFollowRequest;", "user", "Lcom/oculus/horizoncontent/social/SocialUser;", "executor", "Lcom/oculus/graphql/executor/OCGraphQLExecutor;", "(Lcom/oculus/horizoncontent/social/SocialUser;Lcom/oculus/graphql/executor/OCGraphQLExecutor;)V", "buttonId", "Lcom/oculus/common/messengervrlogger/ClickEventButtonId;", "getButtonId", "()Lcom/oculus/common/messengervrlogger/ClickEventButtonId;", "type", "Lcom/oculus/panelapp/people/views/actions/PeopleUserActionType;", "getType", "()Lcom/oculus/panelapp/people/views/actions/PeopleUserActionType;", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class OCAcceptOnlyFollowRequest extends OCAcceptFollowRequest {

    @NotNull
    public final ClickEventButtonId buttonId;

    @NotNull
    public final PeopleUserActionType type;

    @Override // com.oculus.panelapp.people.views.actions.oc.OCAcceptFollowRequest, com.oculus.panelapp.people.views.actions.PeopleUserAction
    @NotNull
    public ClickEventButtonId getButtonId() {
        return this.buttonId;
    }

    @Override // com.oculus.panelapp.people.views.actions.oc.OCAcceptFollowRequest, com.oculus.panelapp.people.views.actions.PeopleUserAction
    @NotNull
    public PeopleUserActionType getType() {
        return this.type;
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public OCAcceptOnlyFollowRequest(@NotNull SocialUser socialUser, @NotNull OCGraphQLExecutor oCGraphQLExecutor) {
        super(socialUser, oCGraphQLExecutor);
        C2PO.A0O(socialUser, oCGraphQLExecutor);
        this.type = PeopleUserActionType.ACCEPT_FOLLOW_REQUEST_ONLY;
        this.buttonId = ClickEventButtonId.PEOPLE_TAB_USER_CARD_ACCEPT_ONLY_FOLLOW_REQUEST;
    }
}
