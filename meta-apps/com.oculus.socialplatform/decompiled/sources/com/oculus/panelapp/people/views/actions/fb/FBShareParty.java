package com.oculus.panelapp.people.views.actions.fb;

import android.content.Context;
import android.util.Log;
import androidx.annotation.VisibleForTesting;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.socialtablet.parties.PartyNotificationHelper;
import com.oculus.horizoncontent.horizon.HorizonContentProviderHelper;
import com.oculus.panelapp.people.PeopleTabletPanelApp;
import com.oculus.panelapp.people.views.PeopleUserAdapterItem;
import com.oculus.panelapp.people.views.actions.PeopleUserAction;
import com.oculus.panelapp.people.views.actions.PeopleUserActionHandler;
import com.oculus.panelapp.people.views.actions.PeopleUserActionType;
import java.util.HashMap;
import java.util.Map;
import kotlin.AnonymousClass001;
import kotlin.C1Gf;
import kotlin.C2PO;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000V\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0010\u000e\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010$\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\u0018\u0000 !2\u00020\u0001:\u0001!B\u0015\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005¢\u0006\u0002\u0010\u0006J,\u0010\u0015\u001a\u00020\u00162\u0006\u0010\u0017\u001a\u00020\u00182\u0012\u0010\u0019\u001a\u000e\u0012\u0004\u0012\u00020\u000e\u0012\u0004\u0012\u00020\u000e0\u001a2\u0006\u0010\u001b\u001a\u00020\u001cH\u0007J \u0010\u001d\u001a\u00020\u00162\u0006\u0010\u001e\u001a\u00020\u001f2\u0006\u0010\u0017\u001a\u00020\u00182\u0006\u0010\u001b\u001a\u00020 H\u0016R\u0014\u0010\u0007\u001a\u00020\bX\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\b\t\u0010\nR\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000R\u0014\u0010\u000b\u001a\u00020\u0005X\u0096D¢\u0006\b\n\u0000\u001a\u0004\b\u000b\u0010\fR\u0014\u0010\r\u001a\u00020\u000e8VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\u000f\u0010\u0010R\u0014\u0010\u0011\u001a\u00020\u0012X\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u0013\u0010\u0014R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\""}, d2 = {"Lcom/oculus/panelapp/people/views/actions/fb/FBShareParty;", "Lcom/oculus/panelapp/people/views/actions/PeopleUserAction;", "user", "Lcom/oculus/panelapp/people/views/PeopleUserAdapterItem;", "hasLinkSharing", "", "(Lcom/oculus/panelapp/people/views/PeopleUserAdapterItem;Z)V", "buttonId", "Lcom/oculus/common/messengervrlogger/ClickEventButtonId;", "getButtonId", "()Lcom/oculus/common/messengervrlogger/ClickEventButtonId;", "isRelevant", "()Z", "targetUserId", "", "getTargetUserId", "()Ljava/lang/String;", "type", "Lcom/oculus/panelapp/people/views/actions/PeopleUserActionType;", "getType", "()Lcom/oculus/panelapp/people/views/actions/PeopleUserActionType;", "createOrUpdateCustomParty", "", "context", "Landroid/content/Context;", "params", "", "cb", "Lcom/oculus/horizoncontent/horizon/HorizonContentProviderHelper$SingleIDCallback;", "performAction", "panelApp", "Lcom/oculus/panelapp/people/PeopleTabletPanelApp;", "Lcom/oculus/panelapp/people/views/actions/PeopleUserActionHandler;", "Companion", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class FBShareParty extends PeopleUserAction {
    public static final String TAG = LoggingUtil.tag(FBShareParty.class);

    @NotNull
    public final ClickEventButtonId buttonId;
    public final boolean hasLinkSharing;
    public final boolean isRelevant;

    @NotNull
    public final PeopleUserActionType type;

    @NotNull
    public final PeopleUserAdapterItem user;

    public FBShareParty(@NotNull PeopleUserAdapterItem peopleUserAdapterItem, boolean z) {
        C2PO.A0K(peopleUserAdapterItem, 1);
        this.user = peopleUserAdapterItem;
        this.hasLinkSharing = z;
        this.type = PeopleUserActionType.FB_SHARE_PARTY;
        this.isRelevant = true;
        this.buttonId = ClickEventButtonId.PEOPLE_TAB_USER_CARD_INVITE_TO_PARTY;
    }

    @VisibleForTesting
    public final void createOrUpdateCustomParty(@NotNull Context context, @NotNull Map<String, String> params, @NotNull HorizonContentProviderHelper.SingleIDCallback cb) {
        C2PO.A0K(context, 0);
        C2PO.A0O(params, cb);
        HorizonContentProviderHelper.createOrUpdateCustomParty(context, params, cb);
    }

    @Override // com.oculus.panelapp.people.views.actions.PeopleUserAction
    @NotNull
    public ClickEventButtonId getButtonId() {
        return this.buttonId;
    }

    @Override // com.oculus.panelapp.people.views.actions.PeopleUserAction
    @NotNull
    public String getTargetUserId() {
        PeopleUserAdapterItem peopleUserAdapterItem = this.user;
        C2PO.A0K(peopleUserAdapterItem, 0);
        return peopleUserAdapterItem.getTitle();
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

    @Override // com.oculus.panelapp.people.views.actions.PeopleUserAction
    public void performAction(@NotNull PeopleTabletPanelApp panelApp, @NotNull final Context context, @NotNull final PeopleUserActionHandler cb) {
        C2PO.A0O(context, cb);
        if (!this.hasLinkSharing) {
            PartyNotificationHelper.getSingleton().sendLinkSharingOffToast(context, "party_link_sharing_off");
            cb.onError("party_link_sharing_off");
            return;
        }
        HashMap A0p = AnonymousClass001.A0p();
        PeopleUserAdapterItem peopleUserAdapterItem = this.user;
        C2PO.A0K(peopleUserAdapterItem, 0);
        A0p.put("message_thread_key", peopleUserAdapterItem.getTitle());
        HorizonContentProviderHelper.createOrUpdateCustomParty(context, A0p, new HorizonContentProviderHelper.SingleIDCallback() { // from class: com.oculus.panelapp.people.views.actions.fb.FBShareParty$performAction$1
            @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.SingleIDCallback
            public void onSuccess(@NotNull String partyID) {
                C2PO.A0K(partyID, 0);
                PeopleUserActionHandler.this.onSuccess();
                String displayName = this.user.user.getDisplayName();
                if (displayName != null) {
                    PartyNotificationHelper.getSingleton().sendFBInviteSharedConfirmationToast(context, "oc_fb_party_link_sent", displayName);
                }
            }

            @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.BaseCallback
            public void onError() {
                C1Gf.A0Y(PeopleUserActionHandler.this);
                Log.e(FBShareParty.TAG, "Error adding thread to party");
            }
        });
    }
}
