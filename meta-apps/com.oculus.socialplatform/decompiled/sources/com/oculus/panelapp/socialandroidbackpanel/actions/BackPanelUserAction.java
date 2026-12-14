package com.oculus.panelapp.socialandroidbackpanel.actions;

import android.content.Context;
import android.util.Log;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.panelapp.socialandroidbackpanel.SocialAndroidBackPanelApp;
import com.oculus.panelapp.socialandroidbackpanel.graphql.ApplicationInvitesQueryHelper;
import com.oculus.panelapp.socialandroidbackpanel.views.application_invites.ApplicationInvitesLogger;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public abstract class BackPanelUserAction {
    public static final String TAG = LoggingUtil.tag(BackPanelUserAction.class);

    /* renamed from: com.oculus.panelapp.socialandroidbackpanel.actions.BackPanelUserAction$1, reason: invalid class name */
    public class AnonymousClass1 implements ApplicationInvitesQueryHelper.MutationResponseCallback {
        public final /* synthetic */ ApplicationInvitesQueryHelper.MutationResponseCallback val$cb;
        public final /* synthetic */ ApplicationInvitesLogger.MutationLoggerCallback val$lcb;

        public AnonymousClass1(ApplicationInvitesLogger.MutationLoggerCallback mutationLoggerCallback, ApplicationInvitesQueryHelper.MutationResponseCallback mutationResponseCallback) {
            this.val$lcb = mutationLoggerCallback;
            this.val$cb = mutationResponseCallback;
        }

        @Override // com.oculus.panelapp.socialandroidbackpanel.graphql.ApplicationInvitesQueryHelper.FailureCallback
        public void onFailure(String str) {
            Log.e(BackPanelUserAction.TAG, str);
            this.val$lcb.logFailure(str, null);
            this.val$cb.onFailure(str);
        }

        @Override // com.oculus.panelapp.socialandroidbackpanel.graphql.ApplicationInvitesQueryHelper.MutationResponseCallback
        public void onSuccess(String str) {
            this.val$lcb.logSuccess(str);
            this.val$cb.onSuccess(str);
        }
    }

    public abstract void execute(SocialAndroidBackPanelApp socialAndroidBackPanelApp, Context context, ApplicationInvitesLogger applicationInvitesLogger);

    public abstract BackPanelUserActionType getType();

    public ApplicationInvitesQueryHelper.MutationResponseCallback combineLoggerCallbacks(ApplicationInvitesQueryHelper.MutationResponseCallback mutationResponseCallback, ApplicationInvitesLogger.MutationLoggerCallback mutationLoggerCallback) {
        return new AnonymousClass1(mutationLoggerCallback, mutationResponseCallback);
    }
}
