package com.oculus.common.socialtablet.notif;

import android.os.Bundle;
import android.service.notification.StatusBarNotification;
import android.text.TextUtils;
import android.util.Log;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.vrnotifications.notifattributes.NotifAttributeChecker;
import java.util.Arrays;
import java.util.List;
import java.util.function.Predicate;
import javax.annotation.Nullable;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class SocialNotificationUtils {
    public static final String EXTRA_NOTIFICATION_CUSTOM_DATA = "oculus_notification_custom_data";
    public static final String EXTRA_NOTIFICATION_UNREAD_THREADS_COUNT = "unread_threads_count";
    public static final String MESSENGER_UPDATE_UNREAD_THREADS_COUNT_NOTIFICATION_TYPE = "oculus_vr_messaging_update_unread_threads_count";
    public static final String OCULUS_CHATS_UPDATE_UNREAD_THREADS_COUNT_NOTIFICATION_TYPE = "oculus_messaging_update_unread_threads_count";
    private static final String TAG = "SocialNotificationUtils";

    public static boolean shouldUseUnreadThreadsCountForAnyMessaging(StatusBarNotification statusBarNotification) {
        return shouldUseUnreadThreadsCountForFBMessenger(statusBarNotification) || shouldUseUnreadThreadsCountForOCChats(statusBarNotification);
    }

    public static boolean shouldUseUnreadThreadsCountForFBMessenger(StatusBarNotification statusBarNotification) {
        return NotifAttributeChecker.isFBMessengerNotification(statusBarNotification) || MESSENGER_UPDATE_UNREAD_THREADS_COUNT_NOTIFICATION_TYPE.equals(NotifAttributeChecker.getNotificationType(statusBarNotification));
    }

    public static boolean shouldUseUnreadThreadsCountForOCChats(StatusBarNotification statusBarNotification) {
        return NotifAttributeChecker.isOcChatsNotification(statusBarNotification) || OCULUS_CHATS_UPDATE_UNREAD_THREADS_COUNT_NOTIFICATION_TYPE.equals(NotifAttributeChecker.getNotificationType(statusBarNotification));
    }

    @Nullable
    public static Integer getFBMessengerUnreadThreadsCount(List<StatusBarNotification> list, long j) {
        return getMessagingUnreadThreadsCount(list, Arrays.asList("oculus_vr_messaging_new_message", MESSENGER_UPDATE_UNREAD_THREADS_COUNT_NOTIFICATION_TYPE), j);
    }

    @Nullable
    public static Integer getOCChatsUnreadThreadsCount(List<StatusBarNotification> list, long j) {
        return getMessagingUnreadThreadsCount(list, Arrays.asList("oculus_messaging_new_message", OCULUS_CHATS_UPDATE_UNREAD_THREADS_COUNT_NOTIFICATION_TYPE), j);
    }

    @Nullable
    private static Integer getMessagingUnreadThreadsCount(List<StatusBarNotification> list, List<String> list2, long j) {
        Integer num = null;
        StatusBarNotification statusBarNotification = null;
        for (final StatusBarNotification statusBarNotification2 : list) {
            if (list2.stream().anyMatch(new Predicate() { // from class: com.oculus.common.socialtablet.notif.-$$Lambda$SocialNotificationUtils$4-MuuMRTRkVEodq6bEMXxffHGhQ
                @Override // java.util.function.Predicate
                public final boolean test(Object obj) {
                    return ((String) obj).equals(NotifAttributeChecker.getNotificationType(statusBarNotification2));
                }
            }) && statusBarNotification2.getPostTime() >= j && (statusBarNotification == null || statusBarNotification.getPostTime() < statusBarNotification2.getPostTime())) {
                statusBarNotification = statusBarNotification2;
            }
        }
        if (statusBarNotification == null) {
            return null;
        }
        Log.d(TAG, "MessageBadgeData, getMessagingUnreadThreadsCount, message found: %s" + statusBarNotification.toString());
        Bundle bundle = statusBarNotification.getNotification().extras;
        if (bundle == null || bundle.isEmpty()) {
            return null;
        }
        String string = bundle.getString("oculus_notification_custom_data");
        Log.d(TAG, "MessageBadgeData, getMessagingUnreadThreadsCount, extra data: " + string);
        if (TextUtils.isEmpty(string)) {
            return null;
        }
        try {
            Integer num2 = new Integer(new JSONObject(string).getInt(EXTRA_NOTIFICATION_UNREAD_THREADS_COUNT));
            try {
                Log.d(TAG, "MessageBadgeData, getMessagingUnreadThreadsCount, unread threads count:" + num2.toString());
                return num2;
            } catch (JSONException e) {
                e = e;
                num = num2;
                Log.d(TAG, "MessageBadgeData, No unread_threads_count", e);
                return num;
            }
        } catch (JSONException e2) {
            e = e2;
        }
    }
}
