package com.oculus.panelapp.socialandroidbackpanel.actions;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.panelapp.socialandroidbackpanel.SocialAndroidBackPanelApp;
import com.oculus.panelapp.socialandroidbackpanel.graphql.ApplicationInvitesQueryHelper;
import com.oculus.panelapp.socialandroidbackpanel.views.application_invites.ApplicationInvitesLogger;
import com.oculus.vrshell.SystemUXRoute;
import kotlin.C1Gc;
import kotlin.C1Ge;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class ReportUserAction extends BackPanelUserAction {
    public String mUserid;

    @Override // com.oculus.panelapp.socialandroidbackpanel.actions.BackPanelUserAction
    public void execute(SocialAndroidBackPanelApp socialAndroidBackPanelApp, Context context, ApplicationInvitesLogger applicationInvitesLogger) {
        applicationInvitesLogger.logReportUserAction(this.mUserid);
        socialAndroidBackPanelApp.actionNavigate(SystemUXRoute.BLOCKANDREPORT, C1Gc.A0H(C1Ge.A0C().encodedPath("com.oculus.vrshell"), ApplicationInvitesQueryHelper.SDK_USER_ID_PARAM, this.mUserid).toString());
    }

    @Override // com.oculus.panelapp.socialandroidbackpanel.actions.BackPanelUserAction
    public BackPanelUserActionType getType() {
        return BackPanelUserActionType.REPORT;
    }

    public ReportUserAction(String str) {
        this.mUserid = str;
    }
}
