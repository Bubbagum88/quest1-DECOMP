package com.oculus.panelapp.socialreauth.views;

import android.content.Context;
import android.content.res.Resources;
import android.text.Html;
import androidx.annotation.VisibleForTesting;
import com.oculus.common.fbaccountsmanager.MessengerVrAccountsContentProviderClient;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.messengervrlogger.MessengerVrLogger;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.socialplatform.R;
import com.oculus.systemdialog.DialogButtonText;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.systemdialog.DialogManager;
import com.oculus.systemdialog.DialogResult;
import com.oculus.systemdialog.DialogResultHandler;
import com.oculus.vrshell.SystemUXRoute;
import kotlin.C1Gf;

/* loaded from: classes2.dex */
public class SocialReauthNuxDialogManager {

    @VisibleForTesting
    public static final String CONTINUE = "continue";
    public static String TAG = LoggingUtil.tag(SocialReauthNuxDialogManager.class);
    public Context mContext;
    public DialogManager mDialogManager;

    @VisibleForTesting
    public MessengerVrLogger mMessengerVrLogger;

    @VisibleForTesting
    public NavigateCallback mNavigateCallback;

    @VisibleForTesting
    public Resources mResources;

    public interface NavigateCallback {
        void navigate(SystemUXRoute systemUXRoute, String str);
    }

    public void destroy() {
        this.mMessengerVrLogger = null;
        this.mResources = null;
        this.mNavigateCallback = null;
    }

    @VisibleForTesting
    public String encodeHtmlString(String str) {
        return Html.toHtml(Html.fromHtml(str, 0), 0);
    }

    @VisibleForTesting
    public DialogDefinitionCustom constructDialog() {
        boolean A0f = C1Gf.A0f(this.mContext);
        Resources resources = this.mResources;
        int i = R.string.anytime_tablet_social_reauth_messenger_nux_dialog_unified_people_tab_info_body;
        if (A0f) {
            i = R.string.meta_quest_anytime_tablet_social_reauth_messenger_nux_dialog_unified_people_tab_info_body;
        }
        String string = resources.getString(i);
        DialogButtonText dialogButtonText = new DialogButtonText("continue", this.mResources.getString(R.string.anytime_tablet_social_reauth_messenger_nux_dialog_continue_btn));
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom("messenger_nux", this.mResources.getString(R.string.anytime_tablet_social_reauth_messenger_nux_dialog_title), Html.toHtml(Html.fromHtml(string, 0), 0));
        dialogDefinitionCustom.mDialogPrimaryButton = dialogButtonText;
        dialogDefinitionCustom.mDialogResultHandler = new DialogResultHandler() { // from class: com.oculus.panelapp.socialreauth.views.SocialReauthNuxDialogManager$$ExternalSyntheticLambda0
            @Override // com.oculus.systemdialog.DialogResultHandler
            public final boolean handleDialogResult(DialogResult dialogResult) {
                return SocialReauthNuxDialogManager.this.dialogResultHandler(dialogResult);
            }
        };
        return dialogDefinitionCustom;
    }

    @VisibleForTesting
    public boolean dialogResultHandler(DialogResult dialogResult) {
        if (!dialogResult.mDialogAction.equals("continue")) {
            return false;
        }
        handleButtonClick(this.mContext, ClickEventButtonId.REAUTH_NUX_DIALOG_CONTINUE, true, SystemUXRoute.AUI_MESSENGER, "");
        return true;
    }

    @VisibleForTesting
    public void handleButtonClick(Context context, ClickEventButtonId clickEventButtonId, boolean z, SystemUXRoute systemUXRoute, String str) {
        this.mMessengerVrLogger.logButtonClick(clickEventButtonId, SurfaceType.REAUTH_NUX_DIALOG);
        if (z) {
            MessengerVrAccountsContentProviderClient.setHasSeenNewUserAuthenticationDialog(context, true);
        }
        if (systemUXRoute != null) {
            this.mNavigateCallback.navigate(systemUXRoute, str);
        }
    }

    public boolean maybeShowNuxDialog(boolean z) {
        if (!z) {
            return false;
        }
        this.mMessengerVrLogger.logImpression(SurfaceType.REAUTH_NUX_DIALOG);
        showNuxDialog();
        return true;
    }

    public SocialReauthNuxDialogManager(Context context, MessengerVrLogger messengerVrLogger, Resources resources, DialogManager dialogManager, NavigateCallback navigateCallback) {
        this.mContext = context;
        this.mMessengerVrLogger = messengerVrLogger;
        this.mResources = resources;
        this.mNavigateCallback = navigateCallback;
        this.mDialogManager = dialogManager;
    }

    @VisibleForTesting
    public void showNuxDialog() {
        this.mDialogManager.showDialog(constructDialog());
    }
}
