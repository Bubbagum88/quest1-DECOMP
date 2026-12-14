package com.oculus.vrnotifications.properties;

import android.content.Context;
import android.content.Intent;
import android.net.Uri;
import android.text.TextUtils;
import com.facebook.infer.annotation.SuppressLint;
import java.util.Arrays;
import kotlin.C1Gc;
import kotlin.C1Ge;

/* loaded from: classes2.dex */
public class NotificationDeeplinkLauncher {
    public static final String ACTION_LAUNCH = "com.oculus.vrshell.intent.action.LAUNCH";
    public static final String DEEPLINK_LAUNCH_RECEIVER = "com.oculus.vrshell.ShellControlBroadcastReceiver";
    public static final String EXTRA_INTENT_DATA = "intent_data";
    public static final String EXTRA_URI = "uri";
    public static final String SHELL_PACKAGE = "com.oculus.vrshell";
    public static final String TAG = "NotificationDeeplinkLauncher";

    @SuppressLint({"BadMethodUse-android.net.Uri.parse"})
    public static Intent getDeeplinkLaunchIntent(Uri uri) {
        Uri uriExtrasFromFull;
        String queryParameter;
        Intent A09 = C1Ge.A09("com.oculus.vrshell.intent.action.LAUNCH");
        C1Gc.A1A(A09.setPackage("com.oculus.vrshell"), "com.oculus.vrshell", "com.oculus.vrshell.ShellControlBroadcastReceiver");
        if (!isDialogUri(uri)) {
            A09.putExtra("intent_data", baseUriFromFull(uri));
            if (uri != null) {
                if (isBrowserDeeplink(uri)) {
                    queryParameter = uri.getQueryParameter("uri");
                    uriExtrasFromFull = Uri.parse(queryParameter);
                } else {
                    uriExtrasFromFull = uriExtrasFromFull(uri);
                }
            }
            return A09;
        }
        if (!isSpeciallyHandledDialog(uri)) {
            A09.putExtra("intent_data", uri.toString());
            return A09;
        }
        A09.putExtra("intent_data", C1Gc.A0s(uri.buildUpon().clearQuery()));
        if (!TextUtils.isEmpty(uri.getQuery())) {
            queryParameter = uri.getQuery();
            uriExtrasFromFull = Uri.parse(queryParameter);
        }
        return A09;
        A09.putExtra("uri", uriExtrasFromFull);
        return A09;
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

    public static boolean isSpeciallyHandledDialog(Uri uri) {
        return Arrays.asList("social-confirm-join-party", "create-vr-invite", "social-party-privacy").contains(uri.getHost());
    }

    public static void launchSystemDeeplink(NotificationsProperties notificationsProperties, Context context) {
        Uri deeplinkUri = notificationsProperties.getDeeplinkUri();
        if (deeplinkUri != null) {
            context.sendBroadcast(getDeeplinkLaunchIntent(deeplinkUri));
        }
    }

    @SuppressLint({"BadMethodUse-android.net.Uri.parse"})
    public static Uri uriExtrasFromFull(Uri uri) {
        return Uri.parse(uri.toString().replace(baseUriFromFull(uri), ""));
    }
}
