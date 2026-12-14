package com.oculus.panelapp.people.views.actions.fb;

import android.content.Context;
import com.facebook.graphql.calls.GraphQlCallInput;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.graphql.executor.FBGraphQLExecutor;
import com.oculus.graphql.facebook.calls.FriendRequestSendData;
import com.oculus.graphql.facebook.people.FBFriendsRequestSendCoreMutationImpl;
import com.oculus.graphql.facebook.people.FBFriendsRequestSendCoreMutationResponse;
import com.oculus.horizoncontent.social.SocialUser;
import com.oculus.horizoncontent.social.SocialUserFriendshipStatus;
import com.oculus.panelapp.people.PeopleTabletPanelApp;
import com.oculus.panelapp.people.views.actions.PeopleUserAction;
import com.oculus.panelapp.people.views.actions.PeopleUserActionHandler;
import com.oculus.panelapp.people.views.actions.PeopleUserActionType;
import com.oculus.panelapp.people.views.actions.fb.constants.FriendRequestHowFound;
import com.oculus.threadexecutors.UiThreadExecutor;
import kotlin.AnonymousClass001;
import kotlin.C05Q;
import kotlin.C1Gf;
import kotlin.C28d;
import kotlin.C2Ii;
import kotlin.C2PO;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000X\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\u0018\u0000  2\u00020\u0001:\u0001 B\u001f\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\b\u0010\u0004\u001a\u0004\u0018\u00010\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0007¢\u0006\u0002\u0010\bJ \u0010\u0018\u001a\u00020\u00192\u0006\u0010\u001a\u001a\u00020\u001b2\u0006\u0010\u001c\u001a\u00020\u001d2\u0006\u0010\u001e\u001a\u00020\u001fH\u0016R\u0014\u0010\t\u001a\u00020\n8VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\u000b\u0010\fR\u0010\u0010\u0004\u001a\u0004\u0018\u00010\u0005X\u0082\u0004¢\u0006\u0002\n\u0000R\u0014\u0010\r\u001a\u00020\u000e8VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\r\u0010\u000fR\u000e\u0010\u0006\u001a\u00020\u0007X\u0082\u0004¢\u0006\u0002\n\u0000R\u0014\u0010\u0010\u001a\u00020\u00118VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\u0012\u0010\u0013R\u0014\u0010\u0014\u001a\u00020\u00158VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\u0016\u0010\u0017R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006!"}, d2 = {"Lcom/oculus/panelapp/people/views/actions/fb/FBAddFriend;", "Lcom/oculus/panelapp/people/views/actions/PeopleUserAction;", "user", "Lcom/oculus/horizoncontent/social/SocialUser;", "fbGraphQLExecutor", "Lcom/oculus/graphql/executor/FBGraphQLExecutor;", "source", "Lcom/oculus/panelapp/people/views/actions/fb/constants/FriendRequestHowFound;", "(Lcom/oculus/horizoncontent/social/SocialUser;Lcom/oculus/graphql/executor/FBGraphQLExecutor;Lcom/oculus/panelapp/people/views/actions/fb/constants/FriendRequestHowFound;)V", "buttonId", "Lcom/oculus/common/messengervrlogger/ClickEventButtonId;", "getButtonId", "()Lcom/oculus/common/messengervrlogger/ClickEventButtonId;", "isRelevant", "", "()Z", "targetUserId", "", "getTargetUserId", "()Ljava/lang/String;", "type", "Lcom/oculus/panelapp/people/views/actions/PeopleUserActionType;", "getType", "()Lcom/oculus/panelapp/people/views/actions/PeopleUserActionType;", "performAction", "", "panelApp", "Lcom/oculus/panelapp/people/PeopleTabletPanelApp;", "context", "Landroid/content/Context;", "cb", "Lcom/oculus/panelapp/people/views/actions/PeopleUserActionHandler;", "Companion", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class FBAddFriend extends PeopleUserAction {
    public static final String TAG = LoggingUtil.tag(FBAddFriend.class);

    @Nullable
    public final FBGraphQLExecutor fbGraphQLExecutor;

    @NotNull
    public final FriendRequestHowFound source;

    @NotNull
    public final SocialUser user;

    public FBAddFriend(@NotNull SocialUser socialUser, @Nullable FBGraphQLExecutor fBGraphQLExecutor, @NotNull FriendRequestHowFound friendRequestHowFound) {
        C2PO.A0M(socialUser, 1, friendRequestHowFound);
        this.user = socialUser;
        this.fbGraphQLExecutor = fBGraphQLExecutor;
        this.source = friendRequestHowFound;
    }

    @Override // com.oculus.panelapp.people.views.actions.PeopleUserAction
    public void performAction(@NotNull final PeopleTabletPanelApp panelApp, @NotNull Context context, @NotNull final PeopleUserActionHandler cb) {
        C2PO.A0L(panelApp, 0, cb);
        if (this.fbGraphQLExecutor != null) {
            FriendRequestSendData friendRequestSendData = new FriendRequestSendData();
            GraphQlCallInput.A01(C2Ii.A01(), friendRequestSendData);
            GraphQlCallInput.A00(panelApp.getViewerID(this.user), friendRequestSendData);
            friendRequestSendData.setFriendRequesteeIds(C2PO.A08(getTargetUserId()));
            friendRequestSendData.setSource(this.source.value);
            this.fbGraphQLExecutor.fetchFacebookResponse(TAG, C2PO.A03(new FBFriendsRequestSendCoreMutationImpl.Builder().setInput(friendRequestSendData)), new C05Q<C28d<FBFriendsRequestSendCoreMutationResponse>>() { // from class: com.oculus.panelapp.people.views.actions.fb.FBAddFriend$performAction$1
                @Override // kotlin.C05Q
                public void onFailure(@NotNull Throwable throwable) {
                    UiThreadExecutor uiThreadExecutor = UiThreadExecutor.getInstance(PeopleTabletPanelApp.this);
                    final PeopleUserActionHandler peopleUserActionHandler = cb;
                    uiThreadExecutor.execute(new Runnable() { // from class: com.oculus.panelapp.people.views.actions.fb.FBAddFriend$performAction$1$onFailure$1
                        @Override // java.lang.Runnable
                        public final void run() {
                            C1Gf.A0Y(PeopleUserActionHandler.this);
                        }
                    });
                }

                @Override // kotlin.C05Q
                public void onSuccess(@Nullable C28d<FBFriendsRequestSendCoreMutationResponse> c28d) {
                    UiThreadExecutor uiThreadExecutor = UiThreadExecutor.getInstance(PeopleTabletPanelApp.this);
                    final FBAddFriend fBAddFriend = this;
                    final PeopleUserActionHandler peopleUserActionHandler = cb;
                    uiThreadExecutor.execute(new Runnable() { // from class: com.oculus.panelapp.people.views.actions.fb.FBAddFriend$performAction$1$onSuccess$1
                        @Override // java.lang.Runnable
                        public final void run() {
                            FBAddFriend.this.user.mFriendship = SocialUserFriendshipStatus.OUTGOING_REQUEST;
                            peopleUserActionHandler.onSuccess();
                        }
                    });
                }
            });
        }
    }

    @Override // com.oculus.panelapp.people.views.actions.PeopleUserAction
    @NotNull
    public ClickEventButtonId getButtonId() {
        return ClickEventButtonId.PEOPLE_TAB_USER_CARD_SEND_FRIEND_REQUEST;
    }

    @Override // com.oculus.panelapp.people.views.actions.PeopleUserAction
    @NotNull
    public String getTargetUserId() {
        return C2PO.A06(this.user);
    }

    @Override // com.oculus.panelapp.people.views.actions.PeopleUserAction
    @NotNull
    public PeopleUserActionType getType() {
        return PeopleUserActionType.ADD_FRIEND;
    }

    @Override // com.oculus.panelapp.people.views.actions.PeopleUserAction
    /* renamed from: isRelevant */
    public boolean getIsRelevant() {
        return AnonymousClass001.A1Z(this.user.getFriendship(), SocialUserFriendshipStatus.CAN_REQUEST);
    }
}
