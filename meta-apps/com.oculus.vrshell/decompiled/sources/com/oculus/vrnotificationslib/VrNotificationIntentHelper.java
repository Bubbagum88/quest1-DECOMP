package com.oculus.vrnotificationslib;

import android.net.Uri;
import android.text.TextUtils;

/* loaded from: classes.dex */
public class VrNotificationIntentHelper {
    static final String TAG = "VrNotificationIntentHelper";

    static String baseUriFromFull(Uri uri) {
        return TextUtils.join("://", new String[]{uri.getScheme(), uri.getHost()});
    }
}
