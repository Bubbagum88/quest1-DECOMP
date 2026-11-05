package com.oculus.vrnotifications.properties;

import android.content.Intent;
import android.net.Uri;
import android.text.TextUtils;
import com.facebook.infer.annotation.SuppressLint;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C08540qd;

/* loaded from: classes2.dex */
public class NotificationDeeplinkLauncher {
    public static final String ACTION_LAUNCH = "com.oculus.vrshell.intent.action.LAUNCH";
    public static final String DEEPLINK_LAUNCH_RECEIVER = "com.oculus.vrshell.ShellControlBroadcastReceiver";
    public static final String EXTRA_INTENT_DATA = "intent_data";
    public static final String EXTRA_URI = "uri";
    public static final String SHELL_PACKAGE = "com.oculus.vrshell";
    public static final String TAG = "NotificationDeeplinkLauncher";

    @SuppressLint({"BadMethodUse-android.net.Uri.parse"})
    public static Intent A00(Uri uri) {
        String queryParameter;
        Intent intentA07 = C08530qc.A07("com.oculus.vrshell.intent.action.LAUNCH");
        C08520qb.A0x(intentA07.setPackage("com.oculus.vrshell"), "com.oculus.vrshell", "com.oculus.vrshell.ShellControlBroadcastReceiver");
        if ("dialog".equals(uri.getHost())) {
            String[] strArr = new String[3];
            strArr[0] = "social-confirm-join-party";
            strArr[1] = "create-vr-invite";
            if (!C08540qd.A0v("social-party-privacy", strArr, 2).contains(uri.getHost())) {
                intentA07.putExtra("intent_data", uri.toString());
                return intentA07;
            }
            intentA07.putExtra("intent_data", uri.buildUpon().clearQuery().build().toString());
            if (!TextUtils.isEmpty(uri.getQuery())) {
                queryParameter = uri.getQuery();
            }
            return intentA07;
        }
        intentA07.putExtra("intent_data", TextUtils.join("://", new String[]{uri.getScheme(), uri.getHost()}));
        queryParameter = "browser".equals(uri.getHost()) ? uri.getQueryParameter("uri") : uri.toString().replace(TextUtils.join("://", new String[]{uri.getScheme(), uri.getHost()}), "");
        intentA07.putExtra("uri", Uri.parse(queryParameter));
        return intentA07;
    }
}
