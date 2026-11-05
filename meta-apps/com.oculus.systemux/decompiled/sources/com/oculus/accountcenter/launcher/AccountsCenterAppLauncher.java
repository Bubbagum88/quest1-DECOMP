package com.oculus.accountcenter.launcher;

import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.content.pm.PackageManager;
import android.net.Uri;
import android.util.Log;
import androidx.annotation.VisibleForTesting;

/* compiled from: AccountsCenteAppLauncher.java */
/* loaded from: classes2.dex */
abstract class AccountsCenterAppLauncher {
    protected static final String VR_SHELL_LAUNCH_ACTION = "com.oculus.vrshell.intent.action.LAUNCH";
    protected static final String VR_SHELL_PACKAGE = "com.oculus.vrshell";
    protected static final String VR_SHELL_RECEIVER = "com.oculus.vrshell.ShellControlBroadcastReceiver";

    AccountsCenterAppLauncher() {
    }

    public static Intent getIntent(String str) {
        Intent intent = new Intent("com.oculus.vrshell.intent.action.LAUNCH");
        intent.setPackage("com.oculus.vrshell");
        intent.setData(Uri.parse("apk://" + str));
        intent.setComponent(new ComponentName("com.oculus.vrshell", "com.oculus.vrshell.ShellControlBroadcastReceiver"));
        return intent;
    }

    @VisibleForTesting
    protected static boolean isAccountsCenterPackageInstalled(Context context, String str, String str2) {
        PackageManager packageManager = context.getPackageManager();
        if (packageManager == null) {
            return false;
        }
        try {
            return packageManager.getPackageInfo(str, 1) != null;
        } catch (PackageManager.NameNotFoundException e) {
            Log.e(str2, "Targeting Accounts Center package" + str + " not installed", e);
            return false;
        }
    }
}
