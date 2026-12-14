package com.oculus.panelapp.people.views.actions.fb;

import android.content.Context;
import com.oculus.common.messengercallhelpers.MessengerCallLaunchHelper;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.horizoncontent.social.SocialUser;
import com.oculus.panelapp.people.PeopleTabletPanelApp;
import com.oculus.panelapp.people.views.actions.PeopleUserAction;
import com.oculus.panelapp.people.views.actions.PeopleUserActionHandler;
import com.oculus.panelapp.people.views.actions.PeopleUserActionType;
import com.oculus.vrshell.SystemUXRoute;
import com.oculus.vrshell.panels.telemetry.SourceConstants;
import kotlin.C2PO;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000X\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\u0018\u00002\u00020\u0001:\u0001 B\u001f\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\b\u0010\u0006\u001a\u0004\u0018\u00010\u0007¢\u0006\u0002\u0010\bJ \u0010\u0018\u001a\u00020\u00192\u0006\u0010\u001a\u001a\u00020\u001b2\u0006\u0010\u001c\u001a\u00020\u001d2\u0006\u0010\u001e\u001a\u00020\u001fH\u0016R\u0014\u0010\t\u001a\u00020\nX\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u000b\u0010\fR\u0014\u0010\r\u001a\u00020\u000e8VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\r\u0010\u000fR\u0010\u0010\u0006\u001a\u0004\u0018\u00010\u0007X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000R\u0014\u0010\u0010\u001a\u00020\u00118VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\u0012\u0010\u0013R\u0014\u0010\u0014\u001a\u00020\u0015X\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u0016\u0010\u0017R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006!"}, d2 = {"Lcom/oculus/panelapp/people/views/actions/fb/AddToCall;", "Lcom/oculus/panelapp/people/views/actions/PeopleUserAction;", "user", "Lcom/oculus/horizoncontent/social/SocialUser;", "returnRoute", "Lcom/oculus/vrshell/SystemUXRoute;", "performActionCallback", "Lcom/oculus/panelapp/people/views/actions/fb/AddToCall$PerformActionCallback;", "(Lcom/oculus/horizoncontent/social/SocialUser;Lcom/oculus/vrshell/SystemUXRoute;Lcom/oculus/panelapp/people/views/actions/fb/AddToCall$PerformActionCallback;)V", "buttonId", "Lcom/oculus/common/messengervrlogger/ClickEventButtonId;", "getButtonId", "()Lcom/oculus/common/messengervrlogger/ClickEventButtonId;", "isRelevant", "", "()Z", "targetUserId", "", "getTargetUserId", "()Ljava/lang/String;", "type", "Lcom/oculus/panelapp/people/views/actions/PeopleUserActionType;", "getType", "()Lcom/oculus/panelapp/people/views/actions/PeopleUserActionType;", "performAction", "", "panelApp", "Lcom/oculus/panelapp/people/PeopleTabletPanelApp;", "context", "Landroid/content/Context;", "cb", "Lcom/oculus/panelapp/people/views/actions/PeopleUserActionHandler;", "PerformActionCallback", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class AddToCall extends PeopleUserAction {

    @NotNull
    public final ClickEventButtonId buttonId;

    @Nullable
    public final PerformActionCallback performActionCallback;

    @NotNull
    public final SystemUXRoute returnRoute;

    @NotNull
    public final PeopleUserActionType type;

    @NotNull
    public final SocialUser user;

    @Metadata(d1 = {"\u0000\u0016\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\bæ\u0080\u0001\u0018\u00002\u00020\u0001J\u0010\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u0005H&¨\u0006\u0006"}, d2 = {"Lcom/oculus/panelapp/people/views/actions/fb/AddToCall$PerformActionCallback;", "", "addToCall", "", "userID", "", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public interface PerformActionCallback {
        void addToCall(@NotNull String userID);
    }

    @Override // com.oculus.panelapp.people.views.actions.PeopleUserAction
    /* renamed from: isRelevant */
    public boolean getIsRelevant() {
        return true;
    }

    @Override // com.oculus.panelapp.people.views.actions.PeopleUserAction
    public void performAction(@NotNull PeopleTabletPanelApp panelApp, @NotNull Context context, @NotNull PeopleUserActionHandler cb) {
        PerformActionCallback performActionCallback;
        C2PO.A0L(panelApp, 0, cb);
        SocialUser socialUser = this.user;
        C2PO.A0K(socialUser, 0);
        String A06 = C2PO.A06(socialUser);
        if (A06.length() == 0 || (performActionCallback = this.performActionCallback) == null) {
            cb.onError("Could not add user to call");
            return;
        }
        performActionCallback.addToCall(A06);
        cb.onSuccess();
        MessengerCallLaunchHelper.openActiveCall(panelApp, SourceConstants.FB_PEOPLE_MESSENGER_ADD_TO_CALL_WITH_BUTTON, this.returnRoute, null, MessengerCallLaunchHelper.CallApp.MESSENGER_CALL_APP);
    }

    @Override // com.oculus.panelapp.people.views.actions.PeopleUserAction
    @NotNull
    public ClickEventButtonId getButtonId() {
        return this.buttonId;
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
        return this.type;
    }

    public AddToCall(@NotNull SocialUser socialUser, @NotNull SystemUXRoute systemUXRoute, @Nullable PerformActionCallback performActionCallback) {
        C2PO.A0O(socialUser, systemUXRoute);
        this.user = socialUser;
        this.returnRoute = systemUXRoute;
        this.performActionCallback = performActionCallback;
        this.type = PeopleUserActionType.FB_MESSENGER_ADD_TO_CALL;
        this.buttonId = ClickEventButtonId.PEOPLE_TAB_USER_CARD_ADD_MESSENGER_CALL;
    }
}
