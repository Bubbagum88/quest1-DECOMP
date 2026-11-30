package com.oculus.vrnotifications.properties;

import android.net.Uri;
import android.text.TextUtils;

/* loaded from: classes.dex */
public class NotificationDeeplinkLauncher {
    private static final String TAG = "NotificationDeeplinkLauncher";

    public static String baseUriFromFull(Uri uri) {
        return TextUtils.join("://", new String[]{uri.getScheme(), uri.getHost()});
    }
}
