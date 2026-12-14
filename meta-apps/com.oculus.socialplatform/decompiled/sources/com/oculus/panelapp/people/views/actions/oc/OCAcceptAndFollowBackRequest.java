package com.oculus.panelapp.people.views.actions.oc;

import android.content.Context;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.graphql.executor.OCGraphQLExecutor;
import com.oculus.horizoncontent.social.SocialUser;
import com.oculus.panelapp.people.PeopleTabletPanelApp;
import com.oculus.panelapp.people.views.actions.PeopleUserAction;
import com.oculus.panelapp.people.views.actions.PeopleUserActionHandler;
import com.oculus.panelapp.people.views.actions.PeopleUserActionType;
import kotlin.C2PO;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000N\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u000b\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\u0018\u00002\u00020\u0001B!\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\n\b\u0001\u0010\u0006\u001a\u0004\u0018\u00010\u0007¢\u0006\u0002\u0010\bJ \u0010\u0017\u001a\u00020\u00182\u0006\u0010\u0019\u001a\u00020\u001a2\u0006\u0010\u001b\u001a\u00020\u001c2\u0006\u0010\u001d\u001a\u00020\u001eH\u0016R\u0014\u0010\t\u001a\u00020\nX\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u000b\u0010\fR\u0010\u0010\u0006\u001a\u0004\u0018\u00010\u0007X\u0082\u0004¢\u0006\u0002\n\u0000R\u0014\u0010\r\u001a\u00020\u000eX\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\b\r\u0010\u000fR\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000R\u0014\u0010\u0010\u001a\u00020\u0007X\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u0011\u0010\u0012R\u0014\u0010\u0013\u001a\u00020\u0014X\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u0015\u0010\u0016R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u001f"}, d2 = {"Lcom/oculus/panelapp/people/views/actions/oc/OCAcceptAndFollowBackRequest;", "Lcom/oculus/panelapp/people/views/actions/PeopleUserAction;", "user", "Lcom/oculus/horizoncontent/social/SocialUser;", "oCGraphQLExecutor", "Lcom/oculus/graphql/executor/OCGraphQLExecutor;", "followRequestSource", "", "(Lcom/oculus/horizoncontent/social/SocialUser;Lcom/oculus/graphql/executor/OCGraphQLExecutor;Ljava/lang/String;)V", "buttonId", "Lcom/oculus/common/messengervrlogger/ClickEventButtonId;", "getButtonId", "()Lcom/oculus/common/messengervrlogger/ClickEventButtonId;", "isRelevant", "", "()Z", "targetUserId", "getTargetUserId", "()Ljava/lang/String;", "type", "Lcom/oculus/panelapp/people/views/actions/PeopleUserActionType;", "getType", "()Lcom/oculus/panelapp/people/views/actions/PeopleUserActionType;", "performAction", "", "panelApp", "Lcom/oculus/panelapp/people/PeopleTabletPanelApp;", "context", "Landroid/content/Context;", "cb", "Lcom/oculus/panelapp/people/views/actions/PeopleUserActionHandler;", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class OCAcceptAndFollowBackRequest extends PeopleUserAction {

    @NotNull
    public final ClickEventButtonId buttonId;

    @Nullable
    public final String followRequestSource;
    public final boolean isRelevant;

    @NotNull
    public final OCGraphQLExecutor oCGraphQLExecutor;

    @NotNull
    public final String targetUserId;

    @NotNull
    public final PeopleUserActionType type;

    @NotNull
    public final SocialUser user;

    @Override // com.oculus.panelapp.people.views.actions.PeopleUserAction
    public void performAction(@NotNull final PeopleTabletPanelApp panelApp, @NotNull final Context context, @NotNull final PeopleUserActionHandler cb) {
        C2PO.A0K(panelApp, 0);
        C2PO.A0O(context, cb);
        new OCAcceptFollowRequest(this.user, this.oCGraphQLExecutor).performAction(panelApp, context, new PeopleUserActionHandler() { // from class: com.oculus.panelapp.people.views.actions.oc.OCAcceptAndFollowBackRequest$performAction$1
            @Override // com.oculus.panelapp.people.views.actions.PeopleUserActionHandler
            public void onError(@NotNull String error) {
                C2PO.A0K(error, 0);
                PeopleUserActionHandler.this.onError(error);
            }

            @Override // com.oculus.panelapp.people.views.actions.PeopleUserActionHandler
            public void onSuccess() {
                OCAcceptAndFollowBackRequest oCAcceptAndFollowBackRequest = this;
                OCFollowBack oCFollowBack = new OCFollowBack(oCAcceptAndFollowBackRequest.user, oCAcceptAndFollowBackRequest.oCGraphQLExecutor, oCAcceptAndFollowBackRequest.followRequestSource);
                PeopleTabletPanelApp peopleTabletPanelApp = panelApp;
                Context context2 = context;
                final PeopleUserActionHandler peopleUserActionHandler = PeopleUserActionHandler.this;
                oCFollowBack.performAction(peopleTabletPanelApp, context2, new PeopleUserActionHandler() { // from class: com.oculus.panelapp.people.views.actions.oc.OCAcceptAndFollowBackRequest$performAction$1$onSuccess$1
                    @Override // com.oculus.panelapp.people.views.actions.PeopleUserActionHandler
                    public void onError(@NotNull String error) {
                        C2PO.A0K(error, 0);
                        PeopleUserActionHandler.this.onError(error);
                    }

                    @Override // com.oculus.panelapp.people.views.actions.PeopleUserActionHandler
                    public void onSuccess() {
                        PeopleUserActionHandler.this.onSuccess();
                    }
                });
            }
        });
    }

    @Override // com.oculus.panelapp.people.views.actions.PeopleUserAction
    @NotNull
    public ClickEventButtonId getButtonId() {
        return this.buttonId;
    }

    @Override // com.oculus.panelapp.people.views.actions.PeopleUserAction
    @NotNull
    public String getTargetUserId() {
        return this.targetUserId;
    }

    @Override // com.oculus.panelapp.people.views.actions.PeopleUserAction
    @NotNull
    public PeopleUserActionType getType() {
        return this.type;
    }

    @Override // com.oculus.panelapp.people.views.actions.PeopleUserAction
    /* renamed from: isRelevant, reason: from getter */
    public boolean getIsRelevant() {
        return this.isRelevant;
    }

    /* JADX WARN: Code restructure failed: missing block: B:6:0x001d, code lost:
    
        if (r2 == com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileFollowStatus.MUTUAL_REQUESTED_FOLLOW) goto L8;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public OCAcceptAndFollowBackRequest(@org.jetbrains.annotations.NotNull com.oculus.horizoncontent.social.SocialUser r4, @org.jetbrains.annotations.NotNull com.oculus.graphql.executor.OCGraphQLExecutor r5, @com.oculus.graphql.oculus.calls.VRFollowRequestSource @org.jetbrains.annotations.Nullable java.lang.String r6) {
        /*
            r3 = this;
            kotlin.C2PO.A0O(r4, r5)
            r3.<init>()
            r3.user = r4
            r3.oCGraphQLExecutor = r5
            r3.followRequestSource = r6
            com.oculus.panelapp.people.views.actions.PeopleUserActionType r0 = com.oculus.panelapp.people.views.actions.PeopleUserActionType.CONFIRM_AND_FOLLOW_BACK
            r3.type = r0
            com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileFollowStatus r2 = r4.mFollowStatus
            com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileFollowStatus r0 = com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileFollowStatus.PROFILE_REQUESTED_FOLLOW
            if (r2 == r0) goto L1f
            com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileFollowStatus r0 = com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileFollowStatus.VIEWER_FOLLOWS_PROFILE_PROFILE_REQUESTED_FOLLOW
            if (r2 == r0) goto L1f
            com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileFollowStatus r1 = com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileFollowStatus.MUTUAL_REQUESTED_FOLLOW
            r0 = 0
            if (r2 != r1) goto L20
        L1f:
            r0 = 1
        L20:
            r3.isRelevant = r0
            java.lang.String r0 = kotlin.C2PO.A06(r4)
            r3.targetUserId = r0
            com.oculus.common.messengervrlogger.ClickEventButtonId r0 = com.oculus.common.messengervrlogger.ClickEventButtonId.PEOPLE_TAB_REQUESTS_ACCEPT_AND_FOLLOW_BACK
            r3.buttonId = r0
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.people.views.actions.oc.OCAcceptAndFollowBackRequest.<init>(com.oculus.horizoncontent.social.SocialUser, com.oculus.graphql.executor.OCGraphQLExecutor, java.lang.String):void");
    }
}
