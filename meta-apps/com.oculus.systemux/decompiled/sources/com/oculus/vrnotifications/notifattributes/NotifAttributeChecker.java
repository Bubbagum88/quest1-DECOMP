package com.oculus.vrnotifications.notifattributes;

import android.annotation.SuppressLint;
import android.app.Notification;
import android.app.Person;
import android.content.Context;
import android.content.pm.PackageManager;
import android.graphics.Bitmap;
import android.os.Bundle;
import android.service.notification.StatusBarNotification;
import android.text.TextUtils;
import android.util.Log;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.util.constants.OculusConstants;
import com.oculus.vrnotifications.extender.VRNotificationExtender;
import com.oculus.vrnotifications.extenderinternal.OculusRemoteNotificationExtender;
import com.oculus.vrnotifications.util.NotificationsDisplayDuration;
import com.oculus.vrnotifications.util.NotificationsSoundLoop;
import com.oculus.vrshell.util.PackageUtil;
import java.util.HashSet;
import java.util.List;

@SuppressLint({"BadMethodUse-android.util.Log.e"})
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class NotifAttributeChecker {
    private static final String ACHIEVEMENT_UNLOCKED_NOTIFICATION_TYPE = "oculus_achievement_unlock";
    private static final String ASSISTANT_PKG = "com.oculus.assistant";
    public static final int BATTERY_CRITICAL = 4100;
    public static final int BATTERY_LOW = 4099;
    private static final String BROWSER_PKG = "com.oculus.browser";
    public static final int CONTROLLER_BATTERY = 4104;
    public static final int CONTROLLER_DISCONNECTED = 4098;
    private static final String CONTROLLER_FIRMWARE_TAG = "controller_firmware_update";
    public static final int CONTROLLER_FIRMWARE_UPDATE = 4103;
    public static final int CONTROLLER_POWER = 4113;
    public static final String CUSTOM_APP_ATTRIBUTION_NAME_EXTRA = "custom_app_attribution_name";
    private static final String Cowatching_NOTIFICATION_TYPE = "oculus_cowatching_invite";
    private static final String EVENT_START_NOTIFICATION_TYPE = "oculus_event_start";
    public static final String EXTRA_NOTIFICATION_TYPE = "oculus_notification_type";
    public static final String EXTRA_NOTIF_XTYPE_FIELD = "oculus_notification_xnotiftype";
    private static final String EXTRA_PERSISTED_KEY = "vrshell_aui_persist";
    public static final String EXTRA_PREVENT_SOUND = "prevent_sound";
    private static final String EXTRA_TEXT = "android.text";
    private static final String EXTRA_TITLE = "android.title";
    private static final String IMMERSIVE_DND_MODE_OFF_NOTIFICATION_TYPE = "notifications_immersive_dnd_mode_off";
    private static final String INCOMING_CALL_NOTIFICATION_TYPE = "oculus_messenger_call_incoming";
    public static final String KEY_AUI_NOTIF_DURATION = "aui_notif_duration";
    public static final String KEY_CUSTOM_SOUND_RESOURCE_ID = "custom_sound_resource_id";
    public static final String KEY_OCULUS_BUTTON_OVERRIDE_URI = "oculus_button_override_uri";
    public static final String KEY_OCULUS_CATEGORY = "oculus_category";
    public static final String KEY_PREVENT_SOUND = "prevent_sound";
    private static final String LOCAL_FOLLOW_BACK_UPSELL_TYPE = "local_follow_back_upsell";
    public static final String MESSENGER_NOTIFICATION_TYPE = "oculus_vr_messaging_new_message";
    public static final String NOTIFICATION_PHONE_NOTIFICATION_APP_NAME = "phone_notif_app_name";
    private static final String NOTIFICATION_PROXY_PKG = "com.oculus.notification_proxy";
    public static final String NOTIF_FBID_FIELD = "oculus_notification_fbid";
    public static final String NOTIF_NDID_FIELD = "oculus_notification_ndid";
    public static final String OCULUS_CHATS_NOTIFICATION_TYPE = "oculus_messaging_new_message";
    private static final String OCULUS_FOLLOW_REQUEST_REMINDER_TYPE = "oc_pending_follow_request_reminder";
    private static final String OCULUS_FOLLOW_REQUEST_TYPE = "oculus_follow_request";
    private static final String PARTY_INVITE_SILENT_NOTIFICATION_TYPE = "oculus_party_invite_silent";
    private static final String PARTY_RINGING_INVITE_NOTIFICATION_TYPE = "oculus_party_ringing_invite";
    private static final String PARTY_UPDATE_HOME_CLOSE_NOTIFICATION_TYPE = "oculus_party_update_HomeClose";
    private static final String PARTY_UPDATE_HOME_OPEN_NOTIFICATION_TYPE = "oculus_party_update_HomeOpen";
    private static final String PARTY_UPDATE_SET_DESTINATION_NOTIFICATION_TYPE = "oculus_party_update_SetDestination";
    private static final String PHONE_NOTIFICATION_TYPE = "phone_notification";
    public static final int SAFE_VOLUME_WARNING = 4097;
    private static final String TAG = "NotifAttributeChecker";
    private static final String TIMER_NOTIFICATON_TYPE = "oculus_timer";
    public static final int VRUI_GAZE_INSTRUCTION = 4112;
    public static final int WIFI_DISCONNECTED = 4096;
    public static final int XRSP_HAND_TRACKING = 4105;
    private static final HashSet<String> PROGRESS_NOTIF_PKGS = new HashSet<String>() { // from class: com.oculus.vrnotifications.notifattributes.NotifAttributeChecker.1
        {
            add("com.oculus.notification_proxy");
            add("com.oculus.browser");
        }
    };
    private static final HashSet<Integer> SAFETY_NOTIFICATIONS = new HashSet<Integer>() { // from class: com.oculus.vrnotifications.notifattributes.NotifAttributeChecker.2
        {
            add(Integer.valueOf(NotifAttributeChecker.SAFE_VOLUME_WARNING));
            add(Integer.valueOf(NotifAttributeChecker.BATTERY_CRITICAL));
        }
    };
    private static final HashSet<Integer> CRITICAL_NOTIFICATIONS = new HashSet<Integer>() { // from class: com.oculus.vrnotifications.notifattributes.NotifAttributeChecker.3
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
    private static final HashSet<String> CALLING_DURATION_NOTIFICATIONS = new HashSet<String>() { // from class: com.oculus.vrnotifications.notifattributes.NotifAttributeChecker.4
        {
            add(NotifAttributeChecker.INCOMING_CALL_NOTIFICATION_TYPE);
            add(NotifAttributeChecker.PARTY_RINGING_INVITE_NOTIFICATION_TYPE);
        }
    };
    private static final HashSet<String> EXTENDED_DURATION_NOTIFICATIONS = new HashSet<String>() { // from class: com.oculus.vrnotifications.notifattributes.NotifAttributeChecker.5
        {
            add(NotifAttributeChecker.PARTY_INVITE_SILENT_NOTIFICATION_TYPE);
            add(NotifAttributeChecker.PARTY_RINGING_INVITE_NOTIFICATION_TYPE);
            add(NotifAttributeChecker.PARTY_UPDATE_SET_DESTINATION_NOTIFICATION_TYPE);
            add(NotifAttributeChecker.OCULUS_FOLLOW_REQUEST_TYPE);
            add(NotifAttributeChecker.LOCAL_FOLLOW_BACK_UPSELL_TYPE);
            add(NotifAttributeChecker.OCULUS_FOLLOW_REQUEST_REMINDER_TYPE);
        }
    };
    private static final HashSet<String> LONG_DURATION_NOTIFICATIONS = new HashSet<String>() { // from class: com.oculus.vrnotifications.notifattributes.NotifAttributeChecker.6
        {
            add(NotifAttributeChecker.OCULUS_FOLLOW_REQUEST_TYPE);
            add(NotifAttributeChecker.LOCAL_FOLLOW_BACK_UPSELL_TYPE);
            add(NotifAttributeChecker.OCULUS_FOLLOW_REQUEST_REMINDER_TYPE);
            add(NotifAttributeChecker.TIMER_NOTIFICATON_TYPE);
        }
    };
    private static final HashSet<String> LONG_DURATION_NOTIFICATIONS_OVERLAY = new HashSet<String>() { // from class: com.oculus.vrnotifications.notifattributes.NotifAttributeChecker.7
        {
            add("oculus_vr_messaging_new_message");
            add("oculus_messaging_new_message");
            add(NotifAttributeChecker.PARTY_RINGING_INVITE_NOTIFICATION_TYPE);
        }
    };
    private static final HashSet<String> CALLING_SOUND_LOOP_NOTIFICATIONS = new HashSet<String>() { // from class: com.oculus.vrnotifications.notifattributes.NotifAttributeChecker.8
        {
            add(NotifAttributeChecker.INCOMING_CALL_NOTIFICATION_TYPE);
            add(NotifAttributeChecker.PARTY_INVITE_SILENT_NOTIFICATION_TYPE);
            add(NotifAttributeChecker.PARTY_RINGING_INVITE_NOTIFICATION_TYPE);
        }
    };
    private static final HashSet<String> BYPASS_IMMERSIVE_DND_NOTIFICATIONS = new HashSet<String>() { // from class: com.oculus.vrnotifications.notifattributes.NotifAttributeChecker.9
        {
            add(NotifAttributeChecker.PARTY_RINGING_INVITE_NOTIFICATION_TYPE);
            add(NotifAttributeChecker.PARTY_UPDATE_SET_DESTINATION_NOTIFICATION_TYPE);
            add(NotifAttributeChecker.PARTY_UPDATE_HOME_OPEN_NOTIFICATION_TYPE);
            add(NotifAttributeChecker.PARTY_UPDATE_HOME_CLOSE_NOTIFICATION_TYPE);
            add(NotifAttributeChecker.ACHIEVEMENT_UNLOCKED_NOTIFICATION_TYPE);
            add(NotifAttributeChecker.EVENT_START_NOTIFICATION_TYPE);
            add(NotifAttributeChecker.Cowatching_NOTIFICATION_TYPE);
        }
    };
    private static final HashSet<String> FIRST_PARTY_SYSTEM_APPS = new HashSet<String>() { // from class: com.oculus.vrnotifications.notifattributes.NotifAttributeChecker.10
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
            add(OculusConstants.PRESENCE_PACKAGE);
            add(OculusConstants.METACAM_PACKAGE);
        }
    };

    public static boolean isCallingNotification(StatusBarNotification statusBarNotification) {
        String string = statusBarNotification.getNotification().extras != null ? statusBarNotification.getNotification().extras.getString("oculus_notification_type") : null;
        OculusRemoteNotificationExtender oculusRemoteNotificationExtender = new OculusRemoteNotificationExtender(statusBarNotification.getNotification());
        return (oculusRemoteNotificationExtender.getType() != null && INCOMING_CALL_NOTIFICATION_TYPE.equals(oculusRemoteNotificationExtender.getType())) || INCOMING_CALL_NOTIFICATION_TYPE.equals(string) || INCOMING_CALL_NOTIFICATION_TYPE.equals(statusBarNotification.getTag());
    }

    public static boolean isImmersiveDNDModeOffNotification(@Nullable String str) {
        return IMMERSIVE_DND_MODE_OFF_NOTIFICATION_TYPE.equals(str);
    }

    public static boolean shouldBypassImmersiveDND(StatusBarNotification statusBarNotification) {
        return BYPASS_IMMERSIVE_DND_NOTIFICATIONS.contains(statusBarNotification.getNotification().extras != null ? statusBarNotification.getNotification().extras.getString("oculus_notification_type") : null);
    }

    public static boolean isValidDuration(@Nullable NotificationsDisplayDuration notificationsDisplayDuration, @Nullable String str, boolean z) {
        if (notificationsDisplayDuration == null) {
            return false;
        }
        int i = AnonymousClass11.$SwitchMap$com$oculus$vrnotifications$util$NotificationsDisplayDuration[notificationsDisplayDuration.ordinal()];
        if (i == 1) {
            return CALLING_DURATION_NOTIFICATIONS.contains(str);
        }
        if (i == 2) {
            return EXTENDED_DURATION_NOTIFICATIONS.contains(str);
        }
        if (i != 3) {
            return true;
        }
        return (z && LONG_DURATION_NOTIFICATIONS_OVERLAY.contains(str)) || (!z && LONG_DURATION_NOTIFICATIONS.contains(str));
    }

    public static long getNotificationDisplayDurationMs(StatusBarNotification statusBarNotification, boolean z) {
        Bundle bundle = statusBarNotification.getNotification().extras;
        if (bundle == null || bundle.isEmpty()) {
            return NotificationsDisplayDuration.DEFAULT.length;
        }
        return NotificationsDisplayDuration.fromName(bundle.getString("aui_notif_duration", ""), z).length * 1000;
    }

    public static int getNotificationSoundLoop(StatusBarNotification statusBarNotification) {
        NotificationsSoundLoop soundLoop = new OculusRemoteNotificationExtender(statusBarNotification.getNotification()).getSoundLoop();
        if (soundLoop != null) {
            return soundLoop.getLoop();
        }
        return NotificationsSoundLoop.DEFAULT.getLoop();
    }

    public static boolean notificationWantsSound(StatusBarNotification statusBarNotification) {
        VRNotificationExtender vRNotificationExtender = new VRNotificationExtender(statusBarNotification.getNotification());
        Bundle bundle = statusBarNotification.getNotification().extras;
        if (bundle == null || bundle.isEmpty()) {
            return false;
        }
        return bundle.getBoolean("prevent_sound", false) || vRNotificationExtender.wantsSound();
    }

    /* renamed from: com.oculus.vrnotifications.notifattributes.NotifAttributeChecker$11, reason: invalid class name */
    static /* synthetic */ class AnonymousClass11 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$vrnotifications$util$NotificationsDisplayDuration;
        static final /* synthetic */ int[] $SwitchMap$com$oculus$vrnotifications$util$NotificationsSoundLoop = new int[NotificationsSoundLoop.values().length];

        static {
            try {
                $SwitchMap$com$oculus$vrnotifications$util$NotificationsSoundLoop[NotificationsSoundLoop.CALLING.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            $SwitchMap$com$oculus$vrnotifications$util$NotificationsDisplayDuration = new int[NotificationsDisplayDuration.values().length];
            try {
                $SwitchMap$com$oculus$vrnotifications$util$NotificationsDisplayDuration[NotificationsDisplayDuration.CALLING.ordinal()] = 1;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$com$oculus$vrnotifications$util$NotificationsDisplayDuration[NotificationsDisplayDuration.EXTENDED.ordinal()] = 2;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                $SwitchMap$com$oculus$vrnotifications$util$NotificationsDisplayDuration[NotificationsDisplayDuration.LONG.ordinal()] = 3;
            } catch (NoSuchFieldError unused4) {
            }
        }
    }

    public static boolean isValidSoundLoop(@Nullable NotificationsSoundLoop notificationsSoundLoop, @Nullable String str) {
        if (notificationsSoundLoop == null) {
            return false;
        }
        if (AnonymousClass11.$SwitchMap$com$oculus$vrnotifications$util$NotificationsSoundLoop[notificationsSoundLoop.ordinal()] != 1) {
            return true;
        }
        return CALLING_SOUND_LOOP_NOTIFICATIONS.contains(str);
    }

    @Nullable
    @SuppressLint({"BadMethodUse"})
    public static String getAppAttribution(Context context, StatusBarNotification statusBarNotification) throws PackageManager.NameNotFoundException {
        boolean zIsFirstPartySystem;
        Bundle bundle = statusBarNotification.getNotification().extras;
        if (bundle == null) {
            return null;
        }
        String string = bundle.getString("custom_app_attribution_name");
        if (!TextUtils.isEmpty(string)) {
            return string;
        }
        String packageName = statusBarNotification.getPackageName();
        boolean zStartsWith = packageName.startsWith("android");
        try {
            zIsFirstPartySystem = isFirstPartySystem(packageName);
        } catch (IllegalStateException e) {
            Log.e(TAG, "Packagemanager was not found to check the package of the notification", e);
            zIsFirstPartySystem = false;
        }
        if (zStartsWith || zIsFirstPartySystem) {
            return bundle.getString(NOTIFICATION_PHONE_NOTIFICATION_APP_NAME);
        }
        try {
            PackageManager packageManager = context.getPackageManager();
            if (packageManager == null) {
                return null;
            }
            return packageManager.getApplicationLabel(packageManager.getApplicationInfo(packageName, 0)).toString();
        } catch (PackageManager.NameNotFoundException e2) {
            Log.e(TAG, "NameNotFoundException: ", e2);
            return null;
        }
    }

    public static boolean isSafetyNotification(StatusBarNotification statusBarNotification) {
        return statusBarNotification.getPackageName().equals("com.oculus.notification_proxy") && SAFETY_NOTIFICATIONS.contains(Integer.valueOf(statusBarNotification.getId()));
    }

    public static boolean isCriticalNotification(StatusBarNotification statusBarNotification) {
        return (statusBarNotification.getPackageName().equals("com.oculus.notification_proxy") && CRITICAL_NOTIFICATIONS.contains(Integer.valueOf(statusBarNotification.getId()))) || statusBarNotification.getPackageName().equals("com.oculus.assistant");
    }

    public static boolean hasPersistedFlag(StatusBarNotification statusBarNotification) {
        Notification notification = statusBarNotification.getNotification();
        return VRNotificationExtender.getVrExtras(notification) != null || (notification.extras != null && notification.extras.containsKey("vrshell_aui_persist"));
    }

    private static boolean isValidNotification(StatusBarNotification statusBarNotification) {
        String string;
        Bundle bundle = statusBarNotification.getNotification().extras;
        String str = "";
        if (bundle != null) {
            String string2 = bundle.getString("android.title", "");
            string = bundle.getString("android.text", "");
            str = string2;
        } else {
            string = "";
        }
        if ((TextUtils.isEmpty(str) && TextUtils.isEmpty(string)) ? false : true) {
            return statusBarNotification.getTag() == null || !statusBarNotification.getTag().contains("AlertWindowNotification");
        }
        return false;
    }

    public static boolean isPersistedNotification(StatusBarNotification statusBarNotification, boolean z) {
        if (!isValidNotification(statusBarNotification)) {
            return false;
        }
        Notification notification = statusBarNotification.getNotification();
        if (notification.extras != null && notification.extras.containsKey("vrshell_aui_persist")) {
            return notification.extras.getBoolean("vrshell_aui_persist");
        }
        return new VRNotificationExtender(notification, z).requestedFeed();
    }

    public static boolean notificationHasValidActions(StatusBarNotification statusBarNotification) {
        Notification.Action[] actionArr = statusBarNotification.getNotification().actions;
        if (actionArr == null || actionArr.length == 0) {
            return false;
        }
        for (Notification.Action action : actionArr) {
            if (action == null || TextUtils.isEmpty(action.title) || action.actionIntent == null || action.icon <= 0) {
                return false;
            }
        }
        return true;
    }

    public static boolean isToastNotification(StatusBarNotification statusBarNotification) {
        return statusBarNotification.getNotification().priority >= 1 || new VRNotificationExtender(statusBarNotification.getNotification()).requestedToast();
    }

    public static ToastDisplayPriority getDisplayPriority(StatusBarNotification statusBarNotification) {
        return ToastDisplayPriority.fromSbn(statusBarNotification);
    }

    public static boolean hasProgressUpdates(StatusBarNotification statusBarNotification) {
        Bundle bundle;
        if (!PROGRESS_NOTIF_PKGS.contains(statusBarNotification.getPackageName())) {
            return false;
        }
        if ("com.oculus.notification_proxy".equals(statusBarNotification.getPackageName()) && 4103 == statusBarNotification.getId()) {
            return true;
        }
        if (!"com.oculus.browser".equals(statusBarNotification.getPackageName()) || (bundle = statusBarNotification.getNotification().extras) == null || bundle.isEmpty()) {
            return false;
        }
        return bundle.containsKey("android.progress");
    }

    @Nullable
    public static String getNotificationType(StatusBarNotification statusBarNotification) {
        Bundle bundle = statusBarNotification.getNotification().extras;
        if (bundle == null || bundle.isEmpty()) {
            return null;
        }
        String string = bundle.getString("oculus_notification_type", "");
        String string2 = bundle.getString(EXTRA_NOTIF_XTYPE_FIELD, "");
        return TextUtils.isEmpty(string2) ? string : string2;
    }

    @Nullable
    public static String getNotificationFbid(StatusBarNotification statusBarNotification) {
        Bundle bundle = statusBarNotification.getNotification().extras;
        if (bundle == null) {
            return null;
        }
        return bundle.getString("oculus_notification_fbid");
    }

    @Nullable
    public static String getNotificationNdid(StatusBarNotification statusBarNotification) {
        Bundle bundle = statusBarNotification.getNotification().extras;
        if (bundle == null) {
            return null;
        }
        return bundle.getString("oculus_notification_ndid");
    }

    public static boolean isPhoneNotification(StatusBarNotification statusBarNotification) {
        return PHONE_NOTIFICATION_TYPE.equals(getNotificationType(statusBarNotification));
    }

    public static boolean isFollowRequestNotification(StatusBarNotification statusBarNotification) {
        return OCULUS_FOLLOW_REQUEST_TYPE.equals(getNotificationType(statusBarNotification));
    }

    public static boolean isFBMessengerNotification(StatusBarNotification statusBarNotification) {
        String notificationType = getNotificationType(statusBarNotification);
        if (TextUtils.isEmpty(notificationType)) {
            return false;
        }
        return "oculus_vr_messaging_new_message".equals(notificationType);
    }

    public static boolean isOcChatsNotification(StatusBarNotification statusBarNotification) {
        String notificationType = getNotificationType(statusBarNotification);
        if (TextUtils.isEmpty(notificationType)) {
            return false;
        }
        return "oculus_messaging_new_message".equals(notificationType);
    }

    public static boolean isAnyMessengerNotification(StatusBarNotification statusBarNotification) {
        return isFBMessengerNotification(statusBarNotification) || isOcChatsNotification(statusBarNotification);
    }

    public static boolean isFirstPartySystem(String str) throws IllegalStateException {
        return isFirstPartySystemPackage(str);
    }

    private static boolean isFirstPartySystemPackage(String str) {
        return FIRST_PARTY_SYSTEM_APPS.contains(str);
    }

    @Nullable
    public static String getOculusButtonOverrideSuggestion(StatusBarNotification statusBarNotification) {
        Bundle bundle = statusBarNotification.getNotification().extras;
        if (bundle == null) {
            return null;
        }
        return bundle.getString("oculus_button_override_uri");
    }

    @Nullable
    public static Bitmap getMediaAttachment(StatusBarNotification statusBarNotification) {
        return new VRNotificationExtender(statusBarNotification.getNotification()).getMediaAttachment();
    }

    @Nullable
    public static String getMediaAttachmentUri(StatusBarNotification statusBarNotification) {
        return new VRNotificationExtender(statusBarNotification.getNotification()).getMediaAttachmentUri();
    }

    @Nullable
    public static String getAppIconUri(StatusBarNotification statusBarNotification) {
        return new VRNotificationExtender(statusBarNotification.getNotification()).getAppIconUri();
    }

    @Nullable
    public static List<Person> getPersonList(StatusBarNotification statusBarNotification) {
        Bundle bundle = statusBarNotification.getNotification().extras;
        if (bundle == null) {
            return null;
        }
        try {
            return bundle.getParcelableArrayList("android.people.list");
        } catch (ClassCastException e) {
            Log.e(TAG, "Error getting person list", e);
            return null;
        }
    }

    public static int getSystemIconColorOverride(StatusBarNotification statusBarNotification) {
        return new VRNotificationExtender(statusBarNotification.getNotification()).getSystemIconColorOverride();
    }
}
