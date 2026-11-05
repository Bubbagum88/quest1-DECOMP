package com.oculus.accountcenter.launcher;

import android.content.Context;
import android.content.Intent;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
final class AccountsCenterPWALauncher extends AccountsCenterAppLauncher {
    private static final String ACCOUNTS_CENTER_IN_VR_EXTRA_URI = "ovrweb://pwa?packageName=com.meta.AccountsCenter.pwa&profile=ephemeral";
    private static final String ACCOUNTS_CENTER_PACKAGE_NAME = "com.meta.AccountsCenter.pwa";
    private static final String EXTRA_URI = "uri";
    private static final String TAG = LoggingUtil.tag(AccountsCenterPWALauncher.class);

    AccountsCenterPWALauncher() {
    }

    public static void openAccountsCenter(Context context) {
        if (isAccountsCenterPackageInstalled(context, ACCOUNTS_CENTER_PACKAGE_NAME, TAG)) {
            Intent intent = getIntent(ACCOUNTS_CENTER_PACKAGE_NAME);
            intent.putExtra("uri", ACCOUNTS_CENTER_IN_VR_EXTRA_URI);
            context.sendBroadcast(intent);
        }
    }
}
