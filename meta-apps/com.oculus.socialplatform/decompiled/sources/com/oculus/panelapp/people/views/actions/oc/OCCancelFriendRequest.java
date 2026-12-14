package com.oculus.panelapp.people.views.actions.oc;

import android.content.Context;
import com.facebook.graphql.calls.GraphQlCallInput;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.socialtablet.fetchers.models.FriendRequestSource;
import com.oculus.graphql.executor.OCGraphQLExecutor;
import com.oculus.graphql.oculus.calls.FriendRequestCancelData;
import com.oculus.graphql.oculus.people.OCFriendRequestCancelMutationImpl;
import com.oculus.graphql.oculus.people.OCFriendRequestCancelResponse;
import com.oculus.horizoncontent.social.SocialUser;
import com.oculus.horizoncontent.social.SocialUserFriendshipStatus;
import com.oculus.panelapp.people.PeopleTabletPanelApp;
import com.oculus.panelapp.people.views.actions.PeopleUserAction;
import com.oculus.panelapp.people.views.actions.PeopleUserActionHandler;
import com.oculus.panelapp.people.views.actions.PeopleUserActionType;
import kotlin.AnonymousClass001;
import kotlin.C05Q;
import kotlin.C1Gf;
import kotlin.C28d;
import kotlin.C2Ii;
import kotlin.C2PO;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000X\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\u0018\u0000  2\u00020\u0001:\u0001 B\u001d\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0007¢\u0006\u0002\u0010\bJ \u0010\u0018\u001a\u00020\u00192\u0006\u0010\u001a\u001a\u00020\u001b2\u0006\u0010\u001c\u001a\u00020\u001d2\u0006\u0010\u001e\u001a\u00020\u001fH\u0016R\u0014\u0010\t\u001a\u00020\n8VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\u000b\u0010\fR\u000e\u0010\u0006\u001a\u00020\u0007X\u0082\u0004¢\u0006\u0002\n\u0000R\u0014\u0010\r\u001a\u00020\u000e8VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\r\u0010\u000fR\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000R\u0014\u0010\u0010\u001a\u00020\u00118VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\u0012\u0010\u0013R\u0014\u0010\u0014\u001a\u00020\u00158VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\u0016\u0010\u0017R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006!"}, d2 = {"Lcom/oculus/panelapp/people/views/actions/oc/OCCancelFriendRequest;", "Lcom/oculus/panelapp/people/views/actions/PeopleUserAction;", "user", "Lcom/oculus/horizoncontent/social/SocialUser;", "source", "Lcom/oculus/common/socialtablet/fetchers/models/FriendRequestSource;", "executor", "Lcom/oculus/graphql/executor/OCGraphQLExecutor;", "(Lcom/oculus/horizoncontent/social/SocialUser;Lcom/oculus/common/socialtablet/fetchers/models/FriendRequestSource;Lcom/oculus/graphql/executor/OCGraphQLExecutor;)V", "buttonId", "Lcom/oculus/common/messengervrlogger/ClickEventButtonId;", "getButtonId", "()Lcom/oculus/common/messengervrlogger/ClickEventButtonId;", "isRelevant", "", "()Z", "targetUserId", "", "getTargetUserId", "()Ljava/lang/String;", "type", "Lcom/oculus/panelapp/people/views/actions/PeopleUserActionType;", "getType", "()Lcom/oculus/panelapp/people/views/actions/PeopleUserActionType;", "performAction", "", "panelApp", "Lcom/oculus/panelapp/people/PeopleTabletPanelApp;", "context", "Landroid/content/Context;", "cb", "Lcom/oculus/panelapp/people/views/actions/PeopleUserActionHandler;", "Companion", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class OCCancelFriendRequest extends PeopleUserAction {

    @NotNull
    public static final String TAG = C2PO.A07(OCCancelFriendRequest.class);

    @NotNull
    public final OCGraphQLExecutor executor;

    @NotNull
    public final FriendRequestSource source;

    @NotNull
    public final SocialUser user;

    @Override // com.oculus.panelapp.people.views.actions.PeopleUserAction
    public void performAction(@NotNull final PeopleTabletPanelApp panelApp, @NotNull Context context, @NotNull final PeopleUserActionHandler cb) {
        C2PO.A0L(panelApp, 0, cb);
        FriendRequestCancelData friendRequestCancelData = new FriendRequestCancelData();
        GraphQlCallInput.A01(C2Ii.A01(), friendRequestCancelData);
        friendRequestCancelData.setFriendRequestee(getTargetUserId());
        friendRequestCancelData.setSource(this.source.toString());
        this.executor.fetchOculusResponse(TAG, C2PO.A03(new OCFriendRequestCancelMutationImpl.Builder().setInput(friendRequestCancelData)), new C05Q<C28d<OCFriendRequestCancelResponse>>() { // from class: com.oculus.panelapp.people.views.actions.oc.OCCancelFriendRequest$performAction$1
            @Override // kotlin.C05Q
            public void onFailure(@NotNull Throwable t) {
                C1Gf.A0Y(cb);
                panelApp.getNotificationHelper().toastErrorCancelFriendRequest(OCCancelFriendRequest.TAG);
            }

            @Override // kotlin.C05Q
            public void onSuccess(@Nullable C28d<OCFriendRequestCancelResponse> c28d) {
                OCCancelFriendRequest.this.user.mFriendship = SocialUserFriendshipStatus.CAN_REQUEST;
                cb.onSuccess();
            }
        });
    }

    @Override // com.oculus.panelapp.people.views.actions.PeopleUserAction
    @NotNull
    public ClickEventButtonId getButtonId() {
        return ClickEventButtonId.PEOPLE_TAB_USER_CARD_CANCEL_FRIEND_REQUEST;
    }

    @Override // com.oculus.panelapp.people.views.actions.PeopleUserAction
    @NotNull
    public String getTargetUserId() {
        return C2PO.A06(this.user);
    }

    @Override // com.oculus.panelapp.people.views.actions.PeopleUserAction
    @NotNull
    public PeopleUserActionType getType() {
        return PeopleUserActionType.CANCEL_FRIEND_REQUEST;
    }

    @Override // com.oculus.panelapp.people.views.actions.PeopleUserAction
    /* renamed from: isRelevant */
    public boolean getIsRelevant() {
        return AnonymousClass001.A1Z(this.user.getFriendship(), SocialUserFriendshipStatus.OUTGOING_REQUEST);
    }

    public OCCancelFriendRequest(@NotNull SocialUser socialUser, @NotNull FriendRequestSource friendRequestSource, @NotNull OCGraphQLExecutor oCGraphQLExecutor) {
        C2PO.A0O(socialUser, friendRequestSource);
        C2PO.A0K(oCGraphQLExecutor, 3);
        this.user = socialUser;
        this.source = friendRequestSource;
        this.executor = oCGraphQLExecutor;
    }
}
