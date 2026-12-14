package com.oculus.panelapp.people.views.actions.oc;

import android.content.ContentValues;
import android.content.Context;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.horizoncontent.social.SocialUser;
import com.oculus.panelapp.people.PeopleTabletPanelApp;
import com.oculus.panelapp.people.views.actions.PeopleUserAction;
import com.oculus.panelapp.people.views.actions.PeopleUserActionHandler;
import com.oculus.panelapp.people.views.actions.PeopleUserActionType;
import com.oculus.socialplatform.provider.contract.SocialPlatformContent;
import com.oculus.vrshell.panels.telemetry.SourceConstants;
import kotlin.C03K;
import kotlin.C1Gc;
import kotlin.C2PO;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000L\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0010\u000e\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\u0018\u0000  2\u00020\u0001:\u0001 B\u001d\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0005¢\u0006\u0002\u0010\u0007J\u0010\u0010\u0016\u001a\u00020\u000f2\u0006\u0010\u0017\u001a\u00020\u0018H\u0002J \u0010\u0019\u001a\u00020\u001a2\u0006\u0010\u001b\u001a\u00020\u00182\u0006\u0010\u001c\u001a\u00020\u001d2\u0006\u0010\u001e\u001a\u00020\u001fH\u0016R\u0014\u0010\b\u001a\u00020\t8VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\n\u0010\u000bR\u000e\u0010\u0006\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000R\u0014\u0010\f\u001a\u00020\u00058VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\f\u0010\rR\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000R\u0014\u0010\u000e\u001a\u00020\u000f8VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\u0010\u0010\u0011R\u0014\u0010\u0012\u001a\u00020\u00138VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\u0014\u0010\u0015R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006!"}, d2 = {"Lcom/oculus/panelapp/people/views/actions/oc/OCJoinParty;", "Lcom/oculus/panelapp/people/views/actions/PeopleUserAction;", "user", "Lcom/oculus/horizoncontent/social/SocialUser;", "isViewerInvitedToParty", "", "isJoinPartyAsPreviousUserEnabled", "(Lcom/oculus/horizoncontent/social/SocialUser;ZZ)V", "buttonId", "Lcom/oculus/common/messengervrlogger/ClickEventButtonId;", "getButtonId", "()Lcom/oculus/common/messengervrlogger/ClickEventButtonId;", "isRelevant", "()Z", "targetUserId", "", "getTargetUserId", "()Ljava/lang/String;", "type", "Lcom/oculus/panelapp/people/views/actions/PeopleUserActionType;", "getType", "()Lcom/oculus/panelapp/people/views/actions/PeopleUserActionType;", "getPeopleTabletTypeSourceConstant", "panel", "Lcom/oculus/panelapp/people/PeopleTabletPanelApp;", "performAction", "", "panelApp", "context", "Landroid/content/Context;", "cb", "Lcom/oculus/panelapp/people/views/actions/PeopleUserActionHandler;", "Companion", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class OCJoinParty extends PeopleUserAction {

    @NotNull
    public static final String TAG = C2PO.A07(OCJoinParty.class);
    public final boolean isJoinPartyAsPreviousUserEnabled;
    public final boolean isViewerInvitedToParty;

    @NotNull
    public final SocialUser user;

    public OCJoinParty(@NotNull SocialUser socialUser, boolean z, boolean z2) {
        C2PO.A0K(socialUser, 1);
        this.user = socialUser;
        this.isViewerInvitedToParty = z;
        this.isJoinPartyAsPreviousUserEnabled = z2;
    }

    private final String getPeopleTabletTypeSourceConstant(PeopleTabletPanelApp panel) {
        return SourceConstants.OC_PEOPLE_JOIN_PARTY_CARD;
    }

    @Override // com.oculus.panelapp.people.views.actions.PeopleUserAction
    public void performAction(@NotNull PeopleTabletPanelApp panelApp, @NotNull Context context, @NotNull PeopleUserActionHandler cb) {
        C2PO.A0K(panelApp, 0);
        C2PO.A0L(context, 1, cb);
        String str = this.user.mCurrentPartyID;
        if (str == null) {
            str = "";
        }
        ContentValues contentValues = new ContentValues();
        contentValues.put("party_id", str);
        contentValues.put("source", SourceConstants.OC_PEOPLE_JOIN_PARTY_CARD);
        try {
            if (context.getContentResolver().update(C1Gc.A0H(SocialPlatformContent.Parties3pApi.Updates.JOIN_PARTY.buildUpon(), "caller_package", context.getPackageName()), contentValues, null, null) == 1) {
                cb.onSuccess();
            } else {
                cb.onError(C03K.A05("Failed to send join party uri for party ", str));
            }
        } catch (SecurityException unused) {
            cb.onError(C03K.A05("Failed to send join party uri for party due to security exception for party", str));
        }
    }

    @Override // com.oculus.panelapp.people.views.actions.PeopleUserAction
    @NotNull
    public ClickEventButtonId getButtonId() {
        return ClickEventButtonId.PEOPLE_TAB_USER_CARD_JOIN_PARTY;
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
        return PeopleUserActionType.JOIN_PARTY;
    }

    @Override // com.oculus.panelapp.people.views.actions.PeopleUserAction
    /* renamed from: isRelevant */
    public boolean getIsRelevant() {
        boolean z = this.isJoinPartyAsPreviousUserEnabled;
        SocialUser socialUser = this.user;
        return z ? socialUser.canViewerJoinParty : socialUser.isInJoinableParty() || this.isViewerInvitedToParty;
    }
}
