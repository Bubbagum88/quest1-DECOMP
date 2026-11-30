package com.oculus.vrshell.notifications;

import android.os.Bundle;
import android.service.notification.StatusBarNotification;
import android.text.TextUtils;
import com.facebook.infer.annotation.Assertions;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.os.AnalyticsEvent;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class VrNotificationAnalyticsEvent extends AnalyticsEvent {
    public VrNotificationAnalyticsEvent(String str, StatusBarNotification statusBarNotification) {
        super(str);
        setExtra("notification_id", Integer.valueOf(statusBarNotification.getId()));
        if (statusBarNotification.getTag() != null) {
            setExtra("notification_tag", (String) Assertions.assertNotNull(statusBarNotification.getTag()));
        }
        setExtra("from_package_name", statusBarNotification.getPackageName());
        setExtra("is_first_party", Boolean.valueOf(VrNotificationHelper.isFirstPartyNotification(statusBarNotification)));
        setExtra("notification_type", VrNotificationHelper.getNotificationAnalyticsType(statusBarNotification));
        Bundle bundle = (Bundle) Assertions.assertNotNull(statusBarNotification.getNotification().extras);
        setExtraStringFromBundle(bundle, "oculus_notification_fbid", "notification_fbid");
        setExtraStringFromBundle(bundle, "oculus_notification_ndid", "notification_ndid");
    }

    private void setExtraStringFromBundle(Bundle bundle, String str, String str2) {
        String string = bundle.getString(str);
        if (TextUtils.isEmpty(string)) {
            return;
        }
        setExtra(str2, string);
    }
}
