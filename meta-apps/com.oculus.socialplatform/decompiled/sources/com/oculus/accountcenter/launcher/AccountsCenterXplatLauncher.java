package com.oculus.accountcenter.launcher;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class AccountsCenterXplatLauncher extends AccountsCenterAppLauncher {
    public static final String ACCOUNTS_CENTER_PACKAGE_NAME = "com.oculus.accountscenter";
    public static final String TAG = LoggingUtil.tag(AccountsCenterXplatLauncher.class);

    public static void openAccountsCenter(Context context) {
        if (!AccountsCenterAppLauncher.isAccountsCenterPackageInstalled(context, "com.oculus.accountscenter", TAG)) {
            AccountsCenterPWALauncher.openAccountsCenter(context);
        }
        context.sendBroadcast(AccountsCenterAppLauncher.getIntent("com.oculus.accountscenter"));
    }
}
