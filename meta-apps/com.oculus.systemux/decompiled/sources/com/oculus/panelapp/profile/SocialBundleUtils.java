package com.oculus.panelapp.profile;

import android.content.Context;
import android.net.Uri;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.socialtablet.user.SimileAccountUtil;
import com.oculus.horizoncontent.user.LinkedAccountsInfo;
import com.oculus.socialdialogs.SocialActionDialogs;
import com.oculus.vrshell.SystemUXRoute;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SocialBundleUtils {
    public static void ShowUpsell(ProfilePanelApp profilePanelApp, UpsellLoggingParameters upsellLoggingParameters) {
        profilePanelApp.actionNavigate(SystemUXRoute.SOCIAL, getUpsellRoute(upsellLoggingParameters));
    }

    public static void showSimileMigrationUpsell(ProfilePanelApp profilePanelApp) {
        profilePanelApp.getDialogManager().showDialog(SocialActionDialogs.getMetaAccountMigrationDialog(profilePanelApp.getContext()));
    }

    public static void PerformActionIfLinked(ProfilePanelApp profilePanelApp, LinkedAccountsInfo linkedAccountsInfo, Runnable runnable, UpsellLoggingParameters upsellLoggingParameters) {
        Context context = profilePanelApp.getContext();
        if (SimileAccountUtil.isSimileAccount(context)) {
            runnable.run();
            return;
        }
        if (ProfileUtils.isSimileSocialUpsellEnabled(context)) {
            if (linkedAccountsInfo.isFbLinked() || linkedAccountsInfo.isInsufficientTerms()) {
                profilePanelApp.actionNavigate(SystemUXRoute.HOME, "");
                return;
            } else {
                showSimileMigrationUpsell(profilePanelApp);
                return;
            }
        }
        if (linkedAccountsInfo.isFbLinked()) {
            runnable.run();
        } else if (linkedAccountsInfo.isInsufficientTerms()) {
            profilePanelApp.actionNavigate(SystemUXRoute.SOCIAL, "");
        } else {
            ShowUpsell(profilePanelApp, upsellLoggingParameters);
        }
    }

    private static String getUpsellRoute(UpsellLoggingParameters upsellLoggingParameters) {
        return new Uri.Builder().encodedPath("/fb-connect/").appendPath(upsellLoggingParameters.mSource).appendQueryParameter("action", upsellLoggingParameters.mAction).appendQueryParameter("container", upsellLoggingParameters.mContainer).appendQueryParameter("entrypoint", upsellLoggingParameters.mEntryPoint).appendQueryParameter("mustInteract", upsellLoggingParameters.mMustInteract).appendQueryParameter("product", upsellLoggingParameters.mProduct).build().toString();
    }
}
