package com.oculus.panelapp.people.views.actions.oc;

import android.content.Context;
import android.util.Log;
import androidx.annotation.VisibleForTesting;
import com.google.common.collect.ImmutableList;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.follow.util.FriendToFollowerUtils;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC;
import com.oculus.common.socialtablet.parties.PartyNotificationHelper;
import com.oculus.common.socialtablet.util.SocialToaster;
import com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileFollowStatus;
import com.oculus.horizoncontent.horizon.HorizonContentProviderHelper;
import com.oculus.horizoncontent.social.SocialUser;
import com.oculus.panelapp.people.PeopleTabletPanelApp;
import com.oculus.panelapp.people.model.IViewerSocialParty;
import com.oculus.panelapp.people.views.actions.PeopleUserAction;
import com.oculus.panelapp.people.views.actions.PeopleUserActionHandler;
import com.oculus.panelapp.people.views.actions.PeopleUserActionType;
import com.oculus.socialplatform.R;
import java.util.List;
import kotlin.C1Gf;
import kotlin.C2PO;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000`\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010 \n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\u0018\u0000 #2\u00020\u0001:\u0001#B\u001d\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0007¢\u0006\u0002\u0010\bJ6\u0010\u0018\u001a\u00020\u00192\b\u0010\u0006\u001a\u0004\u0018\u00010\u00072\u000e\u0010\u001a\u001a\n\u0012\u0004\u0012\u00020\u0011\u0018\u00010\u001b2\b\u0010\u001c\u001a\u0004\u0018\u00010\u00112\b\u0010\u001d\u001a\u0004\u0018\u00010\u001eH\u0007J \u0010\u001f\u001a\u00020\u00192\u0006\u0010 \u001a\u00020!2\u0006\u0010\u0006\u001a\u00020\u00072\u0006\u0010\u001d\u001a\u00020\"H\u0016R\u0014\u0010\t\u001a\u00020\n8VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\u000b\u0010\fR\u000e\u0010\u0006\u001a\u00020\u0007X\u0082\u0004¢\u0006\u0002\n\u0000R\u0014\u0010\r\u001a\u00020\u000e8VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\r\u0010\u000fR\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000R\u0014\u0010\u0010\u001a\u00020\u00118VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\u0012\u0010\u0013R\u0014\u0010\u0014\u001a\u00020\u00158VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\u0016\u0010\u0017R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006$"}, d2 = {"Lcom/oculus/panelapp/people/views/actions/oc/OCAddToParty;", "Lcom/oculus/panelapp/people/views/actions/PeopleUserAction;", "user", "Lcom/oculus/horizoncontent/social/SocialUser;", "party", "Lcom/oculus/panelapp/people/model/IViewerSocialParty;", "context", "Landroid/content/Context;", "(Lcom/oculus/horizoncontent/social/SocialUser;Lcom/oculus/panelapp/people/model/IViewerSocialParty;Landroid/content/Context;)V", "buttonId", "Lcom/oculus/common/messengervrlogger/ClickEventButtonId;", "getButtonId", "()Lcom/oculus/common/messengervrlogger/ClickEventButtonId;", "isRelevant", "", "()Z", "targetUserId", "", "getTargetUserId", "()Ljava/lang/String;", "type", "Lcom/oculus/panelapp/people/views/actions/PeopleUserActionType;", "getType", "()Lcom/oculus/panelapp/people/views/actions/PeopleUserActionType;", "inviteUsersToParty", "", "users", "", "partyID", "cb", "Lcom/oculus/horizoncontent/horizon/HorizonContentProviderHelper$MultipleIDCallback;", "performAction", "panelApp", "Lcom/oculus/panelapp/people/PeopleTabletPanelApp;", "Lcom/oculus/panelapp/people/views/actions/PeopleUserActionHandler;", "Companion", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class OCAddToParty extends PeopleUserAction {

    @NotNull
    public static final String TAG = C2PO.A07(OCAddToParty.class);

    @NotNull
    public final Context context;

    @NotNull
    public final IViewerSocialParty party;

    @NotNull
    public final SocialUser user;

    @Override // com.oculus.panelapp.people.views.actions.PeopleUserAction
    public void performAction(@NotNull final PeopleTabletPanelApp panelApp, @NotNull final Context context, @NotNull final PeopleUserActionHandler cb) {
        C2PO.A0K(panelApp, 0);
        C2PO.A0O(context, cb);
        if (this.party.getIsFull()) {
            PartyNotificationHelper.getSingleton().sendViewerPartyFullToast(context, "oc_invite_to_party_full");
            cb.onError("oc_invite_to_party_full");
        } else {
            SocialUser socialUser = this.user;
            C2PO.A0K(socialUser, 0);
            HorizonContentProviderHelper.inviteUsersToParty(context, ImmutableList.A06(C2PO.A06(socialUser)), this.party.getId(), new HorizonContentProviderHelper.MultipleIDCallback() { // from class: com.oculus.panelapp.people.views.actions.oc.OCAddToParty$performAction$1
                @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.BaseCallback
                public void onError() {
                    Context context2 = context;
                    String string = context2.getResources().getString(R.string.people_tablet_invite_failed);
                    String str = OCAddToParty.TAG;
                    SocialToaster.showErrorToast(context2, "oculus_mobile_social_party_invite_error", string, str);
                    C1Gf.A0Y(cb);
                    Log.e(str, "Error inviting user to party");
                }

                @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.MultipleIDCallback
                public void onSuccess(@NotNull List<String> ids) {
                    PeopleTabletPanelApp.this.getCurrentPartyFetcher().addUserToInvitedList(this.user);
                    cb.onSuccess();
                    if (DeviceConfigHelper.getBoolean(context, DeviceConfigSocialPlatformMC.MIGRATE_PARTY_UPDATE_NOTIF_TO_SP)) {
                        return;
                    }
                    PartyNotificationHelper singleton = PartyNotificationHelper.getSingleton();
                    Context context2 = context;
                    String displayName = this.user.getDisplayName();
                    if (displayName == null) {
                        displayName = "";
                    }
                    singleton.sendOCInviteSentConfirmationToast(context2, "oc_party_invite_sent", displayName);
                }
            });
        }
    }

    @Override // com.oculus.panelapp.people.views.actions.PeopleUserAction
    @NotNull
    public ClickEventButtonId getButtonId() {
        return ClickEventButtonId.PEOPLE_TAB_USER_CARD_INVITE_TO_PARTY;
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
        return PeopleUserActionType.INVITE_TO_PARTY;
    }

    @Override // com.oculus.panelapp.people.views.actions.PeopleUserAction
    /* renamed from: isRelevant */
    public boolean getIsRelevant() {
        return !FriendToFollowerUtils.isFollowModelEnabled(this.context) || this.user.mFollowStatus == GraphQLXOCHorizonProfileFollowStatus.FOLLOWS_EACH_OTHER;
    }

    public OCAddToParty(@NotNull SocialUser socialUser, @NotNull IViewerSocialParty iViewerSocialParty, @NotNull Context context) {
        C2PO.A0O(socialUser, iViewerSocialParty);
        C2PO.A0K(context, 3);
        this.user = socialUser;
        this.party = iViewerSocialParty;
        this.context = context;
    }

    @VisibleForTesting
    public final void inviteUsersToParty(@Nullable Context context, @Nullable List<String> users, @Nullable String partyID, @Nullable HorizonContentProviderHelper.MultipleIDCallback cb) {
        HorizonContentProviderHelper.inviteUsersToParty(context, users, partyID, cb);
    }
}
