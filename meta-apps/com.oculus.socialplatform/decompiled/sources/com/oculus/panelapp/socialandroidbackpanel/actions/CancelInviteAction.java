package com.oculus.panelapp.socialandroidbackpanel.actions;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.panelapp.socialandroidbackpanel.SocialAndroidBackPanelApp;
import com.oculus.panelapp.socialandroidbackpanel.actions.BackPanelUserAction;
import com.oculus.panelapp.socialandroidbackpanel.graphql.ApplicationInvitesQueryHelper;
import com.oculus.panelapp.socialandroidbackpanel.views.application_invites.ApplicationInvitesLogger;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class CancelInviteAction extends BackPanelUserAction {
    public ApplicationInvitesQueryHelper.MutationResponseCallback mCallback;
    public String mRecipient;

    @Override // com.oculus.panelapp.socialandroidbackpanel.actions.BackPanelUserAction
    public void execute(SocialAndroidBackPanelApp socialAndroidBackPanelApp, Context context, ApplicationInvitesLogger applicationInvitesLogger) {
        ApplicationInvitesQueryHelper.cancelInvites(socialAndroidBackPanelApp.mGraphQLExecutor, new BackPanelUserAction.AnonymousClass1(applicationInvitesLogger.getCancelInvitesMutationCallback(this.mRecipient), this.mCallback), socialAndroidBackPanelApp.getOCViewerID(), this.mRecipient);
    }

    @Override // com.oculus.panelapp.socialandroidbackpanel.actions.BackPanelUserAction
    public BackPanelUserActionType getType() {
        return BackPanelUserActionType.CANCEL_INVITE;
    }

    public CancelInviteAction(String str, ApplicationInvitesQueryHelper.MutationResponseCallback mutationResponseCallback) {
        this.mRecipient = str;
        this.mCallback = mutationResponseCallback;
    }
}
