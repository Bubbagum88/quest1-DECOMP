package com.oculus.vrshell;

import android.content.Context;
import android.content.Intent;
import android.util.Log;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.navigation.NavigationRouter;
import com.oculus.vrshell.ShellApplication;
import com.oculus.vrshell.util.DeviceHelper;

/* loaded from: classes.dex */
public class ShellControlProtectedReceiver extends ShellBaseBroadcastReceiver {
    private static final String TAG = LoggingUtil.tag(ShellControlProtectedReceiver.class);

    @Override // android.content.BroadcastReceiver
    public void onReceive(Context context, Intent intent) {
        ShellApplication shellApplication = (ShellApplication) context.getApplicationContext();
        NavigationRouter navigationRouter = shellApplication.mNavigationRouter;
        ShellApplication.IVrClient iVrClient = shellApplication.mClient;
        long nativeAppPtr = iVrClient != null ? iVrClient.getNativeAppPtr() : 0L;
        boolean z = false;
        Log.d(TAG, String.format("onReceive with MainActivity native pointer %d, action %s", Long.valueOf(nativeAppPtr), intent.getAction()));
        if (NavigationRouter.isIntentForReceiver(context, intent, ShellControlProtectedReceiver.class.getName())) {
            if (!DeviceHelper.isScreenOn(context)) {
                String action = intent.getAction();
                char c = 65535;
                if (action.hashCode() == -1487793573 && action.equals("com.oculus.vrshell.intent.action.TOAST_NOTIFICATION")) {
                    c = 0;
                }
                if (c == 0) {
                    Log.w(TAG, "Toast notifications should be prefiltered, not dropped here: " + action);
                    shellApplication.updateToastStatusForIntent(intent, "shell drop for screen off");
                    z = true;
                }
            }
            if (z) {
                return;
            }
            if (!navigationRouter.isShellInForeground()) {
                shellApplication.updateToastStatusForIntent(intent, "shell drop not in foreground");
            } else if (nativeAppPtr != 0) {
                shellApplication.updateToastStatusForIntent(intent, "shell sending to native");
                ShellApplication.nativeBroadcastIntent(nativeAppPtr, IntentParser.ToEnvironment(intent));
            } else {
                shellApplication.updateToastStatusForIntent(intent, "shell drop no native pointer");
            }
        }
    }
}
