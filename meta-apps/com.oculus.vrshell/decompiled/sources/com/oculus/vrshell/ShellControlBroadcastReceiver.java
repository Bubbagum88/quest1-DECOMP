package com.oculus.vrshell;

import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.net.Uri;
import android.util.Log;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.navigation.NavigationRouter;
import com.oculus.common.tripwires.TripWireManager;
import com.oculus.notifications.NotificationSender;
import com.oculus.os.ActivityManagerUtils;
import com.oculus.qplclient.QplClient;
import com.oculus.vrshell.ShellApplication;
import org.json.JSONException;

/* loaded from: classes.dex */
public final class ShellControlBroadcastReceiver extends ShellBaseBroadcastReceiver {
    private static final String TAG = LoggingUtil.tag(ShellControlBroadcastReceiver.class);
    private static final ActivityManagerUtils mActivityManagerUtils = new ActivityManagerUtils();

    @Override // android.content.BroadcastReceiver
    public final void onReceive(Context context, Intent intent) throws JSONException {
        handleOnReceive(context, intent, false);
    }

    public static void handleOnReceive(Context context, Intent intent, boolean z) throws JSONException {
        ShellApplication shellApplication = (ShellApplication) context.getApplicationContext();
        NavigationRouter navigationRouter = shellApplication.mNavigationRouter;
        ShellApplication.IVrClient iVrClient = shellApplication.mClient;
        long nativeAppPtr = iVrClient != null ? iVrClient.getNativeAppPtr() : 0L;
        Log.d(TAG, String.format("onReceive with MainActivity native pointer %d, action %s", Long.valueOf(nativeAppPtr), intent.getAction()));
        if (NavigationRouter.isIntentForReceiver(context, intent, ShellControlBroadcastReceiver.class.getName())) {
            if (NavigationRouter.isAccessTokenChangedAction(intent)) {
                shellApplication.handleUserAccessTokenChanged();
            }
            boolean zIsLaunchAction = NavigationRouter.isLaunchAction(intent);
            boolean z2 = z || shellApplication.isTrustedAppLaunch(intent);
            Log.d(TAG, "isLaunchAction = " + zIsLaunchAction + ", isTrustedAppLaunch = " + z2);
            if (zIsLaunchAction && z2) {
                QplClient.getInstance().markerPoint(422451884, "vrshell_social_launch_intent_received");
                TripWireManager.tripWireReceiveSocialLaunch(shellApplication.mUnifiedTelemetryLogger, intent.getStringExtra("uri"));
            }
            if (!z2 && NavigationRouter.isVrDesktopLaunchIntent(intent)) {
                Log.w(TAG, "Ignoring non-trusted VrDesktop launch intent: " + intent);
                return;
            }
            if (isOverlayAction(intent)) {
                Log.d(TAG, "OverlayAction");
                intent.setAction("com.oculus.vrshell.intent.action.LAUNCH");
                NavigationRouter.startOverlayIntent(context, intent);
                return;
            }
            if ("com.oculus.vrshell.intent.action.SEND_TEST_NOTIF".equals(intent.getAction())) {
                Log.d(TAG, "Test Notification");
                NotificationSender.sendTestNotif(context, intent);
                return;
            }
            if ("com.oculus.vrshell.intent.action.ENTITLEMENT_SHARING_WARNING".equals(intent.getAction())) {
                handleEntitlementSharingWarning(shellApplication);
                return;
            }
            if (isLocalStreamPrivacyCheckAction(intent)) {
                Log.d(TAG, "IsLocalStreamPrivacyCheckAction");
                Uri.Builder builderBuildUpon = Uri.parse("systemux://dialog/local-stream-privacy-check").buildUpon();
                builderBuildUpon.appendQueryParameter("timestamp", Long.valueOf(System.currentTimeMillis()).toString());
                intent.putExtra("intent_data", builderBuildUpon.toString());
                navigationRouter.submitAsLaunchIntent(context, intent);
                return;
            }
            if (isCaptureStateUpdateAction(intent)) {
                Log.d(TAG, "IsCaptureStateUpdateAction");
                ShellApplication.setCaptureState(intent);
                return;
            }
            if (zIsLaunchAction && navigationRouter.needsUpgradeToLaunchIntent(nativeAppPtr)) {
                Log.e(TAG, "Submitting as launch intent");
                if (SystemUXRoute.EXIT_TO_HOME.equals(NavigationRouter.extractSystemUXRouteFromIntent(intent))) {
                    startQplEventOpenDestinationUI(navigationRouter);
                }
                navigationRouter.submitAsLaunchIntent(context, intent);
                return;
            }
            if (zIsLaunchAction && navigationRouter.shouldLaunchAsOverlay(intent)) {
                Log.d(TAG, "Launch intent that should start overlay.");
                NavigationRouter.startOverlayIntent(context, intent);
            } else if (nativeAppPtr != 0) {
                if (z2) {
                    Log.d(TAG, "Transitioning trusted app launch to nativeNewIntent.");
                    ShellEnvOverlayService.nativeNewIntent(nativeAppPtr, true, IntentParser.ToEnvironment(intent));
                } else {
                    Log.d(TAG, "Transitioning broadcast to nativeBroadcastIntent.");
                    ShellApplication.nativeBroadcastIntent(nativeAppPtr, IntentParser.ToEnvironment(intent, prepareInitialEnvironmentFor(context, intent)));
                }
            }
        }
    }

    private static boolean isLocalStreamPrivacyCheckAction(Intent intent) {
        return "com.oculus.systemactivities.LOCAL_STREAM_PRIVACY_CHECK".equals(intent.getAction());
    }

    private static boolean isCaptureStateUpdateAction(Intent intent) {
        return "com.oculus.systemactivities.CAPTURE_STATE_UPDATE".equals(intent.getAction());
    }

    private static boolean isOverlayAction(Intent intent) {
        return "com.oculus.vrshell.intent.action.OVERLAY".equals(intent.getAction());
    }

    private static void startQplEventOpenDestinationUI(NavigationRouter navigationRouter) {
        QplClient qplClient = QplClient.getInstance();
        String strOrElse = navigationRouter.getImmersiveApp().orElse("unknown");
        qplClient.markerStart(631119098);
        qplClient.markerAnnotation(631119098, "ACTIVE_APP", strOrElse);
    }

    private static void handleEntitlementSharingWarning(ShellApplication shellApplication) {
        Intent intent = new Intent("com.oculus.vrshell.intent.action.LAUNCH");
        intent.setComponent(new ComponentName("com.oculus.vrshell", "com.oculus.vrshell.ShellControlBroadcastReceiver"));
        intent.setData(Uri.parse(SystemUXRoute.APP_LAUNCH_WARNING_ENTITLEMENT_SHARING.path()).buildUpon().appendQueryParameter("shared_entitlement_app", shellApplication.mNavigationRouter.getImmersiveApp().orElse("Unknown")).build());
        shellApplication.sendBroadcast(intent);
    }
}
