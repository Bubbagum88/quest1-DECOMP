package com.oculus.accountcenter.launcher;

import android.content.Context;
import android.content.Intent;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class AccountsCenterPWALauncher extends AccountsCenterAppLauncher {
    public static final String ACCOUNTS_CENTER_IN_VR_EXTRA_URI = "ovrweb://pwa?packageName=com.meta.AccountsCenter.pwa&profile=ephemeral";
    public static final String ACCOUNTS_CENTER_PACKAGE_NAME = "com.meta.AccountsCenter.pwa";
    public static final String EXTRA_URI = "uri";
    public static final String TAG = LoggingUtil.tag(AccountsCenterPWALauncher.class);

    public static void openAccountsCenter(Context context) {
        if (AccountsCenterAppLauncher.isAccountsCenterPackageInstalled(context, ACCOUNTS_CENTER_PACKAGE_NAME, TAG)) {
            Intent intent = AccountsCenterAppLauncher.getIntent(ACCOUNTS_CENTER_PACKAGE_NAME);
            intent.putExtra("uri", ACCOUNTS_CENTER_IN_VR_EXTRA_URI);
            context.sendBroadcast(intent);
        }
    }
}
