package com.oculus.vrshell;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.util.Log;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.navigation.NavigationRouter;

/* loaded from: classes.dex */
public final class ShellWidgetBroadcastReceiver extends BroadcastReceiver {
    private static final String TAG = LoggingUtil.tag(ShellWidgetBroadcastReceiver.class);

    @Override // android.content.BroadcastReceiver
    public final void onReceive(Context context, Intent intent) {
        String action = intent.getAction();
        if (action == null || action != "com.oculus.vrshell.intent.action.WIDGET") {
            return;
        }
        ShellApplication shellApplication = (ShellApplication) context.getApplicationContext();
        NavigationRouter navigationRouter = shellApplication.mNavigationRouter;
        ShellOverlayService shellOverlayService = (ShellOverlayService) shellApplication.mClient;
        if (shellOverlayService == null) {
            Log.d(TAG, "onReceive with null service. Restarting for " + action);
            NavigationRouter.startOverlayIntent(context, intent);
            return;
        }
        long j = shellOverlayService.mAppPtr;
        Log.d(TAG, String.format("onReceive with ShellOverlayService native pointer %d, action %s", Long.valueOf(j), action));
        ShellApplication.nativeBroadcastIntent(j, IntentParser.ToEnvironment(intent));
        shellOverlayService.wakeNative();
    }
}
