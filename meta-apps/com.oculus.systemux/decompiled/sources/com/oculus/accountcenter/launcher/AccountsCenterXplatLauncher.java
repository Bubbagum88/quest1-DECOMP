package com.oculus.accountcenter.launcher;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
class AccountsCenterXplatLauncher extends AccountsCenterAppLauncher {
    private static final String ACCOUNTS_CENTER_PACKAGE_NAME = "com.oculus.accountscenter";
    private static final String TAG = LoggingUtil.tag(AccountsCenterXplatLauncher.class);

    AccountsCenterXplatLauncher() {
    }

    protected static void openAccountsCenter(Context context) {
        if (!isAccountsCenterPackageInstalled(context, "com.oculus.accountscenter", TAG)) {
            AccountsCenterPWALauncher.openAccountsCenter(context);
        }
        context.sendBroadcast(getIntent("com.oculus.accountscenter"));
    }
}
