package com.oculus.notifications;

import android.os.Bundle;
import android.service.notification.StatusBarNotification;
import android.text.TextUtils;
import android.util.Log;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.os.AnalyticsEvent;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class NotificationsFeedLoggingHelper {
    private static final String EXTRA_NOTIFICATION_CUSTOM_DATA = "oculus_notification_custom_data";
    private static final String EXTRA_NOTIFICATION_SEEN_STATE = "seen_state";
    private static final String TAG = "NotificationsFeedLoggingHelper";

    public static void addNotificationLoggingExtraFields(IBaseVRNotification iBaseVRNotification, AnalyticsEvent analyticsEvent, int i) {
        String fbid = iBaseVRNotification.getFBID() == null ? "NULL" : iBaseVRNotification.getFBID();
        String ndid = iBaseVRNotification.getNDID() == null ? "NULL" : iBaseVRNotification.getNDID();
        String notificationType = iBaseVRNotification.getNotificationType() != null ? iBaseVRNotification.getNotificationType() : "NULL";
        analyticsEvent.setExtra("oculus_notification_fbid", fbid);
        analyticsEvent.setExtra("oculus_notification_ndid", ndid);
        analyticsEvent.setExtra("oculus_notification_type", notificationType);
        analyticsEvent.setExtra(NotificationConstants.NOTIF_FEED_POS, Integer.valueOf(i));
    }

    public enum NotificationLogEvents {
        NOTIF_FEED_IMPRESSION("oculus_hmd_notification_feed_item_impression"),
        NOTIF_FEED_CLICK("oculus_hmd_notification_feed_item_clicked"),
        NOTIF_FEED_DISMISS("oculus_hmd_notification_feed_item_dismissed");

        private final String mEventName;

        NotificationLogEvents(String str) {
            this.mEventName = str;
        }

        public String getLogEventName() {
            return this.mEventName;
        }

        public static NotificationLogEvents fromSeenState(NotificationSeenState notificationSeenState) {
            int i = AnonymousClass1.$SwitchMap$com$oculus$notifications$NotificationSeenState[notificationSeenState.ordinal()];
            if (i == 1) {
                return NOTIF_FEED_CLICK;
            }
            if (i == 2) {
                return NOTIF_FEED_IMPRESSION;
            }
            if (i == 3) {
                return NOTIF_FEED_DISMISS;
            }
            return NOTIF_FEED_IMPRESSION;
        }
    }

    /* renamed from: com.oculus.notifications.NotificationsFeedLoggingHelper$1, reason: invalid class name */
    static /* synthetic */ class AnonymousClass1 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$notifications$NotificationSeenState = new int[NotificationSeenState.values().length];

        static {
            try {
                $SwitchMap$com$oculus$notifications$NotificationSeenState[NotificationSeenState.CLICKED.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$oculus$notifications$NotificationSeenState[NotificationSeenState.SEEN_AND_READ.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$com$oculus$notifications$NotificationSeenState[NotificationSeenState.DISMISSED.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
        }
    }

    public static NotificationSeenState getSeenStateFromSbn(StatusBarNotification statusBarNotification) {
        NotificationSeenState notificationSeenState = NotificationSeenState.UNSEEN_AND_UNREAD;
        Bundle bundle = statusBarNotification.getNotification().extras;
        if (bundle == null || bundle.isEmpty()) {
            return notificationSeenState;
        }
        String string = bundle.getString("oculus_notification_custom_data");
        if (TextUtils.isEmpty(string)) {
            return notificationSeenState;
        }
        try {
            String strOptString = new JSONObject(string).optString(EXTRA_NOTIFICATION_SEEN_STATE);
            return !TextUtils.isEmpty(strOptString) ? NotificationSeenState.valueOf(strOptString) : notificationSeenState;
        } catch (JSONException e) {
            Log.e(TAG, "Error parsing JSON object: " + string, e);
            return notificationSeenState;
        }
    }
}
