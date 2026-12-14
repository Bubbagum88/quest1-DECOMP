package com.oculus.panelapp.socialandroidbackpanel.actions;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.panelapp.socialandroidbackpanel.SocialAndroidBackPanelApp;
import com.oculus.panelapp.socialandroidbackpanel.actions.BackPanelUserAction;
import com.oculus.panelapp.socialandroidbackpanel.graphql.ApplicationInvitesQueryHelper;
import com.oculus.panelapp.socialandroidbackpanel.views.application_invites.ApplicationInvitesLogger;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class ResendInviteAction extends BackPanelUserAction {
    public ApplicationInvitesQueryHelper.MutationResponseCallback mCallback;
    public String mRecipient;

    @Override // com.oculus.panelapp.socialandroidbackpanel.actions.BackPanelUserAction
    public void execute(final SocialAndroidBackPanelApp socialAndroidBackPanelApp, final Context context, final ApplicationInvitesLogger applicationInvitesLogger) {
        ApplicationInvitesQueryHelper.MutationResponseCallback mutationResponseCallback = this.mCallback;
        String str = this.mRecipient;
        final BackPanelUserAction.AnonymousClass1 anonymousClass1 = new BackPanelUserAction.AnonymousClass1(applicationInvitesLogger.getResendInviteMutationCallback(str), mutationResponseCallback);
        new CancelInviteAction(str, new ApplicationInvitesQueryHelper.MutationResponseCallback() { // from class: com.oculus.panelapp.socialandroidbackpanel.actions.ResendInviteAction.1
            @Override // com.oculus.panelapp.socialandroidbackpanel.graphql.ApplicationInvitesQueryHelper.FailureCallback
            public void onFailure(String str2) {
                anonymousClass1.onFailure(str2);
            }

            @Override // com.oculus.panelapp.socialandroidbackpanel.graphql.ApplicationInvitesQueryHelper.MutationResponseCallback
            public void onSuccess(String str2) {
                new InviteAction(ResendInviteAction.this.mRecipient, anonymousClass1).execute(socialAndroidBackPanelApp, context, applicationInvitesLogger);
            }
        }).execute(socialAndroidBackPanelApp, context, applicationInvitesLogger);
    }

    @Override // com.oculus.panelapp.socialandroidbackpanel.actions.BackPanelUserAction
    public BackPanelUserActionType getType() {
        return BackPanelUserActionType.RESEND_INVITE;
    }

    public ResendInviteAction(String str, ApplicationInvitesQueryHelper.MutationResponseCallback mutationResponseCallback) {
        this.mRecipient = str;
        this.mCallback = mutationResponseCallback;
    }
}
