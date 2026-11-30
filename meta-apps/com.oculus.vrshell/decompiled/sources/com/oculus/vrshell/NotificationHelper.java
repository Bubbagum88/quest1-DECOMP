package com.oculus.vrshell;

import android.app.PendingIntent;
import android.content.Context;
import android.content.Intent;
import android.content.res.Resources;
import android.text.TextUtils;
import android.util.Log;
import android.util.Pair;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.notifications.NotificationConstants;
import com.oculus.notifications.NotificationSender;
import com.oculus.notifications.NotificationsDisplayDuration;
import com.oculus.os.PreferencesManager;
import java.util.HashMap;
import java.util.Map;

/* loaded from: classes.dex */
public final class NotificationHelper {
    private static final String TAG = LoggingUtil.tag(ShellApplication.class);
    private static int NOTIFICATION_PENDING_INTENT_REQUEST_ID = 0;
    private static final Map<String, NotificationDetail> registeredNotifications = new HashMap<String, NotificationDetail>() { // from class: com.oculus.vrshell.NotificationHelper.1
        {
            put("vrshell_selected_environment_changed", new NotificationDetail(R.string.toast_selected_environment_changed_title, R.string.toast_selected_environment_changed_body, R.drawable.selected_environment_changed_icon) { // from class: com.oculus.vrshell.NotificationHelper.1.1
                {
                    this.LargeIconType = NotificationConstants.LargeImageType.ICON;
                    this.DisplayDuration = NotificationsDisplayDuration.LONG;
                    this.Action = "systemux://settings";
                    this.ActionUri = "/environment";
                }
            });
            int i = 0;
            put("vrshell_link_connected", new NotificationDetail(R.string.toast_oculus_link_available_title, i, R.drawable.toast_oculus_link_available_icon) { // from class: com.oculus.vrshell.NotificationHelper.1.2
                {
                    this.LargeIconType = NotificationConstants.LargeImageType.ICON;
                    this.DisplayDuration = NotificationsDisplayDuration.LONG;
                    this.Action = "systemux://quick_settings";
                    this.ActionUri = "";
                    this.ResourceIdCtaText = R.string.toast_oculus_link_connected_cta;
                }
            });
            put("vrshell_airlink_connected", new NotificationDetail(R.string.toast_oculus_airlink_connected_title, i, R.drawable.toast_oculus_airlink_connected_icon) { // from class: com.oculus.vrshell.NotificationHelper.1.3
                {
                    this.LargeIconType = NotificationConstants.LargeImageType.ICON;
                    this.DisplayDuration = NotificationsDisplayDuration.LONG;
                    this.Action = "systemux://quick_settings";
                    this.ActionUri = "";
                    this.ResourceIdCtaText = R.string.toast_oculus_link_connected_cta;
                }
            });
            put("vrshell_copresence_avatar_setup", new NotificationDetail(R.string.toast_copresence_avatar_setup_title, i, com.oculus.module.notifications.R.drawable.ic_notifications_default) { // from class: com.oculus.vrshell.NotificationHelper.1.4
                {
                    this.LargeIconType = NotificationConstants.LargeImageType.ICON;
                    this.DisplayDuration = NotificationsDisplayDuration.LONG;
                    this.Action = "systemux://avatareditor";
                    this.ActionUri = "/?source=copresence";
                }
            });
            put("vrshell_keyboard_cannot_track", new NotificationDetail(R.string.toast_keyboard_cannot_track_title, R.string.toast_keyboard_cannot_track_body, com.oculus.common.notifications.R.drawable.ic_notif_alert) { // from class: com.oculus.vrshell.NotificationHelper.1.5
                {
                    this.LargeIconType = NotificationConstants.LargeImageType.ICON;
                    this.DisplayDuration = NotificationsDisplayDuration.LONG;
                }
            });
            put("notifications_immersive_dnd_mode_on", new NotificationDetail(R.string.toast_immersive_dnd_mode_on_title, R.string.toast_immersive_dnd_mode_on_body, com.oculus.common.notifications.R.drawable.oc_icon_do_not_disturb_on_filled_24) { // from class: com.oculus.vrshell.NotificationHelper.1.6
                {
                    this.LargeIconType = NotificationConstants.LargeImageType.ICON;
                    this.DisplayDuration = NotificationsDisplayDuration.LONG;
                    this.Action = "systemux://settings";
                    this.ActionUri = "/do_not_disturb";
                }
            });
            put("notifications_immersive_dnd_mode_off", new NotificationDetail(R.string.toast_immersive_dnd_mode_off_title, R.string.toast_immersive_dnd_mode_off_body, com.oculus.common.notifications.R.drawable.oc_icon_do_not_disturb_on_filled_24) { // from class: com.oculus.vrshell.NotificationHelper.1.7
                {
                    this.LargeIconType = NotificationConstants.LargeImageType.ICON;
                    this.DisplayDuration = NotificationsDisplayDuration.LONG;
                    this.Action = "systemux://settings";
                    this.ActionUri = "/do_not_disturb";
                }
            });
        }
    };
    private static int NOTIFICATION_ID = 0;

    static class NotificationDetail {
        public String Action;
        public String ActionUri;
        public final int ResourceIdBody;
        public final int ResourceIdImage;
        public final int ResourceIdTitle;
        public int ResourceIdCtaText = 0;
        public NotificationConstants.LargeImageType LargeIconType = NotificationConstants.LargeImageType.INVALID;
        public NotificationsDisplayDuration DisplayDuration = NotificationsDisplayDuration.DEFAULT;
        public boolean IsFeed = false;
        public int Priority = 1;

        NotificationDetail(int i, int i2, int i3) {
            this.ResourceIdTitle = i;
            this.ResourceIdBody = i2;
            this.ResourceIdImage = i3;
        }
    }

    public static void sendNamedNotification(Context context, String str) {
        String string;
        NotificationDetail notificationDetail = registeredNotifications.get(str);
        if (notificationDetail != null) {
            Resources resources = context.getResources();
            if (str.equals("vrshell_airlink_connected")) {
                Pair string2 = new PreferencesManager().getString("airlink_paired_pc_service_name");
                string = resources.getString(notificationDetail.ResourceIdTitle, ((Boolean) string2.first).booleanValue() ? (String) string2.second : "Air Link PC");
            } else {
                string = resources.getString(notificationDetail.ResourceIdTitle);
            }
            String str2 = string;
            PendingIntent broadcast = null;
            String string3 = notificationDetail.ResourceIdBody != 0 ? resources.getString(notificationDetail.ResourceIdBody) : null;
            String string4 = notificationDetail.ResourceIdCtaText != 0 ? resources.getString(notificationDetail.ResourceIdCtaText) : null;
            String str3 = notificationDetail.Action;
            String str4 = notificationDetail.ActionUri;
            if (!TextUtils.isEmpty(str3)) {
                Intent intent = new Intent("com.oculus.vrshell.intent.action.LAUNCH");
                intent.setPackage("com.oculus.vrshell");
                intent.putExtra("intent_data", str3);
                if (!TextUtils.isEmpty(str4)) {
                    intent.putExtra("uri", str4);
                }
                int i = NOTIFICATION_PENDING_INTENT_REQUEST_ID + 1;
                NOTIFICATION_PENDING_INTENT_REQUEST_ID = i;
                broadcast = PendingIntent.getBroadcast(context, i, intent, 0);
            }
            int i2 = NOTIFICATION_ID + 1;
            NOTIFICATION_ID = i2;
            NotificationSender.Builder builderBuild = NotificationSender.build(str, str2, string3, str, i2, notificationDetail.ResourceIdImage);
            builderBuild.priority = notificationDetail.Priority;
            builderBuild.contentIntent = broadcast;
            builderBuild.isPersistent = notificationDetail.IsFeed;
            builderBuild.displayDuration = notificationDetail.DisplayDuration;
            builderBuild.iconImageType = notificationDetail.LargeIconType;
            builderBuild.ctaText = string4;
            builderBuild.send(context);
            return;
        }
        Log.w(TAG, "Invalid notification id was passed in - " + str);
    }
}
