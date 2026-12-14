package com.oculus.vrnotifications.notifattributes;

import android.annotation.SuppressLint;
import android.app.Notification;
import android.app.Person;
import android.content.Context;
import android.content.pm.ApplicationInfo;
import android.content.pm.PackageManager;
import android.graphics.Bitmap;
import android.os.Bundle;
import android.service.notification.StatusBarNotification;
import android.text.TextUtils;
import android.util.Log;
import androidx.annotation.Nullable;
import com.oculus.util.constants.OculusConstants;
import com.oculus.vrnotifications.extender.VRNotificationExtender;
import com.oculus.vrnotifications.extenderinternal.OculusRemoteNotificationExtender;
import com.oculus.vrnotifications.util.NotificationsDisplayDuration;
import com.oculus.vrnotifications.util.NotificationsSoundLoop;
import com.oculus.vrshell.util.PackageUtil;
import java.util.ArrayList;
import java.util.HashSet;
import java.util.List;

@SuppressLint({"BadMethodUse-android.util.Log.e"})
/* loaded from: classes2.dex */
public class NotifAttributeChecker {
    public static final String ACHIEVEMENT_UNLOCKED_NOTIFICATION_TYPE = "oculus_achievement_unlock";
    public static final String ASSISTANT_PKG = "com.oculus.assistant";
    public static final int BATTERY_CRITICAL = 4100;
    public static final int BATTERY_LOW = 4099;
    public static final String BROWSER_PKG = "com.oculus.browser";
    public static final int CONTROLLER_BATTERY = 4104;
    public static final int CONTROLLER_DISCONNECTED = 4098;
    public static final String CONTROLLER_FIRMWARE_TAG = "controller_firmware_update";
    public static final int CONTROLLER_FIRMWARE_UPDATE = 4103;
    public static final int CONTROLLER_POWER = 4113;
    public static final String CUSTOM_APP_ATTRIBUTION_NAME_EXTRA = "custom_app_attribution_name";
    public static final String Cowatching_NOTIFICATION_TYPE = "oculus_cowatching_invite";
    public static final String EVENT_START_NOTIFICATION_TYPE = "oculus_event_start";
    public static final String EXTRA_NOTIFICATION_TYPE = "oculus_notification_type";
    public static final String EXTRA_NOTIF_XTYPE_FIELD = "oculus_notification_xnotiftype";
    public static final String EXTRA_PERSISTED_KEY = "vrshell_aui_persist";
    public static final String EXTRA_PREVENT_SOUND = "prevent_sound";
    public static final String IMMERSIVE_DND_MODE_OFF_NOTIFICATION_TYPE = "notifications_immersive_dnd_mode_off";
    public static final String INCOMING_CALL_NOTIFICATION_TYPE = "oculus_messenger_call_incoming";
    public static final String KEY_AUI_NOTIF_DURATION = "aui_notif_duration";
    public static final String KEY_CUSTOM_SOUND_RESOURCE_ID = "custom_sound_resource_id";
    public static final String KEY_OCULUS_BUTTON_OVERRIDE_URI = "oculus_button_override_uri";
    public static final String KEY_OCULUS_CATEGORY = "oculus_category";
    public static final String KEY_PREVENT_SOUND = "prevent_sound";
    public static final String LOCAL_FOLLOW_BACK_UPSELL_TYPE = "local_follow_back_upsell";
    public static final String MESSENGER_NOTIFICATION_TYPE = "oculus_vr_messaging_new_message";
    public static final String NOTIFICATION_PHONE_NOTIFICATION_APP_NAME = "phone_notif_app_name";
    public static final String NOTIFICATION_PROXY_PKG = "com.oculus.notification_proxy";
    public static final String NOTIF_FBID_FIELD = "oculus_notification_fbid";
    public static final String NOTIF_NDID_FIELD = "oculus_notification_ndid";
    public static final String OCULUS_CHATS_NOTIFICATION_TYPE = "oculus_messaging_new_message";
    public static final String OCULUS_FOLLOW_REQUEST_REMINDER_TYPE = "oc_pending_follow_request_reminder";
    public static final String OCULUS_FOLLOW_REQUEST_TYPE = "oculus_follow_request";
    public static final String PARTY_INVITE_SILENT_NOTIFICATION_TYPE = "oculus_party_invite_silent";
    public static final String PARTY_RINGING_INVITE_NOTIFICATION_TYPE = "oculus_party_ringing_invite";
    public static final String PARTY_UPDATE_HOME_CLOSE_NOTIFICATION_TYPE = "oculus_party_update_HomeClose";
    public static final String PARTY_UPDATE_HOME_OPEN_NOTIFICATION_TYPE = "oculus_party_update_HomeOpen";
    public static final String PARTY_UPDATE_SET_DESTINATION_NOTIFICATION_TYPE = "oculus_party_update_SetDestination";
    public static final String PHONE_NOTIFICATION_TYPE = "phone_notification";
    public static final int SAFE_VOLUME_WARNING = 4097;
    public static final String TAG = "NotifAttributeChecker";
    public static final String TIMER_NOTIFICATON_TYPE = "oculus_timer";
    public static final int VRUI_GAZE_INSTRUCTION = 4112;
    public static final int WIFI_DISCONNECTED = 4096;
    public static final int XRSP_HAND_TRACKING = 4105;
    public static final HashSet<String> PROGRESS_NOTIF_PKGS = new HashSet<String>() { // from class: com.oculus.vrnotifications.notifattributes.NotifAttributeChecker.1
        {
            add("com.oculus.notification_proxy");
            add("com.oculus.browser");
        }
    };
    public static final HashSet<Integer> SAFETY_NOTIFICATIONS = new HashSet<Integer>() { // from class: com.oculus.vrnotifications.notifattributes.NotifAttributeChecker.2
        {
            add(Integer.valueOf(NotifAttributeChecker.SAFE_VOLUME_WARNING));
            add(Integer.valueOf(NotifAttributeChecker.BATTERY_CRITICAL));
        }
    };
    public static final HashSet<Integer> CRITICAL_NOTIFICATIONS = new HashSet<Integer>() { // from class: com.oculus.vrnotifications.notifattributes.NotifAttributeChecker.3
        {
            add(4096);
            add(Integer.valueOf(NotifAttributeChecker.BATTERY_LOW));
            add(Integer.valueOf(NotifAttributeChecker.CONTROLLER_BATTERY));
            add(Integer.valueOf(NotifAttributeChecker.XRSP_HAND_TRACKING));
            add(Integer.valueOf(NotifAttributeChecker.VRUI_GAZE_INSTRUCTION));
            add(Integer.valueOf(NotifAttributeChecker.CONTROLLER_DISCONNECTED));
            add(Integer.valueOf(NotifAttributeChecker.CONTROLLER_POWER));
        }
    };
    public static final HashSet<String> CALLING_DURATION_NOTIFICATIONS = new HashSet<String>() { // from class: com.oculus.vrnotifications.notifattributes.NotifAttributeChecker.4
        {
            add("oculus_messenger_call_incoming");
            add("oculus_party_ringing_invite");
        }
    };
    public static final HashSet<String> EXTENDED_DURATION_NOTIFICATIONS = new HashSet<String>() { // from class: com.oculus.vrnotifications.notifattributes.NotifAttributeChecker.5
        {
            add(NotifAttributeChecker.PARTY_INVITE_SILENT_NOTIFICATION_TYPE);
            add("oculus_party_ringing_invite");
            add(NotifAttributeChecker.PARTY_UPDATE_SET_DESTINATION_NOTIFICATION_TYPE);
            add(NotifAttributeChecker.OCULUS_FOLLOW_REQUEST_TYPE);
            add("local_follow_back_upsell");
            add(NotifAttributeChecker.OCULUS_FOLLOW_REQUEST_REMINDER_TYPE);
        }
    };
    public static final HashSet<String> LONG_DURATION_NOTIFICATIONS = new HashSet<String>() { // from class: com.oculus.vrnotifications.notifattributes.NotifAttributeChecker.6
        {
            add(NotifAttributeChecker.OCULUS_FOLLOW_REQUEST_TYPE);
            add("local_follow_back_upsell");
            add(NotifAttributeChecker.OCULUS_FOLLOW_REQUEST_REMINDER_TYPE);
            add(NotifAttributeChecker.TIMER_NOTIFICATON_TYPE);
        }
    };
    public static final HashSet<String> LONG_DURATION_NOTIFICATIONS_OVERLAY = new HashSet<String>() { // from class: com.oculus.vrnotifications.notifattributes.NotifAttributeChecker.7
        {
            add(NotifAttributeChecker.MESSENGER_NOTIFICATION_TYPE);
            add(NotifAttributeChecker.OCULUS_CHATS_NOTIFICATION_TYPE);
            add("oculus_party_ringing_invite");
        }
    };
    public static final HashSet<String> CALLING_SOUND_LOOP_NOTIFICATIONS = new HashSet<String>() { // from class: com.oculus.vrnotifications.notifattributes.NotifAttributeChecker.8
        {
            add("oculus_messenger_call_incoming");
            add(NotifAttributeChecker.PARTY_INVITE_SILENT_NOTIFICATION_TYPE);
            add("oculus_party_ringing_invite");
        }
    };
    public static final HashSet<String> BYPASS_IMMERSIVE_DND_NOTIFICATIONS = new HashSet<String>() { // from class: com.oculus.vrnotifications.notifattributes.NotifAttributeChecker.9
        {
            add("oculus_party_ringing_invite");
            add(NotifAttributeChecker.PARTY_UPDATE_SET_DESTINATION_NOTIFICATION_TYPE);
            add(NotifAttributeChecker.PARTY_UPDATE_HOME_OPEN_NOTIFICATION_TYPE);
            add(NotifAttributeChecker.PARTY_UPDATE_HOME_CLOSE_NOTIFICATION_TYPE);
            add(NotifAttributeChecker.ACHIEVEMENT_UNLOCKED_NOTIFICATION_TYPE);
            add(NotifAttributeChecker.EVENT_START_NOTIFICATION_TYPE);
            add(NotifAttributeChecker.Cowatching_NOTIFICATION_TYPE);
        }
    };
    public static final HashSet<String> FIRST_PARTY_SYSTEM_APPS = new HashSet<String>() { // from class: com.oculus.vrnotifications.notifattributes.NotifAttributeChecker.10
        {
            add("com.oculus.assistant");
            add("com.oculus.browser");
            add("com.oculus.calendar");
            add("com.oculus.companion.server");
            add("com.oculus.guardian");
            add("com.oculus.explore");
            add("com.oculus.horizon");
            add("com.oculus.mediaplayer");
            add("com.oculus.notification_proxy");
            add("com.oculus.ocms");
            add(PackageUtil.PACKAGE_NAME_REMOTE_DESKTOP);
            add("com.oculus.vrshell");
            add("com.oculus.vrshell.home");
            add("com.oculus.shellenv");
            add("com.oculus.socialplatform");
            add("com.oculus.store");
            add("com.oculus.systemactivities");
            add("com.oculus.systemdriver");
            add("com.oculus.systemsearch");
            add("com.oculus.systemutilities");
            add("com.oculus.systemux");
            add("com.oculus.presence");
            add(OculusConstants.METACAM_PACKAGE);
        }
    };

    public static boolean isValidDuration(@Nullable NotificationsDisplayDuration notificationsDisplayDuration, @Nullable String str, boolean z) {
        HashSet<String> hashSet;
        if (notificationsDisplayDuration == null) {
            return false;
        }
        switch (notificationsDisplayDuration.ordinal()) {
            case 2:
                if (z) {
                    if (!LONG_DURATION_NOTIFICATIONS_OVERLAY.contains(str)) {
                        return false;
                    }
                } else if (!LONG_DURATION_NOTIFICATIONS.contains(str)) {
                    return false;
                }
                return true;
            case 3:
                hashSet = EXTENDED_DURATION_NOTIFICATIONS;
                break;
            case 4:
                hashSet = CALLING_DURATION_NOTIFICATIONS;
                break;
            default:
                return true;
        }
        return hashSet.contains(str);
    }

    /* renamed from: com.oculus.vrnotifications.notifattributes.NotifAttributeChecker$11, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass11 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$vrnotifications$util$NotificationsDisplayDuration;
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$vrnotifications$util$NotificationsSoundLoop;

        static {
            int[] iArr = new int[NotificationsSoundLoop.values().length];
            $SwitchMap$com$oculus$vrnotifications$util$NotificationsSoundLoop = iArr;
            try {
                iArr[NotificationsSoundLoop.CALLING.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            int[] iArr2 = new int[NotificationsDisplayDuration.values().length];
            $SwitchMap$com$oculus$vrnotifications$util$NotificationsDisplayDuration = iArr2;
            try {
                iArr2[NotificationsDisplayDuration.CALLING.ordinal()] = 1;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr2[NotificationsDisplayDuration.EXTENDED.ordinal()] = 2;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                iArr2[NotificationsDisplayDuration.LONG.ordinal()] = 3;
            } catch (NoSuchFieldError unused4) {
            }
        }
    }

    public static boolean hasProgressUpdates(StatusBarNotification statusBarNotification) {
        Bundle notifExtras;
        if (PROGRESS_NOTIF_PKGS.contains(statusBarNotification.getPackageName())) {
            if ("com.oculus.notification_proxy".equals(statusBarNotification.getPackageName()) && 4103 == statusBarNotification.getId()) {
                return true;
            }
            if ("com.oculus.browser".equals(statusBarNotification.getPackageName()) && (notifExtras = getNotifExtras(statusBarNotification)) != null && !notifExtras.isEmpty() && notifExtras.containsKey("android.progress")) {
                return true;
            }
        }
        return false;
    }

    public static boolean isFirstPartySystem(String str) throws IllegalStateException {
        return FIRST_PARTY_SYSTEM_APPS.contains(str);
    }

    public static boolean isFirstPartySystemPackage(String str) {
        return FIRST_PARTY_SYSTEM_APPS.contains(str);
    }

    public static boolean isValidSoundLoop(@Nullable NotificationsSoundLoop notificationsSoundLoop, @Nullable String str) {
        if (notificationsSoundLoop == null) {
            return false;
        }
        if (notificationsSoundLoop.ordinal() == 1) {
            return CALLING_SOUND_LOOP_NOTIFICATIONS.contains(str);
        }
        return true;
    }

    @Nullable
    @SuppressLint({"BadMethodUse"})
    public static String getAppAttribution(Context context, StatusBarNotification statusBarNotification) throws PackageManager.NameNotFoundException {
        boolean z;
        ApplicationInfo applicationInfo;
        Bundle bundle = statusBarNotification.getNotification().extras;
        if (bundle != null) {
            String string = bundle.getString("custom_app_attribution_name");
            if (!TextUtils.isEmpty(string)) {
                return string;
            }
            String packageName = statusBarNotification.getPackageName();
            boolean startsWith = packageName.startsWith("android");
            try {
                z = FIRST_PARTY_SYSTEM_APPS.contains(packageName);
            } catch (IllegalStateException e) {
                Log.e(TAG, "Packagemanager was not found to check the package of the notification", e);
                z = false;
            }
            if (startsWith || z) {
                return bundle.getString(NOTIFICATION_PHONE_NOTIFICATION_APP_NAME);
            }
            try {
                PackageManager packageManager = context.getPackageManager();
                if (packageManager != null && (applicationInfo = packageManager.getApplicationInfo(packageName, 0)) != null) {
                    return packageManager.getApplicationLabel(applicationInfo).toString();
                }
            } catch (PackageManager.NameNotFoundException e2) {
                Log.e(TAG, "NameNotFoundException: ", e2);
                return null;
            }
        }
        return null;
    }

    @Nullable
    public static String getAppIconUri(StatusBarNotification statusBarNotification) {
        Notification notification = statusBarNotification.getNotification();
        if (notification == null) {
            return null;
        }
        return new VRNotificationExtender(notification).mAppIconUri;
    }

    public static ToastDisplayPriority getDisplayPriority(StatusBarNotification statusBarNotification) {
        return ToastDisplayPriority.fromSbn(statusBarNotification);
    }

    @Nullable
    public static Bitmap getMediaAttachment(StatusBarNotification statusBarNotification) {
        Notification notification = statusBarNotification.getNotification();
        if (notification == null) {
            return null;
        }
        return new VRNotificationExtender(notification).mMediaAttachment;
    }

    @Nullable
    public static String getMediaAttachmentUri(StatusBarNotification statusBarNotification) {
        Notification notification = statusBarNotification.getNotification();
        if (notification == null) {
            return null;
        }
        return new VRNotificationExtender(notification).mMediaAttachmentUri;
    }

    @Nullable
    public static Bundle getNotifExtras(StatusBarNotification statusBarNotification) {
        Bundle bundle;
        Notification notification = statusBarNotification.getNotification();
        if (notification == null || (bundle = notification.extras) == null || bundle.isEmpty()) {
            return null;
        }
        return bundle;
    }

    public static long getNotificationDisplayDurationMs(StatusBarNotification statusBarNotification, boolean z) {
        Bundle notifExtras = getNotifExtras(statusBarNotification);
        return (notifExtras == null || notifExtras.isEmpty()) ? NotificationsDisplayDuration.DEFAULT.length : NotificationsDisplayDuration.fromName(notifExtras.getString("aui_notif_duration", ""), z).length * 1000;
    }

    @Nullable
    public static String getNotificationFbid(StatusBarNotification statusBarNotification) {
        Bundle notifExtras = getNotifExtras(statusBarNotification);
        if (notifExtras == null) {
            return null;
        }
        return notifExtras.getString("oculus_notification_fbid");
    }

    @Nullable
    public static String getNotificationNdid(StatusBarNotification statusBarNotification) {
        Bundle notifExtras = getNotifExtras(statusBarNotification);
        if (notifExtras == null) {
            return null;
        }
        return notifExtras.getString("oculus_notification_ndid");
    }

    public static int getNotificationSoundLoop(StatusBarNotification statusBarNotification) {
        NotificationsSoundLoop notificationsSoundLoop = new OculusRemoteNotificationExtender(statusBarNotification.getNotification()).mSoundLoop;
        if (notificationsSoundLoop == null) {
            notificationsSoundLoop = NotificationsSoundLoop.DEFAULT;
        }
        return notificationsSoundLoop.getLoop();
    }

    @Nullable
    public static String getNotificationType(StatusBarNotification statusBarNotification) {
        Bundle notifExtras = getNotifExtras(statusBarNotification);
        if (notifExtras == null || notifExtras.isEmpty()) {
            return null;
        }
        String string = notifExtras.getString("oculus_notification_type", "");
        String string2 = notifExtras.getString(EXTRA_NOTIF_XTYPE_FIELD, "");
        return !TextUtils.isEmpty(string2) ? string2 : string;
    }

    @Nullable
    public static String getOculusButtonOverrideSuggestion(StatusBarNotification statusBarNotification) {
        Bundle notifExtras = getNotifExtras(statusBarNotification);
        if (notifExtras != null) {
            return notifExtras.getString("oculus_button_override_uri");
        }
        return null;
    }

    @Nullable
    public static List<Person> getPersonList(StatusBarNotification statusBarNotification) {
        Bundle notifExtras = getNotifExtras(statusBarNotification);
        ArrayList arrayList = null;
        if (notifExtras == null) {
            return null;
        }
        try {
            arrayList = notifExtras.getParcelableArrayList("android.people.list");
            return arrayList;
        } catch (ClassCastException e) {
            Log.e(TAG, "Error getting person list", e);
            return arrayList;
        }
    }

    public static int getSystemIconColorOverride(StatusBarNotification statusBarNotification) {
        Notification notification = statusBarNotification.getNotification();
        if (notification == null) {
            return -1;
        }
        return new VRNotificationExtender(notification).mSystemIconColorOverride;
    }

    /* JADX WARN: Code restructure failed: missing block: B:6:0x0017, code lost:
    
        if (r1.containsKey("vrshell_aui_persist") == false) goto L8;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static boolean hasPersistedFlag(android.service.notification.StatusBarNotification r3) {
        /*
            android.app.Notification r0 = r3.getNotification()
            r3 = 0
            if (r0 == 0) goto L1f
            android.os.Bundle r2 = com.oculus.vrnotifications.extender.VRNotificationExtender.getVrExtras(r0)
            android.os.Bundle r1 = r0.extras
            if (r1 == 0) goto L19
            java.lang.String r0 = "vrshell_aui_persist"
            boolean r1 = r1.containsKey(r0)
            r0 = 1
            if (r1 != 0) goto L1a
        L19:
            r0 = 0
        L1a:
            if (r2 != 0) goto L1e
            if (r0 == 0) goto L1f
        L1e:
            r3 = 1
        L1f:
            return r3
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.vrnotifications.notifattributes.NotifAttributeChecker.hasPersistedFlag(android.service.notification.StatusBarNotification):boolean");
    }

    public static boolean isAnyMessengerNotification(StatusBarNotification statusBarNotification) {
        return isFBMessengerNotification(statusBarNotification) || isOcChatsNotification(statusBarNotification);
    }

    public static boolean isCallingNotification(StatusBarNotification statusBarNotification) {
        if (statusBarNotification.getNotification() == null) {
            return false;
        }
        String str = null;
        if (statusBarNotification.getNotification() != null && statusBarNotification.getNotification().extras != null) {
            str = statusBarNotification.getNotification().extras.getString("oculus_notification_type");
        }
        String str2 = new OculusRemoteNotificationExtender(statusBarNotification.getNotification()).mNotificationType;
        return (str2 != null && "oculus_messenger_call_incoming".equals(str2)) || "oculus_messenger_call_incoming".equals(str) || "oculus_messenger_call_incoming".equals(statusBarNotification.getTag());
    }

    public static boolean isCriticalNotification(StatusBarNotification statusBarNotification) {
        return (statusBarNotification.getPackageName().equals("com.oculus.notification_proxy") && CRITICAL_NOTIFICATIONS.contains(Integer.valueOf(statusBarNotification.getId()))) || statusBarNotification.getPackageName().equals("com.oculus.assistant");
    }

    public static boolean isFBMessengerNotification(StatusBarNotification statusBarNotification) {
        String notificationType = getNotificationType(statusBarNotification);
        if (TextUtils.isEmpty(notificationType)) {
            return false;
        }
        return MESSENGER_NOTIFICATION_TYPE.equals(notificationType);
    }

    public static boolean isFollowRequestNotification(StatusBarNotification statusBarNotification) {
        return OCULUS_FOLLOW_REQUEST_TYPE.equals(getNotificationType(statusBarNotification));
    }

    public static boolean isImmersiveDNDModeOffNotification(@Nullable String str) {
        return IMMERSIVE_DND_MODE_OFF_NOTIFICATION_TYPE.equals(str);
    }

    public static boolean isOcChatsNotification(StatusBarNotification statusBarNotification) {
        String notificationType = getNotificationType(statusBarNotification);
        if (TextUtils.isEmpty(notificationType)) {
            return false;
        }
        return OCULUS_CHATS_NOTIFICATION_TYPE.equals(notificationType);
    }

    public static boolean isPersistedNotification(StatusBarNotification statusBarNotification, boolean z) {
        Notification notification;
        if (!isValidNotification(statusBarNotification) || (notification = statusBarNotification.getNotification()) == null) {
            return false;
        }
        Bundle bundle = notification.extras;
        return (bundle == null || !bundle.containsKey("vrshell_aui_persist")) ? new VRNotificationExtender(notification, z).mWantsFeed : notification.extras.getBoolean("vrshell_aui_persist");
    }

    public static boolean isPhoneNotification(StatusBarNotification statusBarNotification) {
        return PHONE_NOTIFICATION_TYPE.equals(getNotificationType(statusBarNotification));
    }

    public static boolean isSafetyNotification(StatusBarNotification statusBarNotification) {
        return statusBarNotification.getPackageName().equals("com.oculus.notification_proxy") && SAFETY_NOTIFICATIONS.contains(Integer.valueOf(statusBarNotification.getId()));
    }

    public static boolean isToastNotification(StatusBarNotification statusBarNotification) {
        return statusBarNotification.getNotification().priority >= 1 || new VRNotificationExtender(statusBarNotification.getNotification()).mWantsToast;
    }

    public static boolean isValidNotification(StatusBarNotification statusBarNotification) {
        return statusBarNotification.getTag() == null || !statusBarNotification.getTag().contains("AlertWindowNotification");
    }

    public static boolean notificationHasValidActions(StatusBarNotification statusBarNotification) {
        if (statusBarNotification.getNotification() == null || statusBarNotification.getNotification().actions == null || statusBarNotification.getNotification().actions.length == 0) {
            return false;
        }
        for (Notification.Action action : statusBarNotification.getNotification().actions) {
            if (action == null || TextUtils.isEmpty(action.title) || action.actionIntent == null || action.icon <= 0) {
                return false;
            }
        }
        return true;
    }

    public static boolean notificationWantsSound(StatusBarNotification statusBarNotification) {
        VRNotificationExtender vRNotificationExtender = new VRNotificationExtender(statusBarNotification.getNotification());
        Bundle notifExtras = getNotifExtras(statusBarNotification);
        if (notifExtras == null || notifExtras.isEmpty()) {
            return false;
        }
        return notifExtras.getBoolean("prevent_sound", false) || vRNotificationExtender.mWantsSound;
    }

    public static boolean shouldBypassImmersiveDND(StatusBarNotification statusBarNotification) {
        if (statusBarNotification.getNotification() == null) {
            return false;
        }
        return BYPASS_IMMERSIVE_DND_NOTIFICATIONS.contains(statusBarNotification.getNotification().extras != null ? statusBarNotification.getNotification().extras.getString("oculus_notification_type") : null);
    }
}
