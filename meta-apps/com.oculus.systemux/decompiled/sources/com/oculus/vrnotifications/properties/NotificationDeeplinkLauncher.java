package com.oculus.vrnotifications.properties;

import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.net.Uri;
import android.text.TextUtils;
import com.facebook.debug.log.BLog;
import com.facebook.infer.annotation.SuppressLint;
import com.oculus.assistant.service.api.panel.AssistantDialogContract;
import java.util.Arrays;

/* loaded from: classes.dex */
public class NotificationDeeplinkLauncher {
    public static final String ACTION_LAUNCH = "com.oculus.vrshell.intent.action.LAUNCH";
    public static final String DEEPLINK_LAUNCH_RECEIVER = "com.oculus.vrshell.ShellControlBroadcastReceiver";
    public static final String EXTRA_INTENT_DATA = "intent_data";
    public static final String EXTRA_URI = "uri";
    public static final String SHELL_PACKAGE = "com.oculus.vrshell";
    private static final String TAG = "NotificationDeeplinkLauncher";

    public static void launchSystemDeeplink(NotificationsProperties notificationsProperties, Context context) {
        Uri deeplinkUri = notificationsProperties.getDeeplinkUri();
        if (deeplinkUri == null) {
            BLog.d(TAG, "There is no uri for deeplinking, ending early");
        } else {
            context.sendBroadcast(getDeeplinkLaunchIntent(deeplinkUri));
            BLog.v(TAG, "Deeplinking to system location %s", deeplinkUri);
        }
    }

    @SuppressLint
    public static Intent getDeeplinkLaunchIntent(Uri uri) {
        Intent intent = new Intent("com.oculus.vrshell.intent.action.LAUNCH");
        intent.setPackage("com.oculus.vrshell").setComponent(new ComponentName("com.oculus.vrshell", "com.oculus.vrshell.ShellControlBroadcastReceiver"));
        if (isDialogUri(uri)) {
            if (isSpeciallyHandledDialog(uri)) {
                intent.putExtra("intent_data", uri.buildUpon().clearQuery().build().toString());
                if (!TextUtils.isEmpty(uri.getQuery())) {
                    intent.putExtra("uri", Uri.parse(uri.getQuery()));
                }
            } else {
                intent.putExtra("intent_data", uri.toString());
            }
        } else {
            intent.putExtra("intent_data", baseUriFromFull(uri));
            if (uri == null) {
                return intent;
            }
            if (isBrowserDeeplink(uri)) {
                intent.putExtra("uri", Uri.parse(uri.getQueryParameter("uri")));
            } else {
                intent.putExtra("uri", uriExtrasFromFull(uri));
            }
        }
        return intent;
    }

    private static String baseUriFromFull(Uri uri) {
        return TextUtils.join("://", new String[]{uri.getScheme(), uri.getHost()});
    }

    @SuppressLint
    private static Uri uriExtrasFromFull(Uri uri) {
        return Uri.parse(uri.toString().replace(baseUriFromFull(uri), ""));
    }

    private static boolean isSpeciallyHandledDialog(Uri uri) {
        return Arrays.asList("social-confirm-join-party", "create-vr-invite", "social-party-privacy").contains(uri.getHost());
    }

    private static boolean isDialogUri(Uri uri) {
        return AssistantDialogContract.DialogTypes.ASSISTANT_SYSTEM_DIALOG.equals(uri.getHost());
    }

    private static boolean isBrowserDeeplink(Uri uri) {
        return "browser".equals(uri.getHost());
    }
}
