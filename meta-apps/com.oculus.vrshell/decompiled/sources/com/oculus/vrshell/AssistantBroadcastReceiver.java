package com.oculus.vrshell;

import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.util.Log;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.navigation.NavigationRouter;
import com.oculus.vrshell.ShellApplication;

/* loaded from: classes.dex */
public final class AssistantBroadcastReceiver extends ShellBaseBroadcastReceiver {
    private static final String TAG = LoggingUtil.tag(AssistantBroadcastReceiver.class);

    @Override // android.content.BroadcastReceiver
    public final void onReceive(Context context, Intent intent) {
        ShellApplication shellApplication = (ShellApplication) context.getApplicationContext();
        NavigationRouter navigationRouter = shellApplication.mNavigationRouter;
        ShellApplication.IVrClient iVrClient = shellApplication.mClient;
        long nativeAppPtr = iVrClient != null ? iVrClient.getNativeAppPtr() : 0L;
        Log.d(TAG, String.format("onReceive with MainActivity native pointer %d, action %s", Long.valueOf(nativeAppPtr), intent.getAction()));
        if (NavigationRouter.isIntentForReceiver(context, intent, AssistantBroadcastReceiver.class.getName())) {
            boolean zIsLaunchAction = NavigationRouter.isLaunchAction(intent);
            if (zIsLaunchAction && navigationRouter.needsUpgradeToLaunchIntent(nativeAppPtr)) {
                navigationRouter.submitAsLaunchIntent(context, intent);
                return;
            }
            if (zIsLaunchAction && navigationRouter.shouldLaunchAsOverlay(intent)) {
                Log.d(TAG, "Launch intent that should start overlay.");
                NavigationRouter.startOverlayIntent(context, intent);
                return;
            }
            if (!navigationRouter.isShellInForeground()) {
                intent.setComponent(new ComponentName(context, (Class<?>) ShellOverlayBroadcastReceiver.class));
                context.sendBroadcast(intent);
            } else if (navigationRouter.isShellInForeground()) {
                if (intent.getStringExtra("domain") != null && intent.getStringExtra("domain").equals("media_controller")) {
                    intent.setAction("com.oculus.vrshell.intent.action.QUEUE_COMMAND");
                }
                if (nativeAppPtr != 0) {
                    ShellApplication.nativeBroadcastIntent(nativeAppPtr, IntentParser.ToEnvironment(intent));
                }
            }
        }
    }
}
