package com.oculus.accountcenter.launcher;

import android.content.Context;

/* loaded from: classes2.dex */
public class AccountsCenterLauncher {
    public static final String VIEW_TAG = "accounts_center";

    public static void openAccountsCenter(Context context, Boolean bool) {
        if (bool.booleanValue()) {
            AccountsCenterXplatLauncher.openAccountsCenter(context);
        } else {
            AccountsCenterPWALauncher.openAccountsCenter(context);
        }
    }
}
