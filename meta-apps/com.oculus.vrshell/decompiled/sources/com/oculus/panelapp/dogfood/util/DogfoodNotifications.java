package com.oculus.panelapp.dogfood.util;

import android.app.PendingIntent;
import android.content.Context;
import android.content.Intent;
import android.net.Uri;
import android.text.TextUtils;
import com.facebook.infer.annotation.Assertions;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.notifications.NotificationConstants;
import com.oculus.notifications.NotificationSender;
import com.oculus.notifications.NotificationsDisplayDuration;
import com.oculus.os.PreferencesManager;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class DogfoodNotifications {
    public static String TAG = LoggingUtil.tag(DogfoodNotifications.class);
    private static final PreferencesManager preferencesManager = new PreferencesManager();

    private static PendingIntent constructDogfoodPanelLaunchIntent(Context context, String str) {
        Intent intent = new Intent("com.oculus.vrshell.intent.action.LAUNCH");
        intent.setPackage("com.oculus.vrshell");
        intent.putExtra("intent_data", Uri.parse("com.oculus.vrshell/com.oculus.panelapp.dogfood.DogfoodPanelService"));
        if (!TextUtils.isEmpty(str)) {
            intent.putExtra("uri", Uri.parse("/").buildUpon().appendQueryParameter("tab", str).build());
        }
        return (PendingIntent) Assertions.assertNotNull(PendingIntent.getBroadcast(context, 0, intent, 0));
    }

    private static void sendDogfoodNotification(Context context, NotificationSender.Builder builder) {
        builder.displayDuration = NotificationsDisplayDuration.LONG;
        builder.iconImageType = NotificationConstants.LargeImageType.ICON;
        builder.suppressSound = true;
        builder.send(context);
    }

    /* JADX WARN: Removed duplicated region for block: B:9:0x002e  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    static /* synthetic */ void access$000(int r10, android.content.Context r11) {
        /*
            java.lang.String r0 = com.oculus.panelapp.dogfood.util.DogfoodNotifications.TAG
            java.lang.String r1 = "Selecting session based Dogfood Notification."
            android.util.Log.d(r0, r1)
            r0 = 0
            r1 = 1
            if (r10 == 0) goto L2e
            com.oculus.os.PreferencesManager r2 = com.oculus.panelapp.dogfood.util.DogfoodNotifications.preferencesManager
            java.lang.String r3 = "dogfood_panel_last_assignments_hash"
            android.util.Pair r2 = r2.getInteger(r3)
            java.lang.Object r4 = r2.first
            java.lang.Boolean r4 = (java.lang.Boolean) r4
            boolean r4 = r4.booleanValue()
            if (r4 == 0) goto L2e
            java.lang.Object r2 = r2.second
            java.lang.Integer r2 = (java.lang.Integer) r2
            int r2 = r2.intValue()
            if (r2 == r10) goto L2e
            com.oculus.os.PreferencesManager r2 = com.oculus.panelapp.dogfood.util.DogfoodNotifications.preferencesManager
            r2.set(r3, r10)
            r10 = 1
            goto L2f
        L2e:
            r10 = 0
        L2f:
            if (r10 == 0) goto L4f
            java.lang.String r10 = "assignments"
            android.app.PendingIntent r10 = constructDogfoodPanelLaunchIntent(r11, r10)
            r4 = 0
            r6 = -1
            int r7 = com.oculus.common.notifications.R.drawable.ic_notif_alert
            java.lang.String r2 = "oculus_dogfood_assignments_update_notification"
            java.lang.String r3 = "New Dogfood Assignments! Check the Dogfood Panel for new assignments."
            java.lang.String r5 = "dogfood"
            com.oculus.notifications.NotificationSender$Builder r0 = com.oculus.notifications.NotificationSender.build(r2, r3, r4, r5, r6, r7)
            r0.isPersistent = r1
            r0.contentIntent = r10
            r0.launchIntent = r10
            sendDogfoodNotification(r11, r0)
            return
        L4f:
            com.oculus.os.PreferencesManager r10 = com.oculus.panelapp.dogfood.util.DogfoodNotifications.preferencesManager
            java.lang.String r2 = "dogfood_panel_last_ota_build"
            android.util.Pair r10 = r10.getString(r2)
            java.lang.Object r3 = r10.first
            java.lang.Boolean r3 = (java.lang.Boolean) r3
            boolean r3 = r3.booleanValue()
            if (r3 == 0) goto L76
            java.lang.Object r10 = r10.second
            java.lang.String r10 = (java.lang.String) r10
            java.lang.String r3 = android.os.Build.DISPLAY
            boolean r10 = r3.equals(r10)
            if (r10 != 0) goto L76
            com.oculus.os.PreferencesManager r10 = com.oculus.panelapp.dogfood.util.DogfoodNotifications.preferencesManager
            java.lang.String r3 = android.os.Build.DISPLAY
            r10.set(r2, r3)
            r10 = 1
            goto L77
        L76:
            r10 = 0
        L77:
            if (r10 == 0) goto La2
            r10 = 0
            android.app.PendingIntent r10 = constructDogfoodPanelLaunchIntent(r11, r10)
            java.util.Locale r2 = java.util.Locale.ROOT
            java.lang.Object[] r3 = new java.lang.Object[r1]
            java.lang.String r4 = android.os.Build.DISPLAY
            r3[r0] = r4
            java.lang.String r0 = "Build Updated! Check Dogfood Panel for Details on build %s."
            java.lang.String r5 = java.lang.String.format(r2, r0, r3)
            r6 = 0
            r8 = -1
            int r9 = com.oculus.common.notifications.R.drawable.ic_notif_alert
            java.lang.String r4 = "oculus_dogfood_ota_update_notification"
            java.lang.String r7 = "dogfood"
            com.oculus.notifications.NotificationSender$Builder r0 = com.oculus.notifications.NotificationSender.build(r4, r5, r6, r7, r8, r9)
            r0.isPersistent = r1
            r0.contentIntent = r10
            r0.launchIntent = r10
            sendDogfoodNotification(r11, r0)
            return
        La2:
            r4 = 0
            r6 = -1
            int r7 = com.oculus.common.notifications.R.drawable.ic_notif_alert
            java.lang.String r2 = "oculus_dogfood_panic_press_notification"
            java.lang.String r3 = "[FB-INTERNAL Only] Press the Oculus button 5 times to submit a bug report."
            java.lang.String r5 = "dogfood"
            com.oculus.notifications.NotificationSender$Builder r10 = com.oculus.notifications.NotificationSender.build(r2, r3, r4, r5, r6, r7)
            r10.isPersistent = r0
            sendDogfoodNotification(r11, r10)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.dogfood.util.DogfoodNotifications.access$000(int, android.content.Context):void");
    }
}
