package com.oculus.common.socialtablet.util;

import android.content.Context;
import android.util.Pair;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.accountcenter.auth.AccountCenterAccount;
import com.oculus.accountcenter.auth.AccountCenterAuthHelper;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.fbaccountsmanager.MessengerVrAccountsContentProviderClient;
import com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC;
import com.oculus.common.socialtablet.user.AccountType;
import com.oculus.notifications.NotificationSender;
import com.oculus.notifications.NotificationsDisplayDuration;
import com.oculus.os.PreferencesManager;
import com.oculus.socialplatform.R;
import kotlin.AnonymousClass001;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class ReauthToaster {
    public static final String HAS_SHOWN_REAUTH_REMOVAL_TOAST = "has_shown_reauth_removal_toast_on_tablet_load";
    public static final String TAG = "ReauthToaster";
    public final Context mContext;
    public final PreferencesManager mPreferencesManager = new PreferencesManager();

    private boolean shouldShowReauthRemovalNuxToast(AccountType accountType) {
        if ((accountType != AccountType.SIMILE || AccountCenterAuthHelper.isAccountLinked(this.mContext, AccountCenterAccount.FB.getAccountType())) && accountType != AccountType.LEGACY && accountType != AccountType.UNKNOWN && !MessengerVrAccountsContentProviderClient.isMessengerSignedOut() && DeviceConfigHelper.getBoolean(this.mContext, DeviceConfigSocialPlatformMC.OCULUS_MESSENGER_REAUTH_REMOVAL)) {
            Pair pair = this.mPreferencesManager.getBoolean(HAS_SHOWN_REAUTH_REMOVAL_TOAST);
            boolean A1Y = AnonymousClass001.A1Y(pair.first);
            boolean A1Y2 = AnonymousClass001.A1Y(pair.second);
            if (A1Y && !A1Y2) {
                return true;
            }
        }
        return false;
    }

    public ReauthToaster(Context context) {
        this.mContext = context;
    }

    public void maybeShowReauthRemovalNuxToast(AccountType accountType) {
        if (shouldShowReauthRemovalNuxToast(accountType)) {
            NotificationSender.Builder builder = new NotificationSender.Builder("oculus_mobile_messenger_vr_reauth_removal", this.mContext.getResources().getString(R.string.messenger_reauth_removal_toast_title), this.mContext.getResources().getString(R.string.messenger_reauth_removal_toast_body), R.drawable.oc_icon_messenger_filled_48_d2d2d2);
            builder.mIsPersistent = true;
            builder.mDisplayDuration = NotificationsDisplayDuration.LONG;
            builder.send(this.mContext);
            this.mPreferencesManager.set(HAS_SHOWN_REAUTH_REMOVAL_TOAST, true);
        }
    }
}
