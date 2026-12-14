package com.oculus.common.socialtablet.notif;

import android.os.Bundle;
import android.service.notification.StatusBarNotification;
import android.text.TextUtils;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.vrnotifications.notifattributes.NotifAttributeChecker;
import java.util.Arrays;
import java.util.List;
import java.util.function.Predicate;
import javax.annotation.Nullable;
import kotlin.C1Ge;
import org.json.JSONException;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SocialNotificationUtils {
    public static final String EXTRA_NOTIFICATION_CUSTOM_DATA = "oculus_notification_custom_data";
    public static final String EXTRA_NOTIFICATION_UNREAD_THREADS_COUNT = "unread_threads_count";
    public static final String MESSENGER_UPDATE_UNREAD_THREADS_COUNT_NOTIFICATION_TYPE = "oculus_vr_messaging_update_unread_threads_count";
    public static final String OCULUS_CHATS_UPDATE_UNREAD_THREADS_COUNT_NOTIFICATION_TYPE = "oculus_messaging_update_unread_threads_count";
    public static final String TAG = "SocialNotificationUtils";

    @Nullable
    public static Integer getFBMessengerUnreadThreadsCount(List<StatusBarNotification> list, long j) {
        return getMessagingUnreadThreadsCount(list, Arrays.asList(NotifAttributeChecker.MESSENGER_NOTIFICATION_TYPE, MESSENGER_UPDATE_UNREAD_THREADS_COUNT_NOTIFICATION_TYPE), j);
    }

    @Nullable
    public static Integer getMessagingUnreadThreadsCount(List<StatusBarNotification> list, List<String> list2, long j) {
        StatusBarNotification statusBarNotification = null;
        for (final StatusBarNotification statusBarNotification2 : list) {
            if (list2.stream().anyMatch(new Predicate() { // from class: com.oculus.common.socialtablet.notif.SocialNotificationUtils$$ExternalSyntheticLambda0
                @Override // java.util.function.Predicate
                public final boolean test(Object obj) {
                    return ((String) obj).equals(NotifAttributeChecker.getNotificationType(statusBarNotification2));
                }
            }) && statusBarNotification2.getPostTime() >= j && (statusBarNotification == null || statusBarNotification.getPostTime() < statusBarNotification2.getPostTime())) {
                statusBarNotification = statusBarNotification2;
            }
        }
        if (statusBarNotification != null) {
            statusBarNotification.toString();
            Bundle notifExtras = NotifAttributeChecker.getNotifExtras(statusBarNotification);
            if (notifExtras != null) {
                String string = notifExtras.getString("oculus_notification_custom_data");
                if (!TextUtils.isEmpty(string)) {
                    try {
                        return new Integer(C1Ge.A0t(string).getInt(EXTRA_NOTIFICATION_UNREAD_THREADS_COUNT));
                    } catch (JSONException unused) {
                    }
                }
            }
        }
        return null;
    }

    @Nullable
    public static Integer getOCChatsUnreadThreadsCount(List<StatusBarNotification> list, long j) {
        return getMessagingUnreadThreadsCount(list, Arrays.asList(NotifAttributeChecker.OCULUS_CHATS_NOTIFICATION_TYPE, OCULUS_CHATS_UPDATE_UNREAD_THREADS_COUNT_NOTIFICATION_TYPE), j);
    }

    public static boolean shouldUseUnreadThreadsCountForAnyMessaging(StatusBarNotification statusBarNotification) {
        return shouldUseUnreadThreadsCountForFBMessenger(statusBarNotification) || shouldUseUnreadThreadsCountForOCChats(statusBarNotification);
    }

    public static boolean shouldUseUnreadThreadsCountForFBMessenger(StatusBarNotification statusBarNotification) {
        return NotifAttributeChecker.isFBMessengerNotification(statusBarNotification) || MESSENGER_UPDATE_UNREAD_THREADS_COUNT_NOTIFICATION_TYPE.equals(NotifAttributeChecker.getNotificationType(statusBarNotification));
    }

    public static boolean shouldUseUnreadThreadsCountForOCChats(StatusBarNotification statusBarNotification) {
        return NotifAttributeChecker.isOcChatsNotification(statusBarNotification) || OCULUS_CHATS_UPDATE_UNREAD_THREADS_COUNT_NOTIFICATION_TYPE.equals(NotifAttributeChecker.getNotificationType(statusBarNotification));
    }
}
