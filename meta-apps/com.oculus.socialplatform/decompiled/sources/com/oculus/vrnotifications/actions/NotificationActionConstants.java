package com.oculus.vrnotifications.actions;

import java.util.HashMap;
import java.util.Map;

/* loaded from: classes2.dex */
public class NotificationActionConstants {
    public static final String ACTION_HANDLER_KEY = "action_handler";
    public static final String ACTION_NAME_KEY = "action_name";
    public static final String ACTION_TYPE_KEY = "action_type";
    public static final String COMPONENT_NAME_KEY = "component_name";
    public static final String COUNT_DOWN_DURATION_KEY = "count_down_duration";
    public static final String DESTINATION_ACTION_COMPONENT_NAME = "com.oculus.headlesshorizon.notifications.receivers.AUINotificationReceiver";
    public static final String DESTINATION_ACTION_EXTRA_CUSTOM_DATA = "extra_custom_data";
    public static final String DESTINATION_ACTION_PACKAGE = "com.oculus.horizon";
    public static final String DESTINATION_RECEIVER_ACTION = "com.oculus.horizon.AUI_NOTIFICATION_CTA";
    public static final String DISMISS_ACTION_COMPONENT_NAME = "com.oculus.headlesshorizon.notifications.receivers.NotificationDismissActionReceiver";
    public static final String DISMISS_ACTION_PACKAGE = "com.oculus.horizon";
    public static final String DISMISS_RECEIVER_ACTION = "com.oculus.vrnotifications.intent.action.DISMISS_RECEIVER_ACTION_DOING_NOTHING";
    public static final String DRAWABLE_DESTINATION = "R.drawable.destination_outline";
    public static final String DRAWABLE_DISMISS_CALL = "R.drawable.dismiss_call";
    public static final String DRAWABLE_FOLLOW_ACCEPT = "R.drawable.follow_accept";
    public static final String DRAWABLE_FOLLOW_REJECT = "R.drawable.follow_reject";
    public static final String DRAWABLE_FRIENDS = "R.drawable.friends";
    public static final String DRAWABLE_FRIENDS_ADD = "R.drawable.friends_add";
    public static final String DRAWABLE_INFO = "R.drawable.info";
    public static final String DRAWABLE_INVITE_ACCEPT = "R.drawable.invite_accept";
    public static final String DRAWABLE_INVITE_CLOSE = "R.drawable.invite_close";
    public static final String DRAWABLE_PARTY = "R.drawable.party";
    public static final String DRAWABLE_PHONE_CALL = "R.drawable.phone_call";
    public static final String DRAWABLE_PLAY = "R.drawable.play";
    public static final String DRAWABLE_TRASH = "R.drawable.trash";
    public static final String EXTRA_DATA_KEY = "extra_data";
    public static final String ICONABLE = "ICONABLE";
    public static final String ICONABLE_COLORLESS = "ICONABLE_COLORLESS";
    public static final String ICONABLE_PRIMARY = "ICONABLE_PRIMARY";
    public static final String ICON_KEY = "icon";
    public static final String NOTIFICATION_ACTION_DISPLAY_TYPE_KEY = "oculus_notification_action_display_type";
    public static final String PACKAGE_MINIMUM_VERSION_KEY = "package_minimum_version";
    public static final String PACKAGE_NAME_KEY = "package_name";
    public static final String RAW_ACTION_EXTRA_DATA_KEY = "extra_data";
    public static final String RAW_ACTION_NOTIF_ID_KEY = "notif_id";
    public static final String RAW_ACTION_NOTIF_PROPERTIES_KEY = "notif_properties";
    public static final String TEXT_ONLY = "TEXT_ONLY";
    public static final String TITLE_KEY = "title";
    public static final Map<String, Integer> actionIconResourceMap = new HashMap<String, Integer>() { // from class: com.oculus.vrnotifications.actions.NotificationActionConstants.1
        {
            put(NotificationActionConstants.DRAWABLE_INVITE_ACCEPT, Integer.valueOf(com.oculus.socialplatform.R.drawable.invite_accept));
            put(NotificationActionConstants.DRAWABLE_INVITE_CLOSE, Integer.valueOf(com.oculus.socialplatform.R.drawable.invite_close));
            put(NotificationActionConstants.DRAWABLE_DESTINATION, Integer.valueOf(com.oculus.socialplatform.R.drawable.destination_outline));
            put(NotificationActionConstants.DRAWABLE_FRIENDS_ADD, Integer.valueOf(com.oculus.socialplatform.R.drawable.friends_add));
            put(NotificationActionConstants.DRAWABLE_PHONE_CALL, Integer.valueOf(com.oculus.socialplatform.R.drawable.phone_call));
            put(NotificationActionConstants.DRAWABLE_DISMISS_CALL, Integer.valueOf(com.oculus.socialplatform.R.drawable.dismiss_call));
            put(NotificationActionConstants.DRAWABLE_INFO, Integer.valueOf(com.oculus.socialplatform.R.drawable.info));
            put(NotificationActionConstants.DRAWABLE_PARTY, Integer.valueOf(com.oculus.socialplatform.R.drawable.party));
            put(NotificationActionConstants.DRAWABLE_PLAY, Integer.valueOf(com.oculus.socialplatform.R.drawable.play));
            put(NotificationActionConstants.DRAWABLE_FOLLOW_ACCEPT, Integer.valueOf(com.oculus.socialplatform.R.drawable.follow_accept));
            put(NotificationActionConstants.DRAWABLE_FOLLOW_REJECT, Integer.valueOf(com.oculus.socialplatform.R.drawable.follow_reject));
            put(NotificationActionConstants.DRAWABLE_TRASH, Integer.valueOf(com.oculus.socialplatform.R.drawable.trash));
            put(NotificationActionConstants.DRAWABLE_FRIENDS, Integer.valueOf(com.oculus.socialplatform.R.drawable.friends));
        }
    };
}
