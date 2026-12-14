package com.oculus.vrnotifications.properties;

import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.net.Uri;
import android.text.TextUtils;
import java.util.Arrays;

/* loaded from: classes.dex */
public class NotificationDeeplinkLauncher {
    public static final String ACTION_LAUNCH = "com.oculus.vrshell.intent.action.LAUNCH";
    public static final String DEEPLINK_LAUNCH_RECEIVER = "com.oculus.vrshell.ShellControlBroadcastReceiver";
    public static final String EXTRA_INTENT_DATA = "intent_data";
    public static final String EXTRA_URI = "uri";
    public static final String SHELL_PACKAGE = "com.oculus.vrshell";
    public static final String TAG = "NotificationDeeplinkLauncher";

    public static Intent getDeeplinkLaunchIntent(Uri uri) {
        Uri uriExtrasFromFull;
        String queryParameter;
        Intent intent = new Intent("com.oculus.vrshell.intent.action.LAUNCH");
        intent.setPackage("com.oculus.vrshell").setComponent(new ComponentName("com.oculus.vrshell", DEEPLINK_LAUNCH_RECEIVER));
        if (!isDialogUri(uri)) {
            intent.putExtra("intent_data", baseUriFromFull(uri));
            if (uri != null) {
                if (isBrowserDeeplink(uri)) {
                    queryParameter = uri.getQueryParameter("uri");
                    uriExtrasFromFull = Uri.parse(queryParameter);
                } else {
                    uriExtrasFromFull = uriExtrasFromFull(uri);
                }
            }
            return intent;
        }
        if (!isSpeciallyHandledDialog(uri)) {
            intent.putExtra("intent_data", uri.toString());
            return intent;
        }
        intent.putExtra("intent_data", uri.buildUpon().clearQuery().build().toString());
        if (!TextUtils.isEmpty(uri.getQuery())) {
            queryParameter = uri.getQuery();
            uriExtrasFromFull = Uri.parse(queryParameter);
        }
        return intent;
        intent.putExtra("uri", uriExtrasFromFull);
        return intent;
    }

    public static boolean isSpeciallyHandledDialog(Uri uri) {
        return Arrays.asList("social-confirm-join-party", "create-vr-invite", "social-party-privacy").contains(uri.getHost());
    }

    public static String baseUriFromFull(Uri uri) {
        return TextUtils.join("://", new String[]{uri.getScheme(), uri.getHost()});
    }

    public static boolean isBrowserDeeplink(Uri uri) {
        return "browser".equals(uri.getHost());
    }

    public static boolean isDialogUri(Uri uri) {
        return "dialog".equals(uri.getHost());
    }

    public static void launchSystemDeeplink(NotificationsProperties notificationsProperties, Context context) {
        Uri deeplinkUri = notificationsProperties.getDeeplinkUri();
        if (deeplinkUri != null) {
            context.sendBroadcast(getDeeplinkLaunchIntent(deeplinkUri));
        }
    }

    public static Uri uriExtrasFromFull(Uri uri) {
        return Uri.parse(uri.toString().replace(baseUriFromFull(uri), ""));
    }
}
