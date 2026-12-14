package com.oculus.common.socialtablet.user;

import android.content.Context;
import android.util.Log;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC;
import com.oculus.socialdialogs.SocialActionDialogs;
import com.oculus.systemdialog.DialogDefinitionBase;
import com.oculus.systemdialog.DialogManager;
import com.oculus.systemdialog.DialogResult;
import com.oculus.systemdialog.DialogResultHandler;
import com.oculus.vrshell.SystemUXRoute;
import com.oculus.vrshell.panels.AndroidPanelApp;
import kotlin.AbstractC04140jt;
import kotlin.AbstractC04210k0;
import kotlin.AnonymousClass001;
import kotlin.C01230Bw;
import kotlin.C12U;
import kotlin.C13F;
import kotlin.C13L;
import kotlin.C1Gc;
import kotlin.C1Ge;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class UnsupportedUserHelper {
    public static final String TAG = LoggingUtil.tag(UnsupportedUserHelper.class);
    public final Context mContext;
    public final DialogManager mDialogManager;
    public final AndroidPanelApp mPanelApp;

    private boolean checkLegacyAccountUpsell(AccountType accountType, String str, String str2) {
        if (accountType.isSupportedBySocialPlatform) {
            return true;
        }
        launchLegacyUserRoute(getFBUnlinkedUserUpsellRoute(str, str2));
        return false;
    }

    private boolean checkMetaAccountUpsell(AccountType accountType) {
        if (accountType.isSupportedBySocialPlatform && AccountType.UNIFIED != accountType) {
            return true;
        }
        Log.w(TAG, AnonymousClass001.A0Y("Showing Meta upsell dialog for account type ", accountType));
        DialogDefinitionBase metaAccountMigrationDialog = SocialActionDialogs.getMetaAccountMigrationDialog(this.mContext);
        metaAccountMigrationDialog.mDialogResultHandler = new DialogResultHandler() { // from class: com.oculus.common.socialtablet.user.UnsupportedUserHelper$$ExternalSyntheticLambda0
            @Override // com.oculus.systemdialog.DialogResultHandler
            public final boolean handleDialogResult(DialogResult dialogResult) {
                return UnsupportedUserHelper.this.m136xe668f(dialogResult);
            }
        };
        this.mDialogManager.showDialog(metaAccountMigrationDialog);
        return false;
    }

    private void launchLegacyUserRoute(String str) {
        this.mPanelApp.mFrameCommandChannel.launch(SystemUXRoute.SOCIAL.path(), str);
    }

    @VisibleForTesting
    public AccountTypeChecker createAccountTypeChecker() {
        return new AccountTypeChecker(this.mContext);
    }

    @VisibleForTesting
    public boolean isSimileSocialUpsellEnabled() {
        boolean z = DeviceConfigHelper.getBoolean(this.mContext, DeviceConfigSocialPlatformMC.SIMILE_RELEASE_FEATURES);
        if (z) {
            Log.w(TAG, "Meta upsell enabled");
        }
        return z;
    }

    /* renamed from: lambda$checkMetaAccountUpsell$1$com-oculus-common-socialtablet-user-UnsupportedUserHelper, reason: not valid java name */
    public /* synthetic */ boolean m136xe668f(DialogResult dialogResult) {
        this.mPanelApp.mFrameCommandChannel.launch(SystemUXRoute.HOME.path(), "");
        return true;
    }

    public AbstractC04210k0<AccountType> maybeRedirectUnsupportedUser(final String str, final String str2) {
        AbstractC04140jt<AccountType> queryAccountType = new AccountTypeChecker(this.mContext).queryAccountType();
        C13L c13l = new C13L() { // from class: com.oculus.common.socialtablet.user.UnsupportedUserHelper$$ExternalSyntheticLambda1
            @Override // kotlin.C13L
            public final boolean test(Object obj) {
                return UnsupportedUserHelper.this.m137x3a76435d(str, str2, (AccountType) obj);
            }
        };
        C13F.A04(c13l, "predicate is null");
        return C12U.A02(new C01230Bw(queryAccountType, c13l));
    }

    public UnsupportedUserHelper(AndroidPanelApp androidPanelApp, Context context, DialogManager dialogManager) {
        this.mPanelApp = androidPanelApp;
        this.mContext = context;
        this.mDialogManager = dialogManager;
    }

    public static String getFBUnlinkedUserUpsellRoute(String str, String str2) {
        return C1Gc.A0s(C1Ge.A0C().encodedPath("/fb-connect/").appendPath(str).appendQueryParameter("action", str2).appendQueryParameter("container", str).appendQueryParameter("entrypoint", str).appendQueryParameter("mustInteract", "true").appendQueryParameter("product", "messenger_vr"));
    }

    /* renamed from: lambda$maybeRedirectUnsupportedUser$0$com-oculus-common-socialtablet-user-UnsupportedUserHelper, reason: not valid java name */
    public /* synthetic */ boolean m137x3a76435d(String str, String str2, AccountType accountType) throws Exception {
        return isSimileSocialUpsellEnabled() ? checkMetaAccountUpsell(accountType) : checkLegacyAccountUpsell(accountType, str, str2);
    }
}
