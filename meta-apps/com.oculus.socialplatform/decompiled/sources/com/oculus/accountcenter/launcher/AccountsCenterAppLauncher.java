package com.oculus.accountcenter.launcher;

import android.content.Context;
import android.content.Intent;
import android.content.pm.PackageManager;
import android.util.Log;
import androidx.annotation.VisibleForTesting;
import kotlin.C03K;
import kotlin.C1Gc;
import kotlin.C1Ge;

/* loaded from: classes2.dex */
public abstract class AccountsCenterAppLauncher {
    public static final String VR_SHELL_LAUNCH_ACTION = "com.oculus.vrshell.intent.action.LAUNCH";
    public static final String VR_SHELL_PACKAGE = "com.oculus.vrshell";
    public static final String VR_SHELL_RECEIVER = "com.oculus.vrshell.ShellControlBroadcastReceiver";

    public static Intent getIntent(String str) {
        Intent A09 = C1Ge.A09("com.oculus.vrshell.intent.action.LAUNCH");
        A09.setPackage("com.oculus.vrshell");
        A09.setData(C1Gc.A0J("apk://", str));
        C1Gc.A1A(A09, "com.oculus.vrshell", "com.oculus.vrshell.ShellControlBroadcastReceiver");
        return A09;
    }

    @VisibleForTesting
    public static boolean isAccountsCenterPackageInstalled(Context context, String str, String str2) {
        PackageManager packageManager = context.getPackageManager();
        if (packageManager != null) {
            try {
                if (packageManager.getPackageInfo(str, 1) != null) {
                    return true;
                }
            } catch (PackageManager.NameNotFoundException e) {
                Log.e(str2, C03K.A0C("Targeting Accounts Center package", str, " not installed"), e);
                return false;
            }
        }
        return false;
    }
}
