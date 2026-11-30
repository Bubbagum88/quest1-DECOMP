package com.oculus.vrshell;

import android.content.Context;
import android.content.Intent;
import android.util.Log;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.navigation.NavigationRouter;
import com.oculus.vrshell.ShellApplication;

/* loaded from: classes.dex */
public final class DesktopForegrounderReceiver extends ShellBaseBroadcastReceiver {
    private static final String TAG = LoggingUtil.tag(DesktopForegrounderReceiver.class);

    @Override // android.content.BroadcastReceiver
    public final void onReceive(Context context, Intent intent) {
        ShellApplication shellApplication = (ShellApplication) context.getApplicationContext();
        NavigationRouter navigationRouter = shellApplication.mNavigationRouter;
        ShellApplication.IVrClient iVrClient = shellApplication.mClient;
        long nativeAppPtr = iVrClient != null ? iVrClient.getNativeAppPtr() : 0L;
        if (NavigationRouter.isIntentForReceiver(context, intent, DesktopForegrounderReceiver.class.getName())) {
            if (!navigationRouter.isShellInForeground()) {
                Log.d(TAG, "Foreground Desktop Panel in Overlay");
            } else if (nativeAppPtr != 0) {
                Log.d(TAG, "Foreground Desktop Panel");
                ShellApplication.nativeBroadcastIntent(nativeAppPtr, IntentParser.ToEnvironment(intent));
            }
        }
    }
}
