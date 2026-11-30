package com.oculus.vrshell;

import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.util.Log;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.navigation.NavigationRouter;
import com.oculus.vrshell.ShellApplication;

/* loaded from: classes.dex */
public final class CaptionReceiver extends ShellBaseBroadcastReceiver {
    private static final String TAG = LoggingUtil.tag(CaptionReceiver.class);

    @Override // android.content.BroadcastReceiver
    public final void onReceive(Context context, Intent intent) {
        ShellApplication shellApplication = (ShellApplication) context.getApplicationContext();
        NavigationRouter navigationRouter = shellApplication.mNavigationRouter;
        ShellApplication.IVrClient iVrClient = shellApplication.mClient;
        long nativeAppPtr = iVrClient != null ? iVrClient.getNativeAppPtr() : 0L;
        if (NavigationRouter.isIntentForReceiver(context, intent, CaptionReceiver.class.getName())) {
            if (!navigationRouter.isShellInForeground()) {
                Log.d(TAG, "Redirect it to the overlay");
                intent.setComponent(new ComponentName(context, (Class<?>) ShellOverlayBroadcastReceiver.class));
                context.sendBroadcast(intent);
            } else if (nativeAppPtr != 0) {
                Log.d(TAG, "ShellApplication.nativeBroadcastIntent " + intent.toString());
                ShellApplication.nativeBroadcastIntent(nativeAppPtr, IntentParser.ToEnvironment(intent));
            }
        }
    }
}
