package com.oculus.vrshell.notifications;

import android.annotation.SuppressLint;
import android.content.Context;
import android.content.Intent;
import android.os.Bundle;
import android.service.notification.StatusBarNotification;
import android.util.Log;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.vrnotifications.util.NotificationsDisplayDuration;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class VrNotificationToastGenerator {
    private static final String TAG = LoggingUtil.tag(VrNotificationToastGenerator.class);

    @SuppressLint({"CatchGeneralException"})
    public static boolean sendNotificationToast(StatusBarNotification statusBarNotification, Context context) {
        int i = NotificationsDisplayDuration.fromName(NotificationsDisplayDuration.DEFAULT.name(), false).length;
        Intent intent = new Intent("com.oculus.vrshell.intent.action.TOAST_NOTIFICATION");
        intent.setPackage("com.oculus.vrshell");
        Bundle bundle = new Bundle();
        Bundle bundle2 = statusBarNotification.getNotification().extras;
        if (bundle2 != null) {
            i = NotificationsDisplayDuration.fromName(bundle2.getString("aui_notif_duration", ""), false).length;
        }
        bundle.putString("status_bar_notification", statusBarNotification.getKey());
        bundle.putInt("toast_duration", i);
        intent.putExtras(bundle);
        try {
            context.sendBroadcast(intent);
            return true;
        } catch (Exception e) {
            Log.e(TAG, "Error sending system ux toast broadcast", e);
            return false;
        }
    }

    @SuppressLint({"CatchGeneralException"})
    public static boolean dismissNotificationToast(StatusBarNotification statusBarNotification, Context context) {
        Intent intent = new Intent("com.oculus.vrshell.intent.action.DISMISS_NOTIFICATION");
        intent.setPackage("com.oculus.vrshell");
        Bundle bundle = new Bundle();
        bundle.putString("status_bar_notification", statusBarNotification.getKey());
        intent.putExtras(bundle);
        try {
            context.sendBroadcast(intent);
            return true;
        } catch (Exception e) {
            Log.e(TAG, "Error sending system ux dismiss broadcast", e);
            return false;
        }
    }
}
