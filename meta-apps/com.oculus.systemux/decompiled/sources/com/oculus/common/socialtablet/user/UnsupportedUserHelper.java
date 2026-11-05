package com.oculus.common.socialtablet.user;

import android.content.Context;
import android.net.Uri;
import android.util.Log;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC;
import com.oculus.panelapp.profile.SocialBundleConstants;
import com.oculus.socialdialogs.SocialActionDialogs;
import com.oculus.systemdialog.DialogDefinitionBase;
import com.oculus.systemdialog.DialogManager;
import com.oculus.systemdialog.DialogResult;
import com.oculus.systemdialog.DialogResultHandler;
import com.oculus.vrshell.SystemUXRoute;
import com.oculus.vrshell.panels.AndroidPanelApp;
import io.reactivex.Maybe;
import io.reactivex.functions.Predicate;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class UnsupportedUserHelper {
    private static final String TAG = LoggingUtil.tag(UnsupportedUserHelper.class);
    private final Context mContext;
    private final DialogManager mDialogManager;
    private final AndroidPanelApp mPanelApp;

    public UnsupportedUserHelper(AndroidPanelApp androidPanelApp, Context context, DialogManager dialogManager) {
        this.mPanelApp = androidPanelApp;
        this.mContext = context;
        this.mDialogManager = dialogManager;
    }

    public Maybe<AccountType> maybeRedirectUnsupportedUser(final String str, final String str2) {
        return createAccountTypeChecker().queryAccountType().filter(new Predicate() { // from class: com.oculus.common.socialtablet.user.-$$Lambda$UnsupportedUserHelper$qJCPUc4usGw9BnRit7p-ZJohuOc
            @Override // io.reactivex.functions.Predicate
            public final boolean test(Object obj) {
                return this.f$0.lambda$maybeRedirectUnsupportedUser$0$UnsupportedUserHelper(str, str2, (AccountType) obj);
            }
        });
    }

    public /* synthetic */ boolean lambda$maybeRedirectUnsupportedUser$0$UnsupportedUserHelper(String str, String str2, AccountType accountType) throws Exception {
        if (isSimileSocialUpsellEnabled()) {
            return checkMetaAccountUpsell(accountType);
        }
        return checkLegacyAccountUpsell(accountType, str, str2);
    }

    private boolean checkMetaAccountUpsell(AccountType accountType) {
        if (accountType.isSupportedBySocialPlatform && AccountType.UNIFIED != accountType) {
            return true;
        }
        Log.w(TAG, "Showing Meta upsell dialog for account type " + accountType);
        DialogDefinitionBase metaAccountMigrationDialog = SocialActionDialogs.getMetaAccountMigrationDialog(this.mContext);
        metaAccountMigrationDialog.setDialogResultHandler(new DialogResultHandler() { // from class: com.oculus.common.socialtablet.user.-$$Lambda$UnsupportedUserHelper$y9sjdf6NSQnllVYxI-Me6Go5zPc
            @Override // com.oculus.systemdialog.DialogResultHandler
            public final boolean handleDialogResult(DialogResult dialogResult) {
                return this.f$0.lambda$checkMetaAccountUpsell$1$UnsupportedUserHelper(dialogResult);
            }
        });
        this.mDialogManager.showDialog(metaAccountMigrationDialog);
        return false;
    }

    public /* synthetic */ boolean lambda$checkMetaAccountUpsell$1$UnsupportedUserHelper(DialogResult dialogResult) {
        this.mPanelApp.getCommandChannel().launch(SystemUXRoute.HOME.path(), "");
        return true;
    }

    private boolean checkLegacyAccountUpsell(AccountType accountType, String str, String str2) {
        if (accountType.isSupportedBySocialPlatform) {
            return true;
        }
        launchLegacyUserRoute(getFBUnlinkedUserUpsellRoute(str, str2));
        return false;
    }

    private void launchLegacyUserRoute(String str) {
        String strPath = SystemUXRoute.SOCIAL.path();
        Log.i(TAG, "actionNavigate - App:  " + strPath + ", Uri:  " + str);
        this.mPanelApp.getCommandChannel().launch(strPath, str);
    }

    private static String getFBUnlinkedUserUpsellRoute(String str, String str2) {
        return new Uri.Builder().encodedPath("/fb-connect/").appendPath(str).appendQueryParameter("action", str2).appendQueryParameter("container", str).appendQueryParameter("entrypoint", str).appendQueryParameter("mustInteract", SocialBundleConstants.FB_UPSELL_MUST_INTERACT).appendQueryParameter("product", "messenger_vr").build().toString();
    }

    @VisibleForTesting
    boolean isSimileSocialUpsellEnabled() {
        boolean z = DeviceConfigHelper.getBoolean(this.mContext, DeviceConfigSocialPlatformMC.SIMILE_RELEASE_FEATURES);
        if (z) {
            Log.w(TAG, "Meta upsell enabled");
        }
        return z;
    }

    @VisibleForTesting
    AccountTypeChecker createAccountTypeChecker() {
        return new AccountTypeChecker(this.mContext);
    }
}
