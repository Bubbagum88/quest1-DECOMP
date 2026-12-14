package com.oculus.panelapp.people.views.actions.oc;

import android.content.Context;
import android.content.res.Resources;
import com.facebook.graphql.calls.GraphQlCallInput;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.graphql.executor.OCGraphQLExecutor;
import com.oculus.graphql.oculus.calls.FriendRemoveData;
import com.oculus.graphql.oculus.people.OCUnFriendMutationImpl;
import com.oculus.graphql.oculus.people.OCUnFriendMutationResponse;
import com.oculus.horizoncontent.social.SocialUserFriendshipStatus;
import com.oculus.panelapp.people.PeopleTabletPanelApp;
import com.oculus.panelapp.people.views.PeopleUserAdapterItem;
import com.oculus.panelapp.people.views.actions.PeopleUserAction;
import com.oculus.panelapp.people.views.actions.PeopleUserActionHandler;
import com.oculus.panelapp.people.views.actions.PeopleUserActionType;
import com.oculus.socialplatform.R;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.systemdialog.DialogIcon;
import com.oculus.systemdialog.DialogInformationBox;
import com.oculus.systemdialog.DialogResult;
import com.oculus.systemdialog.DialogResultHandler;
import kotlin.AnonymousClass001;
import kotlin.C05Q;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Gf;
import kotlin.C28d;
import kotlin.C2Ii;
import kotlin.C2PO;
import kotlin.InterfaceC02550aw;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000R\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\u0018\u0000 \u001e2\u00020\u0001:\u0001\u001eB\u0015\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005¢\u0006\u0002\u0010\u0006J \u0010\u0016\u001a\u00020\u00172\u0006\u0010\u0018\u001a\u00020\u00192\u0006\u0010\u001a\u001a\u00020\u001b2\u0006\u0010\u001c\u001a\u00020\u001dH\u0016R\u0014\u0010\u0007\u001a\u00020\b8VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\t\u0010\nR\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000R\u0014\u0010\u000b\u001a\u00020\f8VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\u000b\u0010\rR\u0014\u0010\u000e\u001a\u00020\u000fX\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u0010\u0010\u0011R\u0014\u0010\u0012\u001a\u00020\u00138VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\u0014\u0010\u0015R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u001f"}, d2 = {"Lcom/oculus/panelapp/people/views/actions/oc/OCUnFriend;", "Lcom/oculus/panelapp/people/views/actions/PeopleUserAction;", "user", "Lcom/oculus/panelapp/people/views/PeopleUserAdapterItem;", "executor", "Lcom/oculus/graphql/executor/OCGraphQLExecutor;", "(Lcom/oculus/panelapp/people/views/PeopleUserAdapterItem;Lcom/oculus/graphql/executor/OCGraphQLExecutor;)V", "buttonId", "Lcom/oculus/common/messengervrlogger/ClickEventButtonId;", "getButtonId", "()Lcom/oculus/common/messengervrlogger/ClickEventButtonId;", "isRelevant", "", "()Z", "targetUserId", "", "getTargetUserId", "()Ljava/lang/String;", "type", "Lcom/oculus/panelapp/people/views/actions/PeopleUserActionType;", "getType", "()Lcom/oculus/panelapp/people/views/actions/PeopleUserActionType;", "performAction", "", "panel", "Lcom/oculus/panelapp/people/PeopleTabletPanelApp;", "context", "Landroid/content/Context;", "cb", "Lcom/oculus/panelapp/people/views/actions/PeopleUserActionHandler;", "Companion", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class OCUnFriend extends PeopleUserAction {

    @NotNull
    public static final String CANCEL_ACTION = "cancel";

    @NotNull
    public static final String TAG = C2PO.A07(OCUnFriend.class);

    @NotNull
    public static final String UNFRIEND_ACTION = "unfriend";

    @NotNull
    public final OCGraphQLExecutor executor;

    @NotNull
    public final String targetUserId;

    @NotNull
    public final PeopleUserAdapterItem user;

    @Override // com.oculus.panelapp.people.views.actions.PeopleUserAction
    public void performAction(@NotNull final PeopleTabletPanelApp panel, @NotNull Context context, @NotNull final PeopleUserActionHandler cb) {
        C2PO.A0K(panel, 0);
        C2PO.A0O(context, cb);
        Resources resources = context.getResources();
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom("people_tablet_unfriend_modal", C1Gc.A0q(resources, this.user.user.getAlias(), R.string.people_tablet_unfriend_modal_title), C1Gc.A0q(resources, this.user.user.getAlias(), R.string.people_tablet_unfriend_modal_description));
        C1Gd.A1J(dialogDefinitionCustom, "unfriend", resources.getString(R.string.people_tablet_unfriend_modal_action));
        C1Gc.A1Q(dialogDefinitionCustom, resources.getString(R.string.people_tablet_modal_cancel));
        dialogDefinitionCustom.mDialogInformationBox = new DialogInformationBox(resources.getString(R.string.people_tablet_remove_friend_modal_infobox), DialogIcon.InformationBox.INFO);
        dialogDefinitionCustom.mDialogResultHandler = new DialogResultHandler() { // from class: com.oculus.panelapp.people.views.actions.oc.OCUnFriend$performAction$unfriendDialogResultHandler$1
            @Override // com.oculus.systemdialog.DialogResultHandler
            public final boolean handleDialogResult(@NotNull DialogResult dialogResult) {
                C2PO.A0K(dialogResult, 0);
                String str = dialogResult.mDialogAction;
                if (C2PO.A0Y(str, "unfriend")) {
                    FriendRemoveData friendRemoveData = new FriendRemoveData();
                    GraphQlCallInput.A01(C2Ii.A01(), friendRemoveData);
                    friendRemoveData.setFriend(OCUnFriend.this.targetUserId);
                    InterfaceC02550aw A03 = C2PO.A03(new OCUnFriendMutationImpl.Builder().setInput(friendRemoveData));
                    final OCUnFriend oCUnFriend = OCUnFriend.this;
                    OCGraphQLExecutor oCGraphQLExecutor = oCUnFriend.executor;
                    String str2 = OCUnFriend.TAG;
                    final PeopleUserActionHandler peopleUserActionHandler = cb;
                    final PeopleTabletPanelApp peopleTabletPanelApp = panel;
                    oCGraphQLExecutor.fetchOculusResponse(str2, A03, new C05Q<C28d<OCUnFriendMutationResponse>>() { // from class: com.oculus.panelapp.people.views.actions.oc.OCUnFriend$performAction$unfriendDialogResultHandler$1.1
                        @Override // kotlin.C05Q
                        public void onFailure(@NotNull Throwable t) {
                            C1Gf.A0Y(PeopleUserActionHandler.this);
                            peopleTabletPanelApp.getNotificationHelper().toastErrorUnFriend(OCUnFriend.TAG);
                        }

                        @Override // kotlin.C05Q
                        public void onSuccess(@Nullable C28d<OCUnFriendMutationResponse> c28d) {
                            PeopleUserActionHandler.this.onSuccess();
                            oCUnFriend.user.user.mFriendship = SocialUserFriendshipStatus.CAN_REQUEST;
                        }
                    });
                } else if (!C2PO.A0Y(str, "cancel")) {
                    return false;
                }
                return true;
            }
        };
        panel.getDialogManager().showDialog(dialogDefinitionCustom);
    }

    @Override // com.oculus.panelapp.people.views.actions.PeopleUserAction
    @NotNull
    public ClickEventButtonId getButtonId() {
        return ClickEventButtonId.PEOPLE_TAB_USER_CARD_UNFRIEND;
    }

    @Override // com.oculus.panelapp.people.views.actions.PeopleUserAction
    @NotNull
    public String getTargetUserId() {
        return this.targetUserId;
    }

    @Override // com.oculus.panelapp.people.views.actions.PeopleUserAction
    @NotNull
    public PeopleUserActionType getType() {
        return PeopleUserActionType.UNFRIEND;
    }

    @Override // com.oculus.panelapp.people.views.actions.PeopleUserAction
    /* renamed from: isRelevant */
    public boolean getIsRelevant() {
        return AnonymousClass001.A1Z(SocialUserFriendshipStatus.ARE_FRIENDS, this.user.user.getFriendship());
    }

    public OCUnFriend(@NotNull PeopleUserAdapterItem peopleUserAdapterItem, @NotNull OCGraphQLExecutor oCGraphQLExecutor) {
        C2PO.A0O(peopleUserAdapterItem, oCGraphQLExecutor);
        this.user = peopleUserAdapterItem;
        this.executor = oCGraphQLExecutor;
        this.targetUserId = peopleUserAdapterItem.getTitle();
    }
}
