package com.oculus.notifications;

import android.app.Notification;
import android.service.notification.StatusBarNotification;
import com.oculus.graphql.facebook.calls.FriendRequestCancelRefValue;

/* loaded from: classes.dex */
public class NotificationConstants {
    public static final String EXTRA_CLICKED_ACTION_BUTTON_TITLE = "clicked_action_button_title";
    public static final String EXTRA_CLICK_SUCCESS = "click_success";
    public static final String EXTRA_FBID = "oculus_notification_fbid";
    public static final String EXTRA_INPUT_FOCUS_CHANGE = "notification_input_focus_change";
    public static final String EXTRA_NDID = "oculus_notification_ndid";
    public static final String EXTRA_TEXT = "android.text";
    public static final String EXTRA_TITLE = "android.title";
    public static final String EXTRA_TYPE = "oculus_notification_type";
    public static final String KEY_ACTION_TEXT = "action_text";
    public static final String KEY_AUI_NOTIF_DURATION = "aui_notif_duration";
    public static final String KEY_AUI_PERSIST = "vrshell_aui_persist";
    public static final String KEY_CUSTOM_SOUND_RESOURCE_ID = "custom_sound_resource_id";
    public static final String KEY_ID = "id";
    public static final String KEY_LARGE_IMAGE_TYPE = "large_image_type";
    public static final String KEY_OCULUS_CATEGORY = "oculus_category";
    public static final String KEY_PREVENT_SOUND = "prevent_sound";
    public static final String KEY_PRIORITY = "priority";
    public static final String KEY_SOUND_LOOP = "sound_loop";
    public static final String KEY_TEXT = "text";
    public static final String KEY_TITLE = "title";
    public static final int NOTIFICATION_ID_INCREMENT = -1;
    public static final int NOTIFICATION_ID_LAST = 1;
    public static final String NOTIF_FBID_FIELD = "oculus_notification_fbid";
    public static final String NOTIF_FEED_POS = "oculus_notification_feed_position";
    public static final String NOTIF_NDID_FIELD = "oculus_notification_ndid";
    public static final String NOTIF_TYPE_FIELD = "oculus_notification_type";
    public static final String PERSIST_NOTIFICATIONS_BY_DEFAULT = "persist_notifications_by_default";

    public static boolean notificationHasClickAction(StatusBarNotification statusBarNotification) {
        Notification notification = statusBarNotification.getNotification();
        return notification != null && ((notification.actions != null && notification.actions.length > 0) || notification.contentIntent != null);
    }

    public enum LargeImageType {
        INVALID(null),
        ICON("icon"),
        PROFILE(FriendRequestCancelRefValue.PROFILE),
        DETAIL("detail");

        final String mValue;

        LargeImageType(String str) {
            this.mValue = str;
        }

        public String toValue() {
            return this.mValue;
        }

        public static LargeImageType fromNotification(Notification notification) {
            String string = notification.extras.getString(NotificationConstants.KEY_LARGE_IMAGE_TYPE, null);
            if (string == null || notification.getSmallIcon() == null) {
                return INVALID;
            }
            for (LargeImageType largeImageType : values()) {
                if (string.equalsIgnoreCase(largeImageType.mValue)) {
                    return largeImageType;
                }
            }
            return INVALID;
        }
    }
}
