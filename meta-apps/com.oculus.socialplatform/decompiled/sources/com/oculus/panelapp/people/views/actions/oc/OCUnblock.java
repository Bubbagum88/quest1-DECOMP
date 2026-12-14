package com.oculus.panelapp.people.views.actions.oc;

import android.content.Context;
import androidx.annotation.VisibleForTesting;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.horizoncontent.horizon.HorizonContentProviderHelper;
import com.oculus.horizoncontent.social.SocialUser;
import com.oculus.panelapp.people.PeopleTabletPanelApp;
import com.oculus.panelapp.people.views.PeopleUserAdapterItem;
import com.oculus.panelapp.people.views.actions.PeopleUserAction;
import com.oculus.panelapp.people.views.actions.PeopleUserActionHandler;
import com.oculus.panelapp.people.views.actions.PeopleUserActionType;
import kotlin.AnonymousClass001;
import kotlin.C1Gf;
import kotlin.C2PO;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000X\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\u0018\u0000  2\u00020\u0001:\u0001 B\u000f\b\u0016\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0005¢\u0006\u0002\u0010\u0006J \u0010\u0016\u001a\u00020\u00172\u0006\u0010\u0018\u001a\u00020\u00192\u0006\u0010\u001a\u001a\u00020\u001b2\u0006\u0010\u001c\u001a\u00020\u001dH\u0016J\u001a\u0010\u001e\u001a\u00020\u00172\b\u0010\u001a\u001a\u0004\u0018\u00010\u001b2\u0006\u0010\u001c\u001a\u00020\u001fH\u0007R\u0014\u0010\u0007\u001a\u00020\b8VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\t\u0010\nR\u0014\u0010\u000b\u001a\u00020\f8VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\u000b\u0010\rR\u0014\u0010\u000e\u001a\u00020\u000f8VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\u0010\u0010\u0011R\u0014\u0010\u0012\u001a\u00020\u00138VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\u0014\u0010\u0015R\u000e\u0010\u0002\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006!"}, d2 = {"Lcom/oculus/panelapp/people/views/actions/oc/OCUnblock;", "Lcom/oculus/panelapp/people/views/actions/PeopleUserAction;", "user", "Lcom/oculus/panelapp/people/views/PeopleUserAdapterItem;", "(Lcom/oculus/panelapp/people/views/PeopleUserAdapterItem;)V", "Lcom/oculus/horizoncontent/social/SocialUser;", "(Lcom/oculus/horizoncontent/social/SocialUser;)V", "buttonId", "Lcom/oculus/common/messengervrlogger/ClickEventButtonId;", "getButtonId", "()Lcom/oculus/common/messengervrlogger/ClickEventButtonId;", "isRelevant", "", "()Z", "targetUserId", "", "getTargetUserId", "()Ljava/lang/String;", "type", "Lcom/oculus/panelapp/people/views/actions/PeopleUserActionType;", "getType", "()Lcom/oculus/panelapp/people/views/actions/PeopleUserActionType;", "performAction", "", "panelApp", "Lcom/oculus/panelapp/people/PeopleTabletPanelApp;", "context", "Landroid/content/Context;", "cb", "Lcom/oculus/panelapp/people/views/actions/PeopleUserActionHandler;", "sendUnblockRequest", "Lcom/oculus/horizoncontent/horizon/HorizonContentProviderHelper$UnblockUserCallback;", "Companion", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class OCUnblock extends PeopleUserAction {

    @NotNull
    public static final String TAG = C2PO.A07(OCUnblock.class);

    @NotNull
    public final SocialUser user;

    public OCUnblock(@NotNull SocialUser socialUser) {
        C2PO.A0K(socialUser, 1);
        this.user = socialUser;
    }

    @Override // com.oculus.panelapp.people.views.actions.PeopleUserAction
    public void performAction(@NotNull final PeopleTabletPanelApp panelApp, @NotNull Context context, @NotNull final PeopleUserActionHandler cb) {
        C2PO.A0K(panelApp, 0);
        C2PO.A0O(context, cb);
        sendUnblockRequest(context, new HorizonContentProviderHelper.UnblockUserCallback() { // from class: com.oculus.panelapp.people.views.actions.oc.OCUnblock$performAction$1
            @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.BaseCallback
            public void onError() {
                C1Gf.A0Y(PeopleUserActionHandler.this);
                panelApp.getNotificationHelper().toastErrorUnblockRequest(OCUnblock.TAG);
            }

            @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.UnblockUserCallback
            public void onSuccess(@NotNull String userId) {
                PeopleUserActionHandler.this.onSuccess();
                panelApp.getNotificationHelper().toastSentUnblockRequest(OCUnblock.TAG, this.user.getDisplayName());
            }
        });
    }

    @VisibleForTesting
    public final void sendUnblockRequest(@Nullable final Context context, @NotNull final HorizonContentProviderHelper.UnblockUserCallback cb) {
        C2PO.A0K(cb, 1);
        HorizonContentProviderHelper.getBlockedUserId(context, getTargetUserId(), new HorizonContentProviderHelper.GetBlockedUserIdCallback() { // from class: com.oculus.panelapp.people.views.actions.oc.OCUnblock$sendUnblockRequest$1
            @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.GetBlockedUserIdCallback
            public void onSuccess(@NotNull String blockedId) {
                C2PO.A0K(blockedId, 0);
                HorizonContentProviderHelper.unblockUser(context, blockedId, cb);
            }

            @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.BaseCallback
            public void onError() {
                cb.onError();
            }
        });
    }

    @Override // com.oculus.panelapp.people.views.actions.PeopleUserAction
    @NotNull
    public ClickEventButtonId getButtonId() {
        return ClickEventButtonId.PEOPLE_TAB_USER_CARD_UNBLOCK;
    }

    @Override // com.oculus.panelapp.people.views.actions.PeopleUserAction
    @NotNull
    public String getTargetUserId() {
        return C2PO.A06(this.user);
    }

    @Override // com.oculus.panelapp.people.views.actions.PeopleUserAction
    @NotNull
    public PeopleUserActionType getType() {
        return PeopleUserActionType.UNBLOCK;
    }

    @Override // com.oculus.panelapp.people.views.actions.PeopleUserAction
    /* renamed from: isRelevant */
    public boolean getIsRelevant() {
        return AnonymousClass001.A1Z(this.user.mUserType, SocialUser.UserRowType.BLOCKED_USER);
    }

    /* JADX WARN: 'this' call moved to the top of the method (can break code semantics) */
    public OCUnblock(@NotNull PeopleUserAdapterItem peopleUserAdapterItem) {
        this(peopleUserAdapterItem.user);
        C2PO.A0K(peopleUserAdapterItem, 1);
    }
}
