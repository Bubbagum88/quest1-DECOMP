package com.oculus.panelapp.parties.views.actions;

import android.content.Context;
import androidx.annotation.NonNull;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.horizoncontent.social.SocialUser;
import com.oculus.panelapp.parties.PartiesTabletPanelApp;
import com.oculus.panelapp.parties.views.PartyUserCardAdapterItem;
import com.oculus.panelapp.socialandroidbackpanel.graphql.ApplicationInvitesQueryHelper;
import com.oculus.vrshell.SystemUXRoute;
import kotlin.C1Gc;
import kotlin.C1Ge;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class Report extends PartyAction {
    public static final String TAG = LoggingUtil.tag(Report.class);
    public PartiesTabletPanelApp mPanelApp;
    public SocialUser mUser;

    @Override // com.oculus.panelapp.parties.views.actions.PartyAction
    public PartyActionType getType() {
        return PartyActionType.REPORT;
    }

    @Override // com.oculus.panelapp.parties.views.actions.PartyAction
    public boolean isRelevant() {
        SocialUser.UserRowType userRowType;
        SocialUser socialUser = this.mUser;
        return (socialUser == null || (userRowType = socialUser.mUserType) == SocialUser.UserRowType.PARTY_CONTROLS || userRowType == SocialUser.UserRowType.BLOCKED_USER || userRowType == SocialUser.UserRowType.BLOCKED_INVITED) ? false : true;
    }

    @Override // com.oculus.panelapp.parties.views.actions.PartyAction
    public void performAction(Context context, PartyActionHandler partyActionHandler) {
        if (this.mUser != null) {
            this.mPanelApp.actionNavigate(SystemUXRoute.BLOCKANDREPORT, C1Gc.A0H(C1Ge.A0C().encodedPath("com.oculus.vrshell"), ApplicationInvitesQueryHelper.SDK_USER_ID_PARAM, this.mUser.getDisplayProfileID()).toString());
        }
    }

    public Report(@NonNull PartyUserCardAdapterItem partyUserCardAdapterItem, PartiesTabletPanelApp partiesTabletPanelApp) {
        this.mUser = partyUserCardAdapterItem.user;
        this.mPanelApp = partiesTabletPanelApp;
    }
}
