package com.oculus.panelapp.people.views.actions.fb;

import android.content.Context;
import com.google.common.collect.ImmutableList;
import com.oculus.common.follow.util.FriendToFollowerUtils;
import com.oculus.common.messengercallhelpers.MessengerCallLaunchHelper;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.horizoncontent.social.SocialUser;
import com.oculus.messengervr.interfaces.EncryptionType;
import com.oculus.panelapp.people.PeopleTabletPanelApp;
import com.oculus.panelapp.people.model.SimileSocialUser;
import com.oculus.panelapp.people.views.actions.PeopleUserAction;
import com.oculus.panelapp.people.views.actions.PeopleUserActionHandler;
import com.oculus.panelapp.people.views.actions.PeopleUserActionType;
import com.oculus.vrshell.SystemUXRoute;
import com.oculus.vrshell.panels.telemetry.SourceConstants;
import kotlin.C2PO;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000P\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\u0018\u00002\u00020\u0001B\u0015\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005¢\u0006\u0002\u0010\u0006J\u0012\u0010\u0016\u001a\u0004\u0018\u00010\u000f2\u0006\u0010\u0017\u001a\u00020\u0018H\u0002J \u0010\u0019\u001a\u00020\u001a2\u0006\u0010\u001b\u001a\u00020\u001c2\u0006\u0010\u0017\u001a\u00020\u00182\u0006\u0010\u001d\u001a\u00020\u001eH\u0016R\u0014\u0010\u0007\u001a\u00020\b8VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\t\u0010\nR\u0014\u0010\u000b\u001a\u00020\f8VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\u000b\u0010\rR\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000R\u0014\u0010\u000e\u001a\u00020\u000f8VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\u0010\u0010\u0011R\u0014\u0010\u0012\u001a\u00020\u00138VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\u0014\u0010\u0015R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u001f"}, d2 = {"Lcom/oculus/panelapp/people/views/actions/fb/MessengerCall;", "Lcom/oculus/panelapp/people/views/actions/PeopleUserAction;", "user", "Lcom/oculus/horizoncontent/social/SocialUser;", "returnRoute", "Lcom/oculus/vrshell/SystemUXRoute;", "(Lcom/oculus/horizoncontent/social/SocialUser;Lcom/oculus/vrshell/SystemUXRoute;)V", "buttonId", "Lcom/oculus/common/messengervrlogger/ClickEventButtonId;", "getButtonId", "()Lcom/oculus/common/messengervrlogger/ClickEventButtonId;", "isRelevant", "", "()Z", "targetUserId", "", "getTargetUserId", "()Ljava/lang/String;", "type", "Lcom/oculus/panelapp/people/views/actions/PeopleUserActionType;", "getType", "()Lcom/oculus/panelapp/people/views/actions/PeopleUserActionType;", "getRecipientUserID", "context", "Landroid/content/Context;", "performAction", "", "panelApp", "Lcom/oculus/panelapp/people/PeopleTabletPanelApp;", "cb", "Lcom/oculus/panelapp/people/views/actions/PeopleUserActionHandler;", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class MessengerCall extends PeopleUserAction {

    @NotNull
    public final SystemUXRoute returnRoute;

    @NotNull
    public final SocialUser user;

    @Override // com.oculus.panelapp.people.views.actions.PeopleUserAction
    /* renamed from: isRelevant */
    public boolean getIsRelevant() {
        return true;
    }

    @Override // com.oculus.panelapp.people.views.actions.PeopleUserAction
    public void performAction(@NotNull PeopleTabletPanelApp panelApp, @NotNull Context context, @NotNull PeopleUserActionHandler cb) {
        C2PO.A0K(panelApp, 0);
        C2PO.A0O(context, cb);
        String recipientUserID = getRecipientUserID(context);
        if (recipientUserID == null || recipientUserID.equals("")) {
            panelApp.actionNavigate(SystemUXRoute.AUI_MESSENGER, "");
        } else {
            MessengerCallLaunchHelper.startCall(panelApp, recipientUserID, EncryptionType.OPEN, ImmutableList.A06(recipientUserID), null, SourceConstants.FB_PEOPLE_MESSENGER_CALL_WITH_BUTTON, this.returnRoute, null, MessengerCallLaunchHelper.CallApp.MESSENGER_CALL_APP);
        }
        cb.onSuccess();
    }

    @Override // com.oculus.panelapp.people.views.actions.PeopleUserAction
    @NotNull
    public ClickEventButtonId getButtonId() {
        return ClickEventButtonId.PEOPLE_TAB_USER_CARD_START_MESSENGER_CALL;
    }

    @Override // com.oculus.panelapp.people.views.actions.PeopleUserAction
    @NotNull
    public String getTargetUserId() {
        SocialUser socialUser = this.user;
        C2PO.A0K(socialUser, 0);
        return C2PO.A06(socialUser);
    }

    @Override // com.oculus.panelapp.people.views.actions.PeopleUserAction
    @NotNull
    public PeopleUserActionType getType() {
        return PeopleUserActionType.FB_MESSENGER_CALL;
    }

    public MessengerCall(@NotNull SocialUser socialUser, @NotNull SystemUXRoute systemUXRoute) {
        C2PO.A0O(socialUser, systemUXRoute);
        this.user = socialUser;
        this.returnRoute = systemUXRoute;
    }

    private final String getRecipientUserID(Context context) {
        boolean isFollowModelEnabled = FriendToFollowerUtils.isFollowModelEnabled(context);
        SocialUser socialUser = this.user;
        if (!isFollowModelEnabled) {
            C2PO.A0K(socialUser, 0);
            return C2PO.A06(socialUser);
        }
        if (socialUser instanceof SimileSocialUser) {
            return ((SimileSocialUser) socialUser).fbUserID;
        }
        return null;
    }
}
