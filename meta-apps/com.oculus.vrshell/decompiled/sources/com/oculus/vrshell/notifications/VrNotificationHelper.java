package com.oculus.vrshell.notifications;

import android.os.Bundle;
import android.service.notification.StatusBarNotification;
import android.text.TextUtils;
import com.facebook.infer.annotation.Assertions;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class VrNotificationHelper {
    private static final String TAG = LoggingUtil.tag(VrNotificationHelper.class);

    public static long getTimeOfPostMs(StatusBarNotification statusBarNotification) {
        long j = ((Bundle) Assertions.assertNotNull(statusBarNotification.getNotification().extras)).getLong("original_post_time", -1L);
        return j == -1 ? statusBarNotification.getPostTime() : j;
    }

    public static String getNotificationAnalyticsType(StatusBarNotification statusBarNotification) {
        String string = ((Bundle) Assertions.assertNotNull(statusBarNotification.getNotification().extras)).getString("oculus_notification_type");
        return !TextUtils.isEmpty(string) ? string : isFirstPartyNotification(statusBarNotification) ? "first_party_unspecified" : "third_party";
    }

    public static boolean isFirstPartyNotification(StatusBarNotification statusBarNotification) {
        String lowerCase = statusBarNotification.getPackageName().toLowerCase();
        return lowerCase.startsWith("oculus.") || lowerCase.startsWith("com.oculus.") || lowerCase.startsWith("com.facebook.");
    }
}
