package com.oculus.panelapp.socialandroidbackpanel.actions;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.executor.GraphQLExecutor;
import com.oculus.panelapp.socialandroidbackpanel.SocialAndroidBackPanelApp;
import com.oculus.panelapp.socialandroidbackpanel.actions.BackPanelUserAction;
import com.oculus.panelapp.socialandroidbackpanel.graphql.ApplicationInviteSource;
import com.oculus.panelapp.socialandroidbackpanel.graphql.ApplicationInvitesQueryHelper;
import com.oculus.panelapp.socialandroidbackpanel.graphql.DeeplinkTarget;
import com.oculus.panelapp.socialandroidbackpanel.views.application_invites.ApplicationInvitesLogger;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class InviteAction extends BackPanelUserAction {
    public ApplicationInvitesQueryHelper.MutationResponseCallback mCallback;
    public String mRecipient;

    @Override // com.oculus.panelapp.socialandroidbackpanel.actions.BackPanelUserAction
    public void execute(SocialAndroidBackPanelApp socialAndroidBackPanelApp, Context context, ApplicationInvitesLogger applicationInvitesLogger) {
        GraphQLExecutor graphQLExecutor = socialAndroidBackPanelApp.mGraphQLExecutor;
        String str = this.mRecipient;
        ApplicationInvitesQueryHelper.sendInvite(graphQLExecutor, str, ApplicationInviteSource.INVITE_PANEL, new BackPanelUserAction.AnonymousClass1(applicationInvitesLogger.getInviteMutationCallback(str), this.mCallback));
    }

    @Override // com.oculus.panelapp.socialandroidbackpanel.actions.BackPanelUserAction
    public BackPanelUserActionType getType() {
        return BackPanelUserActionType.INVITE;
    }

    public InviteAction(String str, ApplicationInvitesQueryHelper.MutationResponseCallback mutationResponseCallback) {
        this.mRecipient = str;
        this.mCallback = mutationResponseCallback;
    }

    public void execute(SocialAndroidBackPanelApp socialAndroidBackPanelApp, ApplicationInvitesLogger applicationInvitesLogger, ApplicationInviteSource applicationInviteSource, DeeplinkTarget deeplinkTarget, String str) {
        GraphQLExecutor graphQLExecutor = socialAndroidBackPanelApp.mGraphQLExecutor;
        String str2 = this.mRecipient;
        ApplicationInvitesQueryHelper.sendInvite(graphQLExecutor, str2, applicationInviteSource, deeplinkTarget, str, new BackPanelUserAction.AnonymousClass1(applicationInvitesLogger.getInviteMutationCallback(str2), this.mCallback));
    }
}
